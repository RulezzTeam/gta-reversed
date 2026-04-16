_Part 2 of 2_ | [Previous part](pcode.md)

---

| 752 | `0x6b0f3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 753 | `0x6b0f3b` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x6b0f3b` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x6b0f3b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x6b0f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x6b0f3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x6b0f45` | **CBRANCH** | `` | `(ram, 0x6b0fa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x6b0f47` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(unique, 0x1000063c, 4), (const, 0x22, 4)` | Integer addition |
| 760 | `0x6b0f47` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x6b0f47` | **CAST** | `(unique, 0x1000063c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 762 | `0x6b0f47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x6b0f4b` | **COPY** | `(unique, 0x100001c1, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x6b0f51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x256, 2)` | Integer equality comparison (==) |
| | | | | | |
| 765 | `0x6b0f55` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(unique, 0x10000644, 4), (const, 0x717, 4)` | Integer addition |
| 766 | `0x6b0f55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 767 | `0x6b0f55` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6b0f55` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6b0f55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6b0f55` | **CAST** | `(unique, 0x10000644, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 771 | `0x6b0f55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x6b0f5c` | **CBRANCH** | `` | `(ram, 0x6b0f74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 773 | `0x6b0f5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 774 | `0x6b0f62` | **CBRANCH** | `` | `(ram, 0x6b0f74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 775 | `0x6b0f64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x199, 2)` | Integer equality comparison (==) |
| | | | | | |
| 776 | `0x6b0f68` | **CBRANCH** | `` | `(ram, 0x6b0f7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x6b0f6c` | **COPY** | `(unique, 0x100001e5, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x6b0f72` | **BRANCH** | `` | `(ram, 0x6b0f7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 779 | `0x6b0f76` | **COPY** | `(unique, 0x100001e1, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 780 | `0x6b0f7c` | **MULTIEQUAL** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001e5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 781 | `0x6b0f82` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(unique, 0x1000064c, 4), (const, 0x716, 4)` | Integer addition |
| 782 | `0x6b0f82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 783 | `0x6b0f82` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6b0f82` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6b0f82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6b0f82` | **CAST** | `(unique, 0x1000064c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 787 | `0x6b0f82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x6b0f89` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c5, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 789 | `0x6b0f8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000654, 4), (const, 0xc4, 2)` | Store value to memory address |
| 790 | `0x6b0f8b` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6b0f8b` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6b0f8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6b0f8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 794 | `0x6b0f8b` | **CAST** | `(unique, 0x10000654, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x6b0f94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 796 | `0x6b0f94` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6b0f94` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6b0f94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6b0f94` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 800 | `0x6b0f9a` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001c5, 4), (const, 0xc0490fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 801 | `0x6b0fa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 802 | `0x6b0fa0` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6b0fa0` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6b0fa0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6b0fa0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 806 | `0x6b0fa6` | **BRANCH** | `` | `(ram, 0x6b0fdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 807 | `0x6b0fa8` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(unique, 0x10000620, 4), (const, 0x22, 4)` | Integer addition |
| 808 | `0x6b0fa8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 809 | `0x6b0fa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x220, 2)` | Integer equality comparison (==) |
| 810 | `0x6b0fa8` | **CAST** | `(unique, 0x10000620, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 811 | `0x6b0fa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x6b0fae` | **CBRANCH** | `` | `(ram, 0x6b0fdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 813 | `0x6b0fb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3ea0d97...` | Store value to memory address |
| 814 | `0x6b0fb0` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6b0fb0` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6b0fb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6b0fb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 818 | `0x6b0fba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbea0d97...` | Store value to memory address |
| 819 | `0x6b0fba` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6b0fba` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6b0fba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6b0fba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 823 | `0x6b0fc4` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(unique, 0x10000628, 4), (const, 0x716, 4)` | Integer addition |
| 824 | `0x6b0fc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 825 | `0x6b0fc4` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6b0fc4` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6b0fc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6b0fc4` | **CAST** | `(unique, 0x10000628, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 829 | `0x6b0fc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x6b0fcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000630, 4), (const, 0x184...` | Store value to memory address |
| 831 | `0x6b0fcb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6b0fcb` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6b0fcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6b0fcb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x6b0fcb` | **CAST** | `(unique, 0x10000630, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x6b0fd4` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(unique, 0x10000634, 4), (const, 0x717, 4)` | Integer addition |
| 837 | `0x6b0fd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 838 | `0x6b0fd4` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6b0fd4` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6b0fd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6b0fd4` | **CAST** | `(unique, 0x10000634, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 842 | `0x6b0fd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x6b0fdb` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x6b0fdb` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x6b0fdb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 846 | `0x6b0fe7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 847 | `0x6b0fed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 848 | `0x6b0fed` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6b0fed` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6b0fed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 851 | `0x6b0ffb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 852 | `0x6b0ffb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6b0ffb` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6b0ffb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6b0ffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x22e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 856 | `0x6b100a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 857 | `0x6b100a` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6b100a` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6b100a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6b100a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x22f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 861 | `0x6b1019` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x230, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 862 | `0x6b101f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 863 | `0x6b101f` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6b101f` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6b101f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 866 | `0x6b102d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 867 | `0x6b102d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6b102d` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6b102d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x6b102d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x231, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 871 | `0x6b103c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 872 | `0x6b103c` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6b103c` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6b103c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6b103c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x232, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 876 | `0x6b103f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 877 | `0x6b103f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 878 | `0x6b1045` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 879 | `0x6b1045` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 880 | `0x6b1045` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x6b1048` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 882 | `0x6b1048` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6b1048` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6b1048` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6b1048` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 886 | `0x6b104e` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 887 | `0x6b104e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 888 | `0x6b104e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x6b1051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 890 | `0x6b1051` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6b1051` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6b1051` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6b1051` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 894 | `0x6b1057` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 895 | `0x6b1057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x6b105a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 897 | `0x6b105c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 898 | `0x6b1062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 899 | `0x6b1062` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x6b1062` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x6b1062` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 902 | `0x6b1064` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 903 | `0x6b1064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 904 | `0x6b1064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x6b1067` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 906 | `0x6b1067` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6b1067` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6b1067` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6b1067` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 910 | `0x6b106a` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 911 | `0x6b106a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 912 | `0x6b106a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x6b106d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 914 | `0x6b106d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6b106d` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6b106d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6b106d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 918 | `0x6b1070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3d4cccc...` | Store value to memory address |
| 919 | `0x6b1070` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6b1070` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6b1070` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6b1070` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 923 | `0x6b107a` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 924 | `0x6b107a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 925 | `0x6b107a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x6b107d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 927 | `0x6b107d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6b107d` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6b107d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6b107d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 931 | `0x6b1083` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 932 | `0x6b1083` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 933 | `0x6b1083` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x6b108e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 935 | `0x6b1091` | **CBRANCH** | `` | `(ram, 0x6b10aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x6b1093` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 937 | `0x6b1093` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 938 | `0x6b1093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x6b1096` | **FLOAT_DIV** | `(unique, 0x10000201, 4)` | `(unique, 0xa900, 4), (const, 0x447a0000, 4)` | Floating-point division |
| | | | | | |
| 940 | `0x6b109c` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 941 | `0x6b10a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 942 | `0x6b10a2` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6b10a2` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6b10a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6b10a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 946 | `0x6b10a8` | **BRANCH** | `` | `(ram, 0x6b10b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 947 | `0x6b10aa` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 948 | `0x6b10aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x6b10aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x6b10ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 951 | `0x6b10ad` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6b10ad` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6b10ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6b10ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 955 | `0x6b10b3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 956 | `0x6b10b3` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x6b10b3` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x6b10b3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 959 | `0x6b10b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 960 | `0x6b10b5` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x6b10b5` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6b10b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6b10b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 964 | `0x6b10bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 965 | `0x6b10bb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6b10bb` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6b10bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6b10bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 969 | `0x6b10c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 970 | `0x6b10c1` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6b10c1` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6b10c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6b10c1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 974 | `0x6b10c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 975 | `0x6b10c7` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6b10c7` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6b10c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6b10c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 979 | `0x6b10cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 980 | `0x6b10cd` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6b10cd` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6b10cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6b10cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 984 | `0x6b10d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 985 | `0x6b10d3` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6b10d3` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6b10d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6b10d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x127, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 989 | `0x6b10d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 990 | `0x6b10d9` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6b10d9` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6b10d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6b10d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x128, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 994 | `0x6b10df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 995 | `0x6b10df` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6b10df` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6b10df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6b10df` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 999 | `0x6b10e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1000 | `0x6b10e5` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6b10e5` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6b10e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6b10e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x259, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1004 | `0x6b10eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1005 | `0x6b10eb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6b10eb` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6b10eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6b10eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x6b10f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000067c, 4), (const, 0x0, 2)` | Store value to memory address |
| 1010 | `0x6b10f1` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6b10f1` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6b10f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6b10f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x6b10f1` | **CAST** | `(unique, 0x1000067c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x6b10f8` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x10000680, 4), (const, 0x86e, 4)` | Integer addition |
| 1016 | `0x6b10f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 1017 | `0x6b10f8` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6b10f8` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6b10f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6b10f8` | **CAST** | `(unique, 0x10000680, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1021 | `0x6b10f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x6b110b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1023 | `0x6b1111` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1024 | `0x6b1117` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x6b1117` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x6b1117` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x6b1117` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x6b1117` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x6b1117` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1030 | `0x6b111d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 1031 | `0x6b111d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6b111d` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6b111d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1034 | `0x6b1123` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1035 | `0x6b1123` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6b1123` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6b1123` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6b1123` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1039 | `0x6b112a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1040 | `0x6b112a` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6b112a` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6b112a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6b112a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1044 | `0x6b1132` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1045 | `0x6b1132` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6b1132` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6b1132` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6b1132` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1049 | `0x6b1138` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3f800000...` | Store value to memory address |
| 1050 | `0x6b1138` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6b1138` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6b1138` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1053 | `0x6b113a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1054 | `0x6b113a` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6b113a` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6b113a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6b113a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1058 | `0x6b113d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1059 | `0x6b113d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6b113d` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6b113d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6b113d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1063 | `0x6b1140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1064 | `0x6b1140` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6b1140` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6b1140` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6b1140` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1068 | `0x6b1143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1069 | `0x6b1143` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6b1143` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6b1143` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6b1143` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1073 | `0x6b1146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1074 | `0x6b1146` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6b1146` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6b1146` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6b1146` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1078 | `0x6b114c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1079 | `0x6b114c` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6b114c` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6b114c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6b114c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x65, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1083 | `0x6b1152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1084 | `0x6b1152` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6b1152` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6b1152` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6b1152` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1088 | `0x6b1155` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000688, 4), (unique, 0x10000490, 4)` | Integer addition |
| 1089 | `0x6b1155` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 1090 | `0x6b1155` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6b1155` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6b1155` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6b1155` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x4, 4), (const, 0x820, 4)` | Integer addition |
| 1094 | `0x6b1155` | **CAST** | `(unique, 0x10000688, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1095 | `0x6b1155` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x6b115c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1097 | `0x6b115d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1098 | `0x6b1160` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1099 | `0x6b1166` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 1100 | `0x6b1166` | **CBRANCH** | `` | `(ram, 0x6b1117, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1101 | `0x6b1168` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1102 | `0x6b116f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000690, 4), (const, 0x0, 1)` | Store value to memory address |
| 1103 | `0x6b116f` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6b116f` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6b116f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6b116f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x258, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1107 | `0x6b116f` | **CAST** | `(unique, 0x10000690, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x6b1175` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(unique, 0x10000694, 4), (const, 0x961, 4)` | Integer addition |
| 1109 | `0x6b1175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1110 | `0x6b1175` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6b1175` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6b1175` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6b1175` | **CAST** | `(unique, 0x10000694, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1114 | `0x6b1175` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x6b117b` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(unique, 0x1000069c, 4), (const, 0x962, 4)` | Integer addition |
| 1116 | `0x6b117b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1117 | `0x6b117b` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6b117b` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6b117b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6b117b` | **CAST** | `(unique, 0x1000069c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1121 | `0x6b117b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x6b1181` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1123 | `0x6b1181` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6b1181` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6b1181` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6b1181` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x226, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1127 | `0x6b1187` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1128 | `0x6b1187` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6b1187` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6b1187` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6b1187` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x227, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1132 | `0x6b118d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1133 | `0x6b118d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x6b118d` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x6b118d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6b118d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x228, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1137 | `0x6b1193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1138 | `0x6b1193` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x6b1193` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x6b1193` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x6b1193` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x229, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1142 | `0x6b119a` | **CBRANCH** | `` | `(ram, 0x6b11a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1143 | `0x6b119e` | **CALL** | `` | `(ram, 0x6a65d0, 8)` | Direct function call |
| 1144 | `0x6b119e` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x6b119e` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x6b119e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x6b119e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1148 | `0x6b11a3` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x100006a4, 4), (const, 0x36, 4)` | Integer addition |
| 1149 | `0x6b11a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1150 | `0x6b11a3` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x6b11a3` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x6b11a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x6b11a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x6b11a3` | **CAST** | `(unique, 0x100006a4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1155 | `0x6b11a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x6b11a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1157 | `0x6b11a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1158 | `0x6b11ac` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1159 | `0x6b11af` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 1160 | `0x6b11b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1161 | `0x6b11b5` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(unique, 0x100006ac, 4), (const, 0x36, 4)` | Integer addition |
| 1162 | `0x6b11b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1163 | `0x6b11b5` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6b11b5` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x6b11b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6b11b5` | **CAST** | `(unique, 0x100006ac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1167 | `0x6b11b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1168 | `0x6b11b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b4, 4), (const, 0x0, 1)` | Store value to memory address |
| 1169 | `0x6b11b8` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x6b11b8` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x6b11b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x6b11b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x121, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x6b11b8` | **CAST** | `(unique, 0x100006b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x6b11be` | **CBRANCH** | `` | `(ram, 0x6b11d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1175 | `0x6b11c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 1176 | `0x6b11c2` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x6b11c2` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x6b11c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x6b11c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1180 | `0x6b11c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1181 | `0x6b11c9` | **CBRANCH** | `` | `(ram, 0x6b11d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1182 | `0x6b11cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 4)` | Store value to memory address |
| 1183 | `0x6b11cb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x6b11cb` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x6b11cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x6b11cb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1187 | `0x6b11d5` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x100006b8, 4), (const, 0x22, 4)` | Integer addition |
| 1188 | `0x6b11d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1189 | `0x6b11d5` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x6b11d5` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x6b11d5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x6b11d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x6b11d5` | **CAST** | `(unique, 0x100006b8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1194 | `0x6b11d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1195 | `0x6b11d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1196 | `0x6b11dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1197 | `0x6b11dd` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6b11dd` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6b11dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6b11dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x253, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1201 | `0x6b11e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3d4cccc...` | Store value to memory address |
| 1202 | `0x6b11e3` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x6b11e3` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x6b11e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x6b11e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x254, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1206 | `0x6b11ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1207 | `0x6b11ed` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x6b11ed` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x6b11ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x6b11ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x256, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1211 | `0x6b11f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 1212 | `0x6b11f3` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x6b11f3` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6b11f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x6b11f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x255, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1216 | `0x6b11fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006c0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1217 | `0x6b11fd` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x6b11fd` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x6b11fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x6b11fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x260, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x6b11fd` | **CAST** | `(unique, 0x100006c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x6b1203` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1223 | `0x6b1203` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x6b1203` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x6b1203` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x6b1203` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x252, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1227 | `0x6b1209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1228 | `0x6b1209` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x6b1209` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x6b1209` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x6b1209` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x251, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1232 | `0x6b120f` | **CBRANCH** | `` | `(ram, 0x6b12d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1233 | `0x6b1215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1234 | `0x6b1215` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x197, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1235 | `0x6b121c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1236 | `0x6b121c` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x6b121c` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x6b121c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x6b121c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1240 | `0x6b1224` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 1241 | `0x6b1224` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1242 | `0x6b1224` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x6b1224` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x6b1224` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x6b1224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1246 | `0x6b1227` | **INT_ADD** | `(unique, 0x100006cc, 4)` | `(unique, 0x100006c8, 4), (const, 0x22, 4)` | Integer addition |
| 1247 | `0x6b1227` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1248 | `0x6b1227` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Integer equality comparison (==) |
| 1249 | `0x6b1227` | **CAST** | `(unique, 0x100006c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1250 | `0x6b1227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1251 | `0x6b122c` | **CBRANCH** | `` | `(ram, 0x6b12e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1252 | `0x6b1240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1253 | `0x6b1240` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x194, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1254 | `0x6b1247` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1255 | `0x6b1257` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1256 | `0x6b1257` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6b1257` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x6b1257` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x6b1257` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1260 | `0x6b125c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1261 | `0x6b125c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x197, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1262 | `0x6b1262` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1263 | `0x6b126b` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1264 | `0x6b126b` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x6b126b` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x6b126b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x6b126b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1268 | `0x6b1278` | **FLOAT_ADD** | `(unique, 0x1000024a, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 1269 | `0x6b12a5` | **CALL** | `` | `(ram, 0x59af40, 8), (unique, 0x1000024a, 4), (const, 0x0,...` | Direct function call |
| 1270 | `0x6b12a5` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x6b12a5` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6b12a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6b12a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1274 | `0x6b12ae` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 1275 | `0x6b12ae` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x6b12ae` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x6b12ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x6b12ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1279 | `0x6b12bf` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1280 | `0x6b12bf` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x6b12bf` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x6b12bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x6b12bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1284 | `0x6b12cf` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1285 | `0x6b12cf` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x6b12cf` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6b12cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6b12cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1289 | `0x6b12d4` | **BRANCH** | `` | `(ram, 0x6b12e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1290 | `0x6b12d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1291 | `0x6b12da` | **CBRANCH** | `` | `(ram, 0x6b12e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1292 | `0x6b12dc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1293 | `0x6b12dc` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x840000, 4)` | Bitwise OR |
| 1294 | `0x6b12dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1295 | `0x6b12dc` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6b12dc` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6b12dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6b12dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1299 | `0x6b12e3` | **MULTIEQUAL** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2), (ram, 0x8cd76c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x6b12e3` | **MULTIEQUAL** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1), (ram, 0xc1bfd0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x6b12e3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x6b12e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1303 | `0x6b12ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1304 | `0x6b12ea` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6b12ea` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x6b12ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6b12ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1308 | `0x6b12f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1309 | `0x6b12f0` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x6b12f0` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6b12f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6b12f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1313 | `0x6b12f6` | **CALL** | `` | `(ram, 0x4f7670, 8), (register, 0x4, 4)` | Direct function call |
| 1314 | `0x6b12f6` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6b12f6` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6b12f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x6b12f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1318 | `0x6b1302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1319 | `0x6b1302` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6b1302` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6b1302` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x261, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1322 | `0x6b1308` | **INT_ADD** | `(unique, 0x100006d4, 4)` | `(unique, 0x100006d0, 4), (const, 0x981, 4)` | Integer addition |
| 1323 | `0x6b1308` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1324 | `0x6b1308` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6b1308` | **INDIRECT** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6b1308` | **CAST** | `(unique, 0x100006d0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1327 | `0x6b1308` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1328 | `0x6b1313` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1329 | `0x6b1320` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1330 | `0x6b1320` | **COPY** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2)` | Direct copy/assignment of a value |
| 1331 | `0x6b1320` | **COPY** | `(ram, 0xc1bfd0, 1)` | `(ram, 0xc1bfd0, 1)` | Direct copy/assignment of a value |
| 1332 | `0x6b1320` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |