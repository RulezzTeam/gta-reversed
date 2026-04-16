_Part 2 of 2_ | [Previous part](pcode.md)

---

| 724 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7a3591` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7a3591` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7a3591` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7a3591` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x7a359c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 741 | `0x7a359c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 742 | `0x7a359c` | **CAST** | `(unique, 0x10000941, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x7a35a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 744 | `0x7a35a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x7a35a8` | **LOAD** | `(unique, 0x10000945, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 746 | `0x7a35a8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x7a35aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 748 | `0x7a35aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xef000003, 4)` | Integer equality comparison (==) |
| | | | | | |
| 749 | `0x7a35b0` | **CBRANCH** | `` | `(ram, 0x7a35c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x7a35b5` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 751 | `0x7a35b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 752 | `0x7a35b9` | **CBRANCH** | `` | `(ram, 0x7a35c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x7a35bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x7a35bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x7a35be` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 756 | `0x7a35be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 757 | `0x7a35be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x7a35c1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 759 | `0x7a35c1` | **INT_ADD** | `(unique, 0x1000094d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 760 | `0x7a35c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 761 | `0x7a35c1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000094d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x7a35c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 763 | `0x7a35c5` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 764 | `0x7a35c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 765 | `0x7a35c5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x7a35c9` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(unique, 0x10000955, 4), (const, 0x1, 4)` | Integer addition |
| 767 | `0x7a35c9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 768 | `0x7a35c9` | **CAST** | `(unique, 0x10000955, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 769 | `0x7a35c9` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x7a35cc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 771 | `0x7a35cc` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 772 | `0x7a35d0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer addition |
| 773 | `0x7a35d0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 774 | `0x7a35d4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 775 | `0x7a35d7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 776 | `0x7a35da` | **CBRANCH** | `` | `(ram, 0x7a34f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x7a35e0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 778 | `0x7a35e0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x7a35e6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 780 | `0x7a35e9` | **CBRANCH** | `` | `(ram, 0x7a34c1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x7a35ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 797 | `0x7a35f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 798 | `0x7a35f2` | **PTRSUB** | `(unique, 0x1000077d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 799 | `0x7a35f2` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 800 | `0x7a35f2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000077d, 4), (unique, 0x10000821, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x7a35f9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 802 | `0x7a35fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 803 | `0x7a35fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 804 | `0x7a35fd` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 805 | `0x7a35fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x7a35fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x7a3600` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 808 | `0x7a3600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 809 | `0x7a3600` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x7a3603` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 811 | `0x7a3603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x7a3603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x7a3606` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 814 | `0x7a3606` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 815 | `0x7a3606` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x7a3609` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 817 | `0x7a360c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 818 | `0x7a360f` | **CBRANCH** | `` | `(ram, 0x7a35fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x7a3614` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x7a3616` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 821 | `0x7a3618` | **CBRANCH** | `` | `(ram, 0x7a3630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 822 | `0x7a361a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 823 | `0x7a361a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x7a361a` | **PTRSUB** | `(unique, 0x1000078d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 825 | `0x7a361a` | **INT_ADD** | `(unique, 0x10000829, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer addition |
| 826 | `0x7a361a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000078d, 4), (unique, 0x10000829, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 827 | `0x7a3621` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 828 | `0x7a3621` | **INT_ADD** | `(unique, 0x1000096d, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 829 | `0x7a3621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 830 | `0x7a3621` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 831 | `0x7a3621` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000096d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x7a3625` | **CBRANCH** | `` | `(ram, 0x7a3713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x7a362b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 834 | `0x7a362c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 835 | `0x7a362e` | **CBRANCH** | `` | `(ram, 0x7a361a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x7a3630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 837 | `0x7a3632` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 838 | `0x7a3632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 839 | `0x7a3632` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x7a3635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 841 | `0x7a3637` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 842 | `0x7a3637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 843 | `0x7a3637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x7a363a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 845 | `0x7a363a` | **INT_ADD** | `(unique, 0x10000979, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 846 | `0x7a363a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 847 | `0x7a363a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x7a363d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 849 | `0x7a363f` | **INT_ADD** | `(unique, 0x1000097d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 850 | `0x7a363f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x7a363f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x7a3642` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 853 | `0x7a3642` | **INT_ADD** | `(unique, 0x10000981, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 854 | `0x7a3642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 855 | `0x7a3642` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x7a3645` | **INT_ADD** | `(unique, 0x10000985, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 857 | `0x7a3645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x7a3645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x7a3648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 860 | `0x7a3648` | **INT_AND** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 861 | `0x7a364a` | **CBRANCH** | `` | `(ram, 0x7a3755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 862 | `0x7a3650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 863 | `0x7a3650` | **INT_AND** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Bitwise AND |
| | | | | | |
| 864 | `0x7a3654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 865 | `0x7a3654` | **PTRSUB** | `(unique, 0x1000079d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 866 | `0x7a3654` | **INT_ADD** | `(unique, 0x10000831, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Integer addition |
| 867 | `0x7a3654` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000079d, 4), (unique, 0x10000831, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 868 | `0x7a3658` | **CBRANCH** | `` | `(ram, 0x7a3683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 869 | `0x7a365a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 870 | `0x7a365a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 871 | `0x7a365a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 872 | `0x7a365d` | **CBRANCH** | `` | `(ram, 0x7a3686, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 873 | `0x7a3683` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 874 | `0x7a3683` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x7a3686` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 876 | `0x7a368a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 877 | `0x7a368c` | **CBRANCH** | `` | `(ram, 0x7a36c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 878 | `0x7a368c` | **COPY** | `(unique, 0x10000865, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 879 | `0x7a368e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000865, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x7a368e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 896 | `0x7a3697` | **PTRSUB** | `(unique, 0x100007ad, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0x7a3697` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9, 4)` | Integer addition |
| 898 | `0x7a3697` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007ad, 4), (unique, 0x10000839, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 899 | `0x7a369b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 900 | `0x7a369b` | **PTRSUB** | `(unique, 0x100007bd, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x7a369b` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd, 4)` | Integer addition |
| 902 | `0x7a369b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007bd, 4), (unique, 0x10000841, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 903 | `0x7a369f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 904 | `0x7a36a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 905 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x7a36a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x7a36a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x7a36a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x7a36a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 920 | `0x7a36a4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 921 | `0x7a36a4` | **INT_ADD** | `(unique, 0x10000989, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 922 | `0x7a36a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 923 | `0x7a36a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x7a36a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 925 | `0x7a36a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 926 | `0x7a36ab` | **CBRANCH** | `` | `(ram, 0x7a36b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 927 | `0x7a36ab` | **COPY** | `(unique, 0x1000085d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 928 | `0x7a36af` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 929 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x7a36af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x7a36af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x7a36af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x7a36af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 945 | `0x7a36b4` | **COPY** | `(unique, 0x10000861, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x7a36b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 947 | `0x7a36b7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000085d, 4), (unique, 0x10000861, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x7a36b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 964 | `0x7a36ba` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 965 | `0x7a36ba` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 966 | `0x7a36c0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 967 | `0x7a36c3` | **CBRANCH** | `` | `(ram, 0x7a368e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 968 | `0x7a36c5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| 969 | `0x7a36c5` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 970 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x7a36c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 986 | `0x7a36cb` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 987 | `0x7a36cb` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 988 | `0x7a36cf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 989 | `0x7a36d2` | **CBRANCH** | `` | `(ram, 0x7a3198, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 990 | `0x7a36d8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 991 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x7a36d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1005 | `0x7a36da` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1006 | `0x7a36da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18,...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x7a36da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1021 | `0x7a36dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1022 | `0x7a36dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x7a36dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x7a36dc` | **PTRSUB** | `(unique, 0x100007cd, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 1038 | `0x7a36dc` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer addition |
| 1039 | `0x7a36dc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007cd, 4), (unique, 0x10000849, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1040 | `0x7a36e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1041 | `0x7a36e2` | **CBRANCH** | `` | `(ram, 0x7a36eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1042 | `0x7a36e6` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 1043 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x7a36e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x7a36e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x7a36e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x7a36e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1057 | `0x7a36eb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 1058 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x7a36eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1072 | `0x7a36ec` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1073 | `0x7a36ef` | **CBRANCH** | `` | `(ram, 0x7a36dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1074 | `0x7a36f2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1075 | `0x7a36fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1076 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x7a370a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1090 | `0x7a370b` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 1091 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x7a370b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x7a370b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x7a370b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x7a370b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1105 | `0x7a3713` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1106 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x7a3713` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1120 | `0x7a3718` | **BRANCH** | `` | `(ram, 0x7a36da, 1)` | Unconditional jump to target address |
| | | | | | |
| 1121 | `0x7a3749` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1122 | `0x7a374e` | **BRANCH** | `` | `(ram, 0x7a36da, 1)` | Unconditional jump to target address |
| | | | | | |
| 1123 | `0x7a3752` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1124 | `0x7a3753` | **BRANCH** | `` | `(ram, 0x7a36da, 1)` | Unconditional jump to target address |
| | | | | | |
| 1125 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x7a3770` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1139 | `0x7a3771` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 1140 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x7a3771` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x7a3771` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x7a3771` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x7a3771` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1154 | `0x7a3779` | **BRANCH** | `` | `(ram, 0x7a3713, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |