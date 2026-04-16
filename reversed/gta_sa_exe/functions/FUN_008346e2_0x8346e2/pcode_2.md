_Part 2 of 2_ | [Previous part](pcode.md)

---

| 752 | `0x834a28` | **BRANCH** | `` | `(ram, 0x834938, 1)` | Unconditional jump to target address |
| | | | | | |
| 753 | `0x834a2d` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer subtraction |
| 754 | `0x834a2d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 755 | `0x834a30` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 756 | `0x834a30` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x834a33` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 758 | `0x834a33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x834a33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x834a33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 761 | `0x834a34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 762 | `0x834a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 763 | `0x834a37` | **CBRANCH** | `` | `(ram, 0x834a2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x834a39` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 765 | `0x834a40` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 766 | `0x834a44` | **CALL** | `` | `(ram, 0x835e89, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 767 | `0x834a44` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x834a44` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x834a44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x834a44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x834a44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x834a44` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x834a51` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 787 | `0x834a54` | **CBRANCH** | `` | `(ram, 0x834a58, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 788 | `0x834a54` | **COPY** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x834a56` | **INT_2COMP** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 790 | `0x834a58` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 791 | `0x834a58` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001e2, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 792 | `0x834a5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 793 | `0x834a5e` | **CBRANCH** | `` | `(ram, 0x834a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x834a60` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 795 | `0x834a63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 796 | `0x834a63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 797 | `0x834a66` | **CBRANCH** | `` | `(ram, 0x834a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x834a68` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 799 | `0x834a6b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 800 | `0x834a70` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1450, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 801 | `0x834a70` | **CBRANCH** | `` | `(ram, 0x834aa0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x834a77` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xffffebaf, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 803 | `0x834a77` | **CBRANCH** | `` | `(ram, 0x834ab7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 804 | `0x834a7d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 805 | `0x834a81` | **CALL** | `` | `(ram, 0x83660b, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 806 | `0x834a81` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x834a81` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x834a81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x834a81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x834a81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x834a81` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 825 | `0x834a89` | **PIECE** | `(unique, 0x1000018f, 4)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| | | | | | |
| 826 | `0x834a95` | **BRANCH** | `` | `(ram, 0x834ac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 827 | `0x834a97` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x834a9e` | **BRANCH** | `` | `(ram, 0x834abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 829 | `0x834aa0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x834aa2` | **COPY** | `(register, 0x0, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 831 | `0x834aa7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x834aac` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 833 | `0x834aae` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x834ab5` | **BRANCH** | `` | `(ram, 0x834ac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 835 | `0x834ab7` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 836 | `0x834abe` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 837 | `0x834abe` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x834abe` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x834abe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x834abe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 841 | `0x834ac0` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 842 | `0x834ac2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 843 | `0x834ac4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 844 | `0x834ac6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000018f, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x834ac6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffc6, 4), (register, 0x18, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x834ac6` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffca, 2), (register, 0x0, 2), (regi...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x834ac6` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(stack, 0xffffffffffffffc0, 2), (register, 0x8, 2), (regi...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x834ac6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x834ac6` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x834ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x834ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 852 | `0x834ac9` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x10000185, 2)` | Bitwise OR |
| | | | | | |
| 853 | `0x834acc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ab, 4), (register, 0x...` | Store value to memory address |
| 854 | `0x834acc` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x834acc` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x834acc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 857 | `0x834acc` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x834acf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002af, 4), (register, 0x...` | Store value to memory address |
| 859 | `0x834acf` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x834acf` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x834acf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 862 | `0x834acf` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x834ad2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 864 | `0x834ad2` | **SUBPIECE** | `(unique, 0x10000185, 2)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 865 | `0x834ad2` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x834ad2` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x834ad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 868 | `0x834ad6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x834ad9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 2)` | Store value to memory address |
| 870 | `0x834ad9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x834ad9` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 872 | `0x834aeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 873 | `0x834aeb` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 874 | `0x834aeb` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |