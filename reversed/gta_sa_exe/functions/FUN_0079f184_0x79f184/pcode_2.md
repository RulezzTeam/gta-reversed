_Part 2 of 2_ | [Previous part](pcode.md)

---

| 702 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x79f5a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x79f5a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x79f5a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x79f5a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x79f5b0` | **BRANCH** | `` | `(ram, 0x79f5b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 717 | `0x79f5b2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x79f5b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 719 | `0x79f5b4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x79f5b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 734 | `0x79f5b9` | **CBRANCH** | `` | `(ram, 0x79f71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x79f5c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x79f5c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x79f5c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 738 | `0x79f5cb` | **CALL** | `(unique, 0x100004c1, 4)` | `(ram, 0x785202, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 739 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x79f5cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x79f5cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x79f5cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x79f5cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a5, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x79f5cb` | **COPY** | `(unique, 0x100003a5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 755 | `0x79f5cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x79f5d0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004c5, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 757 | `0x79f5d0` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x79f5d7` | **CBRANCH** | `` | `(ram, 0x79f728, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x79f5de` | **CALL** | `(unique, 0x100004c9, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 760 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x79f5de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x79f5de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x79f5de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x79f5de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x79f5de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x79f5e5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004cd, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 777 | `0x79f5e5` | **CAST** | `(unique, 0x100004cd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x79f5e9` | **CBRANCH** | `` | `(ram, 0x79f737, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x79f5f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 780 | `0x79f5f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0x79f5f5` | **LOAD** | `(unique, 0x100004d1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x79f5f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 783 | `0x79f5f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x79f5fd` | **LOAD** | `(unique, 0x100004d5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x79f5fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 786 | `0x79f5fd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x79f602` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 788 | `0x79f602` | **COPY** | `(unique, 0x10000389, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 789 | `0x79f602` | **COPY** | `(unique, 0x1000039d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 790 | `0x79f605` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 791 | `0x79f605` | **CBRANCH** | `` | `(ram, 0x79f607, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 792 | `0x79f605` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 793 | `0x79f605` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 794 | `0x79f605` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 795 | `0x79f605` | **BRANCH** | `` | `(ram, 0x79f605, 1)` | Unconditional jump to target address |
| 796 | `0x79f605` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x79f605` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000389, 4), (unique, 0x1000038d, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x79f605` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000039d, 4), (unique, 0x100003a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x79f605` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 800 | `0x79f605` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 801 | `0x79f605` | **COPY** | `(unique, 0x1000038d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 802 | `0x79f605` | **COPY** | `(unique, 0x100003a1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 803 | `0x79f609` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 804 | `0x79f609` | **COPY** | `(unique, 0x10000381, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 805 | `0x79f609` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 806 | `0x79f60c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 807 | `0x79f60c` | **CBRANCH** | `` | `(ram, 0x79f60e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 808 | `0x79f60c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 809 | `0x79f60c` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x100004d9, 4), (const, 0x1, 4)` | Integer addition |
| 810 | `0x79f60c` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x100004e1, 4), (const, 0x1, 4)` | Integer addition |
| 811 | `0x79f60c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100004e9, 4)` | Load value from memory address |
| 812 | `0x79f60c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ed, 4), (unique, 0x12...` | Store value to memory address |
| 813 | `0x79f60c` | **BRANCH** | `` | `(ram, 0x79f60c, 1)` | Unconditional jump to target address |
| 814 | `0x79f60c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x79f60c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000381, 4), (unique, 0x10000385, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x79f60c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000399, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x79f60c` | **COPY** | `(unique, 0x10000385, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 818 | `0x79f60c` | **COPY** | `(unique, 0x10000399, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 819 | `0x79f60c` | **CAST** | `(unique, 0x100004d9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 820 | `0x79f60c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| 821 | `0x79f60c` | **CAST** | `(unique, 0x100004e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 822 | `0x79f60c` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| 823 | `0x79f60c` | **CAST** | `(unique, 0x100004e9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 824 | `0x79f60c` | **CAST** | `(unique, 0x100004ed, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x79f610` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 826 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x79f610` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x79f610` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x79f610` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x79f610` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x79f618` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 842 | `0x79f618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 843 | `0x79f618` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x79f61e` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(unique, 0x100004f5, 4), (unique, 0x17200, 4)` | Integer addition |
| 845 | `0x79f61e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 846 | `0x79f61e` | **CAST** | `(unique, 0x100004f5, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 847 | `0x79f61e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x79f621` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x79f626` | **COPY** | `(unique, 0x1000037d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 850 | `0x79f629` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 851 | `0x79f629` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000379, 4), (unique, 0x1000037d, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x79f629` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 864 | `0x79f62d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 865 | `0x79f62f` | **CBRANCH** | `` | `(ram, 0x79f6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 866 | `0x79f638` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 867 | `0x79f638` | **COPY** | `(unique, 0x100003ad, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 868 | `0x79f638` | **COPY** | `(unique, 0x100003bd, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x79f63e` | **INT_LESS** | `(unique, 0x100002e7, 1)` | `(unique, 0x100002e8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 870 | `0x79f643` | **CBRANCH** | `` | `(ram, 0x79f656, 1), (unique, 0x100002e7, 1)` | Conditional branch based on boolean condition |
| 871 | `0x79f643` | **MULTIEQUAL** | `(unique, 0x100002e8, 4)` | `(unique, 0x100003a9, 4), (unique, 0x100003ad, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x79f643` | **MULTIEQUAL** | `(unique, 0x100002ec, 4)` | `(unique, 0x100003b9, 4), (unique, 0x100003bd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x79f643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x79f643` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 875 | `0x79f648` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ec, 4)` | Load value from memory address |
| 876 | `0x79f648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 877 | `0x79f64b` | **CBRANCH** | `` | `(ram, 0x79f656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 878 | `0x79f64d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002e8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 879 | `0x79f64e` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100002ec, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 880 | `0x79f654` | **COPY** | `(unique, 0x100003a9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 881 | `0x79f654` | **COPY** | `(unique, 0x100003b9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 882 | `0x79f656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x79f656` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 884 | `0x79f659` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 885 | `0x79f65f` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 886 | `0x79f65f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 887 | `0x79f65f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x79f665` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 889 | `0x79f665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 890 | `0x79f665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x79f668` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x100002e8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 892 | `0x79f66b` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 893 | `0x79f66b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 894 | `0x79f66b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x79f66e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 896 | `0x79f66e` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 897 | `0x79f66e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 898 | `0x79f66e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x79f671` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 900 | `0x79f671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 901 | `0x79f671` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x79f677` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 903 | `0x79f677` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 904 | `0x79f677` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x79f67a` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 906 | `0x79f67a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 907 | `0x79f67a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 908 | `0x79f67d` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 909 | `0x79f67d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 910 | `0x79f67d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 911 | `0x79f680` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 912 | `0x79f680` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 913 | `0x79f680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 914 | `0x79f680` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 915 | `0x79f686` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 916 | `0x79f686` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 917 | `0x79f686` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise OR |
| 918 | `0x79f686` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 919 | `0x79f686` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 920 | `0x79f689` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 921 | `0x79f689` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 922 | `0x79f689` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 923 | `0x79f689` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x79f68d` | **CBRANCH** | `` | `(ram, 0x79f6e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 925 | `0x79f68f` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 926 | `0x79f68f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 927 | `0x79f68f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x79f68f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x79f695` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000052d, 4), (const, 0x4, 4)` | Integer multiplication |
| 930 | `0x79f695` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 931 | `0x79f695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 932 | `0x79f695` | **CAST** | `(unique, 0x1000052d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 933 | `0x79f695` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x79f698` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 935 | `0x79f698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 936 | `0x79f698` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x79f69e` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 938 | `0x79f69e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 939 | `0x79f69e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x79f6a1` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 941 | `0x79f6a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 942 | `0x79f6a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x79f6a4` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 944 | `0x79f6a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 945 | `0x79f6a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 946 | `0x79f6a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x79f6a7` | **CBRANCH** | `` | `(ram, 0x79f6dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x79f6af` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 949 | `0x79f6b5` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| | | | | | |
| 950 | `0x79f6ba` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 951 | `0x79f6ba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x79f6ba` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Bitwise OR |
| 953 | `0x79f6ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 954 | `0x79f6ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x79f6bd` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 956 | `0x79f6bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 957 | `0x79f6bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x79f6c5` | **CBRANCH** | `` | `(ram, 0x79f6dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 959 | `0x79f6cc` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 960 | `0x79f6cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 961 | `0x79f6ce` | **CBRANCH** | `` | `(ram, 0x79f6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 962 | `0x79f6d0` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| | | | | | |
| 963 | `0x79f6d6` | **BRANCH** | `` | `(ram, 0x79f6da, 1)` | Unconditional jump to target address |
| | | | | | |
| 964 | `0x79f6d8` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 965 | `0x79f6da` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 966 | `0x79f6da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 967 | `0x79f6da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x79f6da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 969 | `0x79f6dd` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x10000551, 4), (const, 0x1, 4)` | Integer addition |
| 970 | `0x79f6dd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 971 | `0x79f6dd` | **CAST** | `(unique, 0x10000551, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 972 | `0x79f6dd` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x79f6e3` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 974 | `0x79f6e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x79f6e3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 976 | `0x79f6e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x79f6e6` | **CBRANCH** | `` | `(ram, 0x79f68f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 978 | `0x79f6e8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 979 | `0x79f6e8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 980 | `0x79f6e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 981 | `0x79f6ee` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 982 | `0x79f6ee` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 983 | `0x79f6f2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffd8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 984 | `0x79f6f5` | **CBRANCH** | `` | `(ram, 0x79f63b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 985 | `0x79f6f5` | **COPY** | `(unique, 0x100003b1, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 986 | `0x79f6f5` | **COPY** | `(unique, 0x100003b5, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 987 | `0x79f6fb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 988 | `0x79f6fb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 989 | `0x79f6fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x79f6fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x79f6fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 992 | `0x79f701` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 993 | `0x79f701` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 994 | `0x79f705` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 995 | `0x79f708` | **CBRANCH** | `` | `(ram, 0x79f572, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 996 | `0x79f70e` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 997 | `0x79f70e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 998 | `0x79f70e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x79f714` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1000 | `0x79f717` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1001 | `0x79f719` | **BRANCH** | `` | `(ram, 0x79f2dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 1002 | `0x79f72a` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 1003 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x79f72a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x79f72a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x79f72a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x79f72a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1018 | `0x79f739` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 1019 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x79f739` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x79f739` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x79f739` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x79f739` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |