_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 752 | `0x579d73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x579d73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100014de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x579d7e` | **INT_ADD** | `(unique, 0x10001516, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 755 | `0x579d7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 756 | `0x579d7e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 757 | `0x579d7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x579d7e` | **MULTIEQUAL** | `(unique, 0x10000fba, 2)` | `(unique, 0x10000fbc, 2), (register, 0x0, 2), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x579d7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x579d89` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 774 | `0x579d8f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ffe, 4), (unique, 0x100010ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 775 | `0x579d8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 776 | `0x579d8f` | **PTRSUB** | `(unique, 0x10000ffe, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 777 | `0x579d8f` | **INT_ADD** | `(unique, 0x100010ba, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 778 | `0x579daa` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 779 | `0x579daa` | **COPY** | `(unique, 0x1000115a, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 780 | `0x579daa` | **COPY** | `(unique, 0x10001246, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x579db4` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 782 | `0x579dbc` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 783 | `0x579dc3` | **INT_ADD** | `(unique, 0x10001566, 4)` | `(register, 0x14, 4), (const, 0x52, 4)` | Integer addition |
| 784 | `0x579dc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x579dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x579dcc` | **CALL** | `(unique, 0x1000156a, 4)` | `(ram, 0x507000, 8), (unique, 0x17000, 1)` | Direct function call |
| 787 | `0x579dcc` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x579dcc` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x579dcc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x579dcc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x579dcc` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x579dcc` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x579dcc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x579dcc` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x579dcc` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x579dcc` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x579dcc` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x579dcc` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1c60, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x579dcc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000156a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x579dd1` | **BRANCH** | `` | `(ram, 0x57a166, 1)` | Unconditional jump to target address |
| | | | | | |
| 801 | `0x579dd9` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 802 | `0x579de1` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 803 | `0x579de9` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 804 | `0x579dee` | **INT_ADD** | `(unique, 0x1000155e, 4)` | `(register, 0x14, 4), (const, 0x84, 4)` | Integer addition |
| 805 | `0x579dee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 806 | `0x579dee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000155e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x579dfe` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 808 | `0x579e05` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 809 | `0x579e0a` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 810 | `0x579e0f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 811 | `0x579e14` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 812 | `0x579e19` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x579e1e` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 814 | `0x579e23` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x579e28` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 816 | `0x579e2d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x579e32` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 818 | `0x579e37` | **INT_ADD** | `(unique, 0x10001562, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 819 | `0x579e37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x579e37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x579e3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 822 | `0x579e3d` | **CBRANCH** | `` | `(ram, 0x579e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x579e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 824 | `0x579e40` | **CBRANCH** | `` | `(ram, 0x579e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x579e42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 826 | `0x579e43` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x579e49` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8653a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x579e4e` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 829 | `0x579e53` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x579e58` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 831 | `0x579e5d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x579e62` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 833 | `0x579e6a` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 834 | `0x579e75` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 835 | `0x579e7a` | **INT_ADD** | `(unique, 0x1000151a, 4)` | `(register, 0x14, 4), (const, 0xb0, 4)` | Integer addition |
| 836 | `0x579e7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 837 | `0x579e7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000151a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x579e81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 839 | `0x579e84` | **CBRANCH** | `` | `(ram, 0x579ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 840 | `0x579e86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 841 | `0x579e87` | **CBRANCH** | `` | `(ram, 0x579e9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x579e89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x579e8a` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x579e90` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 845 | `0x579e95` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 846 | `0x579e9a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 847 | `0x579e9f` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 848 | `0x579ea4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x865498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x579ea9` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 850 | `0x579eb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 851 | `0x579eb3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x579eb3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x579eb3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x579eb3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x579eb3` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x579eb3` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x579eb3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x579eb3` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x579eb3` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x579eb3` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x579eb3` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x579eb3` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1bf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 863 | `0x579ec1` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 864 | `0x579ec8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x865490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x579ecd` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 866 | `0x579ed2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x865488, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 867 | `0x579ed7` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 868 | `0x579edc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x865480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x579ee1` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 870 | `0x579ee6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x865478, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 871 | `0x579eeb` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 872 | `0x579ef3` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 873 | `0x579ef8` | **INT_ADD** | `(unique, 0x1000154e, 4)` | `(register, 0x14, 4), (const, 0xc4, 4)` | Integer addition |
| 874 | `0x579ef8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 875 | `0x579ef8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000154e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x579efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 877 | `0x579f05` | **CBRANCH** | `` | `(ram, 0x579f0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 878 | `0x579f07` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x86539c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 879 | `0x579f0c` | **BRANCH** | `` | `(ram, 0x579f13, 1)` | Unconditional jump to target address |
| | | | | | |
| 880 | `0x579f0e` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x8653a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 881 | `0x579f13` | **CALL** | `(unique, 0x10001552, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 882 | `0x579f13` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x579f13` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x579f13` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x579f13` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x579f13` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x579f13` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x579f13` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x579f13` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x579f13` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x579f13` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x579f13` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x579f13` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1bbb, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x579f13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x579f13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x579f1a` | **INT_ADD** | `(unique, 0x10001556, 4)` | `(register, 0x14, 4), (const, 0xe9, 4)` | Integer addition |
| 897 | `0x579f1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 898 | `0x579f1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x579f20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 900 | `0x579f22` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x579f3a` | **CALL** | `(unique, 0x1000155a, 4)` | `(ram, 0x7170c0, 8), (const, 0xe, 4), (const, 0x1e, 4), (c...` | Direct function call |
| 902 | `0x579f3a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x579f3a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x579f3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x579f3a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x579f3a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x579f3a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x579f3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x579f3a` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x579f3a` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x579f3a` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x579f3a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x579f3a` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1bdb, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x579f3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000155a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 915 | `0x579f3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 916 | `0x579f42` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 917 | `0x579f42` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x579f42` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x579f42` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x579f42` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x579f42` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x579f42` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x579f42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x579f42` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x579f42` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x579f42` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x579f42` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x579f42` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1be3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 929 | `0x579f4a` | **BRANCH** | `` | `(ram, 0x57a168, 1)` | Unconditional jump to target address |
| | | | | | |
| 930 | `0x579f55` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 931 | `0x579f5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6745, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 932 | `0x579f63` | **CBRANCH** | `` | `(ram, 0x579fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 933 | `0x579f65` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8653a4, 4)` | Direct copy/assignment of a value |
| 934 | `0x579f65` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x1000115a, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x579f65` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x579f65` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x579f65` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x579f65` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x579f65` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x579f65` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x579f65` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x579f65` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x579f65` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x579f65` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x100012da, 4), (unique, 0x10001246, 4)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x579f65` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x579f65` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x579f65` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x579f65` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x579f65` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x579f65` | **MULTIEQUAL** | `(unique, 0x10000fb6, 2)` | `(stack, 0x20, 2), (unique, 0x10000fba, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 951 | `0x579f6a` | **BRANCH** | `` | `(ram, 0x57a161, 1)` | Unconditional jump to target address |
| 952 | `0x579f6a` | **COPY** | `(unique, 0x1000128a, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 953 | `0x579f75` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 954 | `0x579f7d` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 955 | `0x579f85` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 956 | `0x579f8d` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 957 | `0x579f95` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 958 | `0x579f9f` | **CALL** | `` | `(ram, 0x403a5c, 8)` | Direct function call |
| 959 | `0x579f9f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 960 | `0x579f9f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x579f9f` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 962 | `0x579f9f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x579f9f` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 964 | `0x579f9f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x579f9f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 966 | `0x579f9f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x579f9f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 968 | `0x579f9f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x579f9f` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 970 | `0x579f9f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x579f9f` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 972 | `0x579f9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x579f9f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 974 | `0x579f9f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x579f9f` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x579f9f` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x579f9f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x579f9f` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 979 | `0x579fa4` | **CBRANCH** | `` | `(ram, 0x579f65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 980 | `0x579fa4` | **SUBPIECE** | `(stack, 0x1b, 1)` | `(stack, 0x18, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 981 | `0x579fa4` | **COPY** | `(unique, 0x100012d2, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 982 | `0x579fa4` | **COPY** | `(unique, 0x100012da, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 983 | `0x579fa6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x86539c, 4)` | Direct copy/assignment of a value |
| 984 | `0x579fa6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x1000115a, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x579fa6` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x579fa6` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x579fa6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x579fa6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x579fa6` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x579fa6` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x579fa6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x579fa6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x579fa6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x579fa6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x100012d2, 4), (unique, 0x10001246, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x579fa6` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x579fa6` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x579fa6` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x579fa6` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x579fa6` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x579fa6` | **MULTIEQUAL** | `(unique, 0x10000fb8, 2)` | `(stack, 0x20, 2), (unique, 0x10000fba, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1001 | `0x579fab` | **BRANCH** | `` | `(ram, 0x57a161, 1)` | Unconditional jump to target address |
| 1002 | `0x579fab` | **COPY** | `(unique, 0x10001286, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1003 | `0x579fb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc02, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1004 | `0x579fbc` | **CBRANCH** | `` | `(ram, 0x579fc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1005 | `0x579fbe` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x86539c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1006 | `0x579fc3` | **BRANCH** | `` | `(ram, 0x579fca, 1)` | Unconditional jump to target address |
| | | | | | |
| 1007 | `0x579fc5` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x8653a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1008 | `0x579fca` | **CALL** | `(unique, 0x1000152a, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 1009 | `0x579fca` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x579fca` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x579fca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x579fca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x579fca` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x579fca` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x579fca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x579fca` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x579fca` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x579fca` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x579fca` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x579fca` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1a24, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x579fca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x579fca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000152a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x579fd1` | **INT_ADD** | `(unique, 0x1000152e, 4)` | `(register, 0x14, 4), (const, 0xd0, 4)` | Integer addition |
| 1024 | `0x579fd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1025 | `0x579fd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1026 | `0x579fd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000152e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x579fd8` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1028 | `0x579ff0` | **CALL** | `(unique, 0x10001532, 4)` | `(ram, 0x7170c0, 8), (const, 0xe, 4), (const, 0x1e, 4), (c...` | Direct function call |
| 1029 | `0x579ff0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x579ff0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x579ff0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x579ff0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x579ff0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x579ff0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x579ff0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x579ff0` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x579ff0` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x579ff0` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x579ff0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x579ff0` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x579ff0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x579ff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1043 | `0x579ff8` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 1044 | `0x579ff8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x579ff8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x579ff8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x579ff8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x579ff8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x579ff8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x579ff8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x579ff8` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x579ff8` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x579ff8` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x579ff8` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x579ff8` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1a4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1056 | `0x57a000` | **BRANCH** | `` | `(ram, 0x57a168, 1)` | Unconditional jump to target address |
| | | | | | |
| 1057 | `0x57a00a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc03, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1058 | `0x57a011` | **CBRANCH** | `` | `(ram, 0x57a01a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1059 | `0x57a013` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x86539c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1060 | `0x57a018` | **BRANCH** | `` | `(ram, 0x57a01f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1061 | `0x57a01a` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x8653a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1062 | `0x57a01f` | **CALL** | `(unique, 0x1000151e, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 1063 | `0x57a01f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x57a01f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x57a01f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x57a01f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x57a01f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x57a01f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x57a01f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x57a01f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x57a01f` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x57a01f` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x57a01f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x57a01f` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x19dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x57a01f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x57a01f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000151e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x57a026` | **INT_ADD** | `(unique, 0x10001522, 4)` | `(register, 0x14, 4), (const, 0xd0, 4)` | Integer addition |
| 1078 | `0x57a026` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1079 | `0x57a026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1080 | `0x57a026` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x57a02d` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1082 | `0x57a045` | **CALL** | `(unique, 0x10001526, 4)` | `(ram, 0x7170c0, 8), (const, 0xe, 4), (const, 0x1e, 4), (c...` | Direct function call |
| 1083 | `0x57a045` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x57a045` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x57a045` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x57a045` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x57a045` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x57a045` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x57a045` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x57a045` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x57a045` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x57a045` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x57a045` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x57a045` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x19fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x57a045` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x57a04a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1097 | `0x57a04d` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 1098 | `0x57a04d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x57a04d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x57a04d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x57a04d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x57a04d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x57a04d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x57a04d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x57a04d` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x57a04d` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x57a04d` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x57a04d` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x57a04d` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1a04, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1110 | `0x57a055` | **BRANCH** | `` | `(ram, 0x57a168, 1)` | Unconditional jump to target address |
| | | | | | |
| 1111 | `0x57a05a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745af0, 8)` | Direct function call |
| 1112 | `0x57a05a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x57a05a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x57a05a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x57a05a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x57a05a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x57a05a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x57a05a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x57a05a` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x57a05a` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x57a05a` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x57a05a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x57a05a` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1a7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1124 | `0x57a05f` | **INT_ADD** | `(unique, 0x1000153a, 4)` | `(register, 0x14, 4), (const, 0xd8, 4)` | Integer addition |
| 1125 | `0x57a05f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1126 | `0x57a05f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000153a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x57a065` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1128 | `0x57a065` | **INT_ADD** | `(unique, 0x1000153e, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1129 | `0x57a065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1130 | `0x57a065` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000153e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x57a068` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1132 | `0x57a071` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 1133 | `0x57a071` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x57a071` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x57a071` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x57a071` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x57a071` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x57a071` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x57a071` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x57a071` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x57a071` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x57a071` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x57a071` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x57a071` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1a8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1145 | `0x57a080` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1146 | `0x57a082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xf0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1147 | `0x57a084` | **CBRANCH** | `` | `(ram, 0x57a0c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1148 | `0x57a086` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1149 | `0x57a086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 1150 | `0x57a086` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x57a086` | **PTRSUB** | `(unique, 0x100010ca, 4)` | `(register, 0x10, 4), (const, 0xf0, 4)` | Pointer subtraction or struct field offset access |
| 1152 | `0x57a086` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100010ca, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1153 | `0x57a08e` | **CBRANCH** | `` | `(ram, 0x57a0a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1154 | `0x57a090` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1155 | `0x57a090` | **PTRSUB** | `(unique, 0x100010da, 4)` | `(register, 0x10, 4), (const, 0xf1, 4)` | Pointer subtraction or struct field offset access |
| 1156 | `0x57a090` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100010da, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1157 | `0x57a097` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1158 | `0x57a098` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1159 | `0x57a09a` | **CBRANCH** | `` | `(ram, 0x57a086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1160 | `0x57a09c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1161 | `0x57a0a3` | **BRANCH** | `` | `(ram, 0x57a168, 1)` | Unconditional jump to target address |
| | | | | | |
| 1162 | `0x57a0aa` | **INT_SLESS** | `(unique, 0x10001152, 1)` | `(const, 0x0, 4), (unique, 0x10001153, 4)` | Signed integer less-than (<) |
| 1163 | `0x57a0aa` | **CBRANCH** | `` | `(ram, 0x57a0bf, 1), (unique, 0x10001152, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x57a0aa` | **MULTIEQUAL** | `(unique, 0x10001153, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1165 | `0x57a0b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1166 | `0x57a0b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 1167 | `0x57a0b4` | **PTRSUB** | `(unique, 0x100010ee, 4)` | `(register, 0x10, 4), (const, 0xef, 4)` | Pointer subtraction or struct field offset access |
| 1168 | `0x57a0b4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100010ee, 4), (unique, 0x10001153, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1169 | `0x57a0b8` | **CBRANCH** | `` | `(ram, 0x57a0bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1170 | `0x57a0ba` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10001153, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1171 | `0x57a0bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 1172 | `0x57a0bf` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x57a0bf` | **PTRSUB** | `(unique, 0x100010fe, 4)` | `(register, 0x10, 4), (const, 0xf0, 4)` | Pointer subtraction or struct field offset access |
| 1174 | `0x57a0bf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100010fe, 4), (unique, 0x10001153, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1175 | `0x57a0c7` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x57a0c7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1177 | `0x57a0ce` | **BRANCH** | `` | `(ram, 0x57a168, 1)` | Unconditional jump to target address |
| | | | | | |
| 1178 | `0x57a0d9` | **CALL** | `(unique, 0x10001542, 4)` | `(ram, 0x72f460, 8), (const, 0x64, 4), (const, 0x1, 4), (c...` | Direct function call |
| 1179 | `0x57a0d9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x57a0d9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x57a0d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x57a0d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x57a0d9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x57a0d9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x57a0d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x57a0d9` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x57a0d9` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x57a0d9` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x57a0d9` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x57a0d9` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x57a0d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x57a0e0` | **INT_ADD** | `(unique, 0x10001546, 4)` | `(register, 0x14, 4), (const, 0xcc, 4)` | Integer addition |
| 1193 | `0x57a0e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1194 | `0x57a0e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1195 | `0x57a0ec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1196 | `0x57a0ec` | **CBRANCH** | `` | `(ram, 0x57a125, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1197 | `0x57a0f4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1198 | `0x57a0fc` | **INT_ADD** | `(unique, 0x1000154a, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Integer addition |
| 1199 | `0x57a0fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1200 | `0x57a0fc` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 1201 | `0x57a0fc` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x57a0fc` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x57a0fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x57a0fc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x57a0fc` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x57a0fc` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x57a0fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x57a0fc` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x57a0fc` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x57a0fc` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x57a0fc` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x57a0fc` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1b78, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x57a0fc` | **PTRSUB** | `(unique, 0x10000fc2, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| 1214 | `0x57a0fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000154a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1215 | `0x57a102` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1216 | `0x57a10b` | **CALL** | `` | `(ram, 0x718600, 8), (register, 0x0, 4), (unique, 0x7f00, 4)` | Direct function call |
| 1217 | `0x57a10b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x57a10b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x57a10b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x57a10b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x57a10b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x57a10b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x57a10b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x57a10b` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x57a10b` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x57a10b` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x57a10b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x57a10b` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1229 | `0x57a11b` | **CALL** | `` | `(ram, 0x72f430, 8), (register, 0x0, 4)` | Direct function call |
| 1230 | `0x57a11b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1231 | `0x57a11b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x57a11b` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 1233 | `0x57a11b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x57a11b` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1235 | `0x57a11b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x57a11b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1237 | `0x57a11b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x57a11b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1239 | `0x57a11b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x57a11b` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1241 | `0x57a11b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x57a11b` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 1243 | `0x57a11b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x57a11b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1245 | `0x57a11b` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x57a11b` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x57a11b` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x57a11b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x57a11b` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1b94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1250 | `0x57a12f` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000fc6, 4)` | Direct function call |
| 1251 | `0x57a12f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x57a12f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x57a12f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x57a12f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x57a12f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x57a12f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x57a12f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x57a12f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x57a12f` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x57a12f` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x57a12f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x57a12f` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1b9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x57a12f` | **PTRSUB** | `(unique, 0x10000fc6, 4)` | `(const, 0x0, 4), (const, 0x8653a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1264 | `0x57a137` | **CALL** | `` | `(ram, 0x72f430, 8), (register, 0x0, 4)` | Direct function call |
| 1265 | `0x57a137` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1266 | `0x57a137` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x57a137` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 1268 | `0x57a137` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x57a137` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1270 | `0x57a137` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x57a137` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1272 | `0x57a137` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x57a137` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1274 | `0x57a137` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x57a137` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1276 | `0x57a137` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x57a137` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 1278 | `0x57a137` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x57a137` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1280 | `0x57a137` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x57a137` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x57a137` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x57a137` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x57a137` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1ba4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1285 | `0x57a141` | **INT_ADD** | `(unique, 0x10001536, 4)` | `(register, 0x14, 4), (const, 0xd0, 4)` | Integer addition |
| 1286 | `0x57a141` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1287 | `0x57a141` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x57a148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1289 | `0x57a14b` | **CBRANCH** | `` | `(ram, 0x57a157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1290 | `0x57a14d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1291 | `0x57a14e` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1292 | `0x57a150` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x865470, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1293 | `0x57a155` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1294 | `0x57a157` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x865468, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1295 | `0x57a161` | **CALL** | `(unique, 0x1000130a, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 1296 | `0x57a161` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x100011...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x57a161` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x57a161` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x57a161` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x57a161` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x57a161` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x57a161` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x57a161` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x57a161` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x57a161` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x57a161` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x57a161` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x57a161` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x57a161` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x57a161` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x57a161` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (register, 0x1c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x57a161` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x57a161` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10001286, 4), (unique, 0x1000128a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x57a161` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x57a161` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x57a161` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x57a161` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x57a161` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x57a161` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x57a161` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x57a161` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x57a161` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x57a161` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x57a161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x57a161` | **MULTIEQUAL** | `(unique, 0x10000fb4, 2)` | `(unique, 0x10000fb8, 2), (unique, 0x10000fb6, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x57a161` | **COPY** | `(unique, 0x10001192, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 1327 | `0x57a161` | **COPY** | `(unique, 0x1000127e, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 1328 | `0x57a161` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000130a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1329 | `0x57a168` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1330 | `0x57a168` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000115a, 4), (unique, 0x1000115a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x57a168` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x57a168` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x57a168` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x57a168` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x57a168` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x57a168` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x57a168` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x57a168` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x57a168` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x57a168` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x57a168` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10001246, 4), (unique, 0x10001246, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x57a168` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x57a168` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x57a168` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x57a168` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x57a168` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x57a168` | **MULTIEQUAL** | `(unique, 0x10000fb2, 2)` | `(unique, 0x10000fba, 2), (unique, 0x10000fba, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1348 | `0x57a16f` | **CBRANCH** | `` | `(ram, 0x57a202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1349 | `0x57a175` | **INT_ADD** | `(unique, 0x1000130e, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 1350 | `0x57a175` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1351 | `0x57a175` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1352 | `0x57a175` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000130e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1353 | `0x57a180` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 1354 | `0x57a186` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000104a, 4), (unique, 0x1000110e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1355 | `0x57a186` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001312, 4)` | Load value from memory address |
| 1356 | `0x57a186` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1357 | `0x57a186` | **PTRSUB** | `(unique, 0x1000104a, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 1358 | `0x57a186` | **INT_ADD** | `(unique, 0x1000110e, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer addition |
| 1359 | `0x57a186` | **CAST** | `(unique, 0x10001312, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x57a18e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 1361 | `0x57a190` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1362 | `0x57a19a` | **INT2FLOAT** | `(unique, 0x10000da8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1363 | `0x57a19e` | **CBRANCH** | `` | `(ram, 0x57a1a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1364 | `0x57a1a0` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1365 | `0x57a1a4` | **BRANCH** | `` | `(ram, 0x57a1ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 1366 | `0x57a1a6` | **INT2FLOAT** | `(unique, 0x10000dac, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1367 | `0x57a1ac` | **FLOAT_MULT** | `(unique, 0x10000da4, 4)` | `(unique, 0x10000dac, 4), (unique, 0x10000da8, 4)` | Floating-point multiplication |
| | | | | | |
| 1368 | `0x57a1ae` | **FLOAT_MULT** | `(unique, 0x10000da0, 4)` | `(unique, 0x10000da4, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1369 | `0x57a1ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001032, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1370 | `0x57a1ba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001316, 4)` | Load value from memory address |
| 1371 | `0x57a1ba` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1372 | `0x57a1ba` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0xa900, 4), (unique, 0x10000da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x57a1ba` | **PTRSUB** | `(unique, 0x10001032, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 1374 | `0x57a1ba` | **CAST** | `(unique, 0x10001316, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x57a1c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1376 | `0x57a1cf` | **INT2FLOAT** | `(unique, 0x10000dbc, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1377 | `0x57a1d3` | **CBRANCH** | `` | `(ram, 0x57a1db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1378 | `0x57a1d5` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1379 | `0x57a1d9` | **BRANCH** | `` | `(ram, 0x57a1ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 1380 | `0x57a1db` | **INT2FLOAT** | `(unique, 0x10000dc0, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1381 | `0x57a1e1` | **FLOAT_MULT** | `(unique, 0x10000db8, 4)` | `(unique, 0x10000dc0, 4), (unique, 0x10000dbc, 4)` | Floating-point multiplication |
| | | | | | |
| 1382 | `0x57a1e3` | **FLOAT_MULT** | `(unique, 0x10000db4, 4)` | `(unique, 0x10000db8, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1383 | `0x57a1ef` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0x10000db4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1384 | `0x57a1fa` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0x14, 4), (stack, 0x34, 4), (...` | Direct function call |
| 1385 | `0x57a1fa` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x57a1fa` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x57a1fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x57a1fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x57a1fa` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x57a1fa` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x57a1fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x57a1fa` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x57a1fa` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x57a1fa` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x57a1fa` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x57a1fa` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1397 | `0x57a202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1398 | `0x57a202` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x57a202` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x57a202` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x57a202` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x57a202` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x57a202` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x57a202` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x57a202` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x57a202` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x57a202` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x57a202` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x57a202` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1410 | `0x57a204` | **CBRANCH** | `` | `(ram, 0x57a40d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1411 | `0x57a20c` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 1412 | `0x57a20c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x57a20c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x57a20c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x57a20c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x57a20c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x57a20c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x57a20c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x57a20c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x57a20c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x57a20c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x57a20c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x57a20c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1424 | `0x57a213` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 1425 | `0x57a213` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x57a213` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x57a213` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x57a213` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x57a213` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x57a213` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x57a213` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x57a213` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x57a213` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x57a213` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x57a213` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x57a213` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1437 | `0x57a21a` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 1438 | `0x57a21a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x57a21a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x57a21a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x57a21a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x57a21a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x57a21a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x57a21a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x57a21a` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x57a21a` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x57a21a` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x57a21a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x57a21a` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x57a21f` | **INT_ADD** | `(unique, 0x1000131a, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 1451 | `0x57a21f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1452 | `0x57a21f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000131a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1453 | `0x57a229` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1454 | `0x57a22c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 1455 | `0x57a232` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001022, 4), (unique, 0x10001112, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1456 | `0x57a232` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1457 | `0x57a232` | **PTRSUB** | `(unique, 0x10001022, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| 1458 | `0x57a232` | **INT_ADD** | `(unique, 0x10001112, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1459 | `0x57a23e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000131e, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 1460 | `0x57a23e` | **CBRANCH** | `` | `(ram, 0x57a2b4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x57a23e` | **CAST** | `(unique, 0x1000131e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1462 | `0x57a242` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 1), (unique, 0x1000131f, 1)` | Signed integer less-than (<) |
| 1463 | `0x57a242` | **CBRANCH** | `` | `(ram, 0x57a2b4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 1464 | `0x57a242` | **CAST** | `(unique, 0x1000131f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1465 | `0x57a244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1466 | `0x57a24a` | **CBRANCH** | `` | `(ram, 0x57a259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1467 | `0x57a24c` | **COPY** | `(stack, 0xb0, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1468 | `0x57a257` | **BRANCH** | `` | `(ram, 0x57a26c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1469 | `0x57a259` | **INT2FLOAT** | `(unique, 0x10000dcd, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1470 | `0x57a25f` | **FLOAT_MULT** | `(unique, 0x10000dc9, 4)` | `(unique, 0x10000dcd, 4), (const, 0x3b0af8af, 4)` | Floating-point multiplication |
| | | | | | |
| 1471 | `0x57a26c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 1472 | `0x57a26c` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (unique, 0x10000dc9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1473 | `0x57a276` | **CBRANCH** | `` | `(ram, 0x57a292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1474 | `0x57a28c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1475 | `0x57a28d` | **BRANCH** | `` | `(ram, 0x57a385, 1)` | Unconditional jump to target address |
| | | | | | |
| 1476 | `0x57a292` | **INT2FLOAT** | `(unique, 0x10000dd9, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1477 | `0x57a2a0` | **FLOAT_MULT** | `(unique, 0x10000dd5, 4)` | `(unique, 0x10000dd9, 4), (const, 0x3a0f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 1478 | `0x57a2af` | **BRANCH** | `` | `(ram, 0x57a385, 1)` | Unconditional jump to target address |
| | | | | | |
| 1479 | `0x57a2b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1480 | `0x57a2b7` | **CBRANCH** | `` | `(ram, 0x57a32a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1481 | `0x57a2b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1482 | `0x57a2be` | **CBRANCH** | `` | `(ram, 0x57a32a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1483 | `0x57a2c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1484 | `0x57a2c6` | **CBRANCH** | `` | `(ram, 0x57a2d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1485 | `0x57a2c8` | **COPY** | `(stack, 0x98, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1486 | `0x57a2d3` | **BRANCH** | `` | `(ram, 0x57a2e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1487 | `0x57a2d5` | **INT2FLOAT** | `(unique, 0x10000de5, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1488 | `0x57a2db` | **FLOAT_MULT** | `(unique, 0x10000de1, 4)` | `(unique, 0x10000de5, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1489 | `0x57a2e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 1490 | `0x57a2e8` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (unique, 0x10000de1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1491 | `0x57a2f2` | **CBRANCH** | `` | `(ram, 0x57a30b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1492 | `0x57a2f2` | **COPY** | `(unique, 0x10001302, 4)` | `(stack, 0x98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1493 | `0x57a308` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f0f5c29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1494 | `0x57a309` | **BRANCH** | `` | `(ram, 0x57a385, 1)` | Unconditional jump to target address |
| | | | | | |
| 1495 | `0x57a30b` | **INT2FLOAT** | `(unique, 0x10000df1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1496 | `0x57a319` | **FLOAT_MULT** | `(unique, 0x10000ded, 4)` | `(unique, 0x10000df1, 4), (const, 0x3a656042, 4)` | Floating-point multiplication |
| | | | | | |
| 1497 | `0x57a328` | **BRANCH** | `` | `(ram, 0x57a385, 1)` | Unconditional jump to target address |
| | | | | | |
| 1498 | `0x57a32a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1499 | `0x57a330` | **CBRANCH** | `` | `(ram, 0x57a33f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1500 | `0x57a332` | **COPY** | `(stack, 0xb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1501 | `0x57a33d` | **BRANCH** | `` | `(ram, 0x57a352, 1)` | Unconditional jump to target address |
| | | | | | |
| 1502 | `0x57a33f` | **INT2FLOAT** | `(unique, 0x10000dfd, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1503 | `0x57a345` | **FLOAT_MULT** | `(unique, 0x10000df9, 4)` | `(unique, 0x10000dfd, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1504 | `0x57a352` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 1505 | `0x57a352` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (unique, 0x10000df9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1506 | `0x57a35c` | **CBRANCH** | `` | `(ram, 0x57a368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x57a35c` | **COPY** | `(unique, 0x10001306, 4)` | `(stack, 0xb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1508 | `0x57a35e` | **COPY** | `(stack, 0x58, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1509 | `0x57a366` | **BRANCH** | `` | `(ram, 0x57a378, 1)` | Unconditional jump to target address |
| | | | | | |
| 1510 | `0x57a368` | **INT2FLOAT** | `(unique, 0x10000e09, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1511 | `0x57a36e` | **FLOAT_MULT** | `(unique, 0x10000e05, 4)` | `(unique, 0x10000e09, 4), (const, 0x3a8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 1512 | `0x57a385` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 1513 | `0x57a385` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x57a385` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x57a385` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)