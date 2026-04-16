_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 713 | `0x790d36` | **CBRANCH** | `` | `(ram, 0x790d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x790d38` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(unique, 0x100007cf, 4), (const, 0x1, 4)` | Integer addition |
| 715 | `0x790d38` | **CAST** | `(unique, 0x100007cf, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 716 | `0x790d38` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x790d3b` | **BRANCH** | `` | `(ram, 0x790d49, 1)` | Unconditional jump to target address |
| | | | | | |
| 718 | `0x790d3d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 719 | `0x790d3d` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 720 | `0x790d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 721 | `0x790d3d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x790d40` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 723 | `0x790d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x790d40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 725 | `0x790d40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x790d44` | **CBRANCH** | `` | `(ram, 0x790d49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x790d46` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 728 | `0x790d46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 729 | `0x790d46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x790d49` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 731 | `0x790d49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 732 | `0x790d4f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x790d4f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 734 | `0x790d4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x790d52` | **CBRANCH** | `` | `(ram, 0x790bdf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x790d58` | **LOAD** | `(unique, 0x100007d7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x790d58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x790d58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 755 | `0x790d58` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x790d5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 757 | `0x790d5e` | **CBRANCH** | `` | `(ram, 0x791358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x790d64` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x790d66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 760 | `0x790d69` | **CBRANCH** | `` | `(ram, 0x790dfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x790d71` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x790d74` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 763 | `0x790d74` | **CBRANCH** | `` | `(ram, 0x790dd0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x790d76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x790d76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 766 | `0x790d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x790d79` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x790d7c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000817, 4), (const, 0x4, 4)` | Integer multiplication |
| 769 | `0x790d7c` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 770 | `0x790d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 771 | `0x790d7c` | **CAST** | `(unique, 0x10000817, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 772 | `0x790d7c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x790d81` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x1000081f, 4), (const, 0x4, 4)` | Integer multiplication |
| 774 | `0x790d81` | **CAST** | `(unique, 0x1000081f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x790d87` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 776 | `0x790d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 777 | `0x790d87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x790d8d` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 779 | `0x790d8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 780 | `0x790d8d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x790d90` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 782 | `0x790d90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 783 | `0x790d90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x790d93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 785 | `0x790d96` | **CBRANCH** | `` | `(ram, 0x790dc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x790d98` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000082f, 4), (const, 0x4, 4)` | Integer multiplication |
| 787 | `0x790d98` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 788 | `0x790d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 789 | `0x790d98` | **CAST** | `(unique, 0x1000082f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 790 | `0x790d98` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x790d9b` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 792 | `0x790d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 793 | `0x790d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x790d9e` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 795 | `0x790d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x790d9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x790da1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 798 | `0x790da6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 799 | `0x790da8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 800 | `0x790daa` | **CBRANCH** | `` | `(ram, 0x790db6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x790dac` | **INT_ADD** | `(unique, 0x1000083f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 802 | `0x790dac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 803 | `0x790dac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x790daf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x790db6` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 806 | `0x790db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x790db6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x790db6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x790dbc` | **INT_ADD** | `(unique, 0x10000847, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 810 | `0x790dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 811 | `0x790dbc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x790dc2` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 813 | `0x790dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 814 | `0x790dc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x790dc5` | **INT_ADD** | `(unique, 0x10000853, 4)` | `(unique, 0x1000084f, 4), (const, 0x1, 4)` | Integer addition |
| 816 | `0x790dc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x790dc5` | **CAST** | `(unique, 0x1000084f, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 818 | `0x790dc5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x790dcb` | **LOAD** | `(unique, 0x10000857, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x790dcb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 821 | `0x790dcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 822 | `0x790dcb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000857, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x790dce` | **CBRANCH** | `` | `(ram, 0x790d76, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 824 | `0x790dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x790dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x790dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x790dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 828 | `0x790dd3` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 829 | `0x790dd3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 830 | `0x790dd3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 831 | `0x790dd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x790dd8` | **CBRANCH** | `` | `(ram, 0x790df4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 833 | `0x790dd8` | **COPY** | `(unique, 0x100004db, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 834 | `0x790dd8` | **COPY** | `(unique, 0x100004f7, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x790dda` | **INT_ADD** | `(unique, 0x1000085f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 836 | `0x790dda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x790dda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004db, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x790dda` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004f7, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x790dda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x790dda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x790ddd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000863, 4), (const, 0x4, 4)` | Integer multiplication |
| 858 | `0x790ddd` | **INT_ADD** | `(unique, 0x10000867, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 859 | `0x790ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 860 | `0x790ddd` | **CAST** | `(unique, 0x10000863, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 861 | `0x790ddd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000867, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x790de0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 863 | `0x790de2` | **CBRANCH** | `` | `(ram, 0x790dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 864 | `0x790de2` | **COPY** | `(unique, 0x100004d3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x790de6` | **CALL** | `` | `(ram, 0x784bb5, 8)` | Direct function call |
| 866 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x790de6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x790de6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x790de6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x790de6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 883 | `0x790deb` | **COPY** | `(unique, 0x100004d7, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 884 | `0x790dee` | **INT_ADD** | `(unique, 0x1000086f, 4)` | `(unique, 0x1000086b, 4), (const, 0x1, 4)` | Integer addition |
| 885 | `0x790dee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004d3, 4), (unique, 0x100004d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x790dee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x790dee` | **CAST** | `(unique, 0x1000086b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 904 | `0x790dee` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000086f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x790def` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 906 | `0x790def` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 907 | `0x790def` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 908 | `0x790def` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 909 | `0x790df2` | **CBRANCH** | `` | `(ram, 0x790dda, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x790df4` | **INT_ADD** | `(unique, 0x10000877, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 911 | `0x790df4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 912 | `0x790df4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004db, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x790df4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x790df4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000877, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x790df7` | **BRANCH** | `` | `(ram, 0x791358, 1)` | Unconditional jump to target address |
| | | | | | |
| 932 | `0x790dfe` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 933 | `0x790dfe` | **CBRANCH** | `` | `(ram, 0x791347, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x790e04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 935 | `0x790e04` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x790e04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 937 | `0x790e07` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 938 | `0x790e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 939 | `0x790e07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x790e0a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 941 | `0x790e0a` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 942 | `0x790e0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 943 | `0x790e0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x790e0d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 945 | `0x790e0d` | **INT_ADD** | `(unique, 0x100007e3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 946 | `0x790e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 947 | `0x790e0d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x790e10` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 949 | `0x790e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 950 | `0x790e10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x790e13` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 952 | `0x790e13` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 953 | `0x790e13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 954 | `0x790e13` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x790e16` | **INT_ADD** | `(unique, 0x100007ef, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 956 | `0x790e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 957 | `0x790e16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 958 | `0x790e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x790e1a` | **CBRANCH** | `` | `(ram, 0x790e3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x790e1c` | **INT_ADD** | `(unique, 0x100007f3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 961 | `0x790e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 962 | `0x790e1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x790e1f` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 964 | `0x790e1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 965 | `0x790e1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x790e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 967 | `0x790e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 968 | `0x790e25` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 969 | `0x790e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 970 | `0x790e25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 971 | `0x790e28` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 972 | `0x790e28` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 973 | `0x790e28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 974 | `0x790e28` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 975 | `0x790e2b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 976 | `0x790e2b` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 977 | `0x790e2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 978 | `0x790e2b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x790e2e` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 980 | `0x790e2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 981 | `0x790e2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x790e31` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 983 | `0x790e31` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 984 | `0x790e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 985 | `0x790e31` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x790e34` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 987 | `0x790e34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 988 | `0x790e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x790e37` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 990 | `0x790e37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 991 | `0x790e37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x790e3a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 993 | `0x790e3b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 994 | `0x790e3b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 995 | `0x790e3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 996 | `0x790e3e` | **CBRANCH** | `` | `(ram, 0x790e04, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 997 | `0x790e47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| 998 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x790e47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x790e47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x790e47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x790e47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x790e4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1016 | `0x790e4e` | **CBRANCH** | `` | `(ram, 0x7910d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1017 | `0x790e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1018 | `0x790e56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1019 | `0x790e59` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1020 | `0x790e5c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1021 | `0x790e5f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1022 | `0x790e5f` | **CBRANCH** | `` | `(ram, 0x790fe8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x790e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1024 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x790e65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x790e65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1038 | `0x790e68` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1039 | `0x790e68` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1040 | `0x790e68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1041 | `0x790e68` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x790e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1043 | `0x790e6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1044 | `0x790e6e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1045 | `0x790e6e` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1046 | `0x790e6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1047 | `0x790e6e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x790e74` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1049 | `0x790e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x790e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x790e77` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1052 | `0x790e77` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1053 | `0x790e77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1054 | `0x790e77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x790e7a` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1056 | `0x790e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1057 | `0x790e7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x790e80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1059 | `0x790e80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1060 | `0x790e83` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1061 | `0x790e85` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1062 | `0x790e85` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1063 | `0x790e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1064 | `0x790e85` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x790e88` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1066 | `0x790e88` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1067 | `0x790e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1068 | `0x790e88` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x790e8b` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1070 | `0x790e8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1071 | `0x790e8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x790e94` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1073 | `0x790e94` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1074 | `0x790e97` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1075 | `0x790e97` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1076 | `0x790e97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1077 | `0x790e97` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1078 | `0x790e9a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1079 | `0x790e9a` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1080 | `0x790e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1081 | `0x790e9a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x790e9d` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1083 | `0x790e9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1084 | `0x790e9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x790ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1086 | `0x790ea5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1087 | `0x790eab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1088 | `0x790eb1` | **CBRANCH** | `` | `(ram, 0x790f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1089 | `0x790eba` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1090 | `0x790eba` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1091 | `0x790eba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1092 | `0x790eba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x790ec0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000067f, 4), (const, 0x4, 4)` | Integer multiplication |
| 1094 | `0x790ec0` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1095 | `0x790ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1096 | `0x790ec0` | **CAST** | `(unique, 0x1000067f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1097 | `0x790ec0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x790ec6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000687, 4), (const, 0x4, 4)` | Integer multiplication |
| 1099 | `0x790ec6` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1100 | `0x790ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1101 | `0x790ec6` | **CAST** | `(unique, 0x10000687, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1102 | `0x790ec6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x790ec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1104 | `0x790ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1105 | `0x790ecf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1106 | `0x790ecf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1107 | `0x790ed2` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 1108 | `0x790ed7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1109 | `0x790ee2` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 1110 | `0x790ee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1111 | `0x790ee4` | **CBRANCH** | `` | `(ram, 0x790eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1112 | `0x790ee6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1113 | `0x790ee8` | **BRANCH** | `` | `(ram, 0x790f06, 1)` | Unconditional jump to target address |
| | | | | | |
| 1114 | `0x790eea` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 1115 | `0x790eea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1116 | `0x790ef0` | **CBRANCH** | `` | `(ram, 0x790ef9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1117 | `0x790ef2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1118 | `0x790ef7` | **BRANCH** | `` | `(ram, 0x790f06, 1)` | Unconditional jump to target address |
| | | | | | |
| 1119 | `0x790ef9` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 1120 | `0x790ef9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1121 | `0x790eff` | **CBRANCH** | `` | `(ram, 0x790f06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1122 | `0x790f01` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1123 | `0x790f06` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1124 | `0x790f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1125 | `0x790f06` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x790f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x790f09` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1128 | `0x790f0f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 1129 | `0x790f11` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1130 | `0x790f16` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 1131 | `0x790f16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1132 | `0x790f18` | **CBRANCH** | `` | `(ram, 0x790f1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1133 | `0x790f1e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1134 | `0x790f23` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 1135 | `0x790f23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1136 | `0x790f25` | **CBRANCH** | `` | `(ram, 0x790f1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1137 | `0x790f27` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 1138 | `0x790f27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1139 | `0x790f29` | **CBRANCH** | `` | `(ram, 0x790f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x790f29` | **COPY** | `(unique, 0x100004eb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1141 | `0x790f2b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1142 | `0x790f2d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004eb, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1143 | `0x790f2f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1144 | `0x790f34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1145 | `0x790f36` | **CBRANCH** | `` | `(ram, 0x790f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1146 | `0x790f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1147 | `0x790f3d` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1148 | `0x790f3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1149 | `0x790f3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1150 | `0x790f40` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1151 | `0x790f40` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1152 | `0x790f40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1153 | `0x790f40` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x790f43` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1155 | `0x790f43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1156 | `0x790f43` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1157 | `0x790f43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1158 | `0x790f43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1159 | `0x790f47` | **CBRANCH** | `` | `(ram, 0x790f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1160 | `0x790f4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1161 | `0x790f4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1162 | `0x790f4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1163 | `0x790f52` | **CBRANCH** | `` | `(ram, 0x790f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x790f54` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 1165 | `0x790f5a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1166 | `0x790f5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1167 | `0x790f5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1168 | `0x790f5f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1169 | `0x790f62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1170 | `0x790f65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1171 | `0x790f65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1172 | `0x790f6a` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1173 | `0x790f70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1174 | `0x790f72` | **CBRANCH** | `` | `(ram, 0x790f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1175 | `0x790f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1176 | `0x790f76` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1177 | `0x790f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1178 | `0x790f76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1179 | `0x790f79` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1180 | `0x790f79` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1181 | `0x790f79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1182 | `0x790f79` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x790f7c` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1184 | `0x790f7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1185 | `0x790f7c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1186 | `0x790f7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1187 | `0x790f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1188 | `0x790f80` | **CBRANCH** | `` | `(ram, 0x790f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1189 | `0x790f85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1190 | `0x790f85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1191 | `0x790f85` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1192 | `0x790f89` | **CBRANCH** | `` | `(ram, 0x790f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1193 | `0x790f8b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 1194 | `0x790f91` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1195 | `0x790f93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1196 | `0x790f93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1197 | `0x790f96` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1198 | `0x790f9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x790f9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x790f9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1201 | `0x790fad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x786c75, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1202 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000507, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x790fad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x790fad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x790fad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x790fad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x790fad` | **COPY** | `(unique, 0x10000507, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1220 | `0x790fb2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1221 | `0x790fb4` | **CBRANCH** | `` | `(ram, 0x791425, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1222 | `0x790fba` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1223 | `0x790fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1224 | `0x790fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x790fbd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1226 | `0x790fbd` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1227 | `0x790fbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1228 | `0x790fbd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x790fc0` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1230 | `0x790fc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1231 | `0x790fc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x790fc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1233 | `0x790fc5` | **CBRANCH** | `` | `(ram, 0x790fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1234 | `0x790fc7` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(unique, 0x100006c3, 4), (const, 0x1, 4)` | Integer addition |
| 1235 | `0x790fc7` | **CAST** | `(unique, 0x100006c3, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1236 | `0x790fc7` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x790fca` | **BRANCH** | `` | `(ram, 0x790fd8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1238 | `0x790fcc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1239 | `0x790fcc` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1240 | `0x790fcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1241 | `0x790fcc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x790fcf` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1243 | `0x790fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1244 | `0x790fcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1245 | `0x790fcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1246 | `0x790fd3` | **CBRANCH** | `` | `(ram, 0x790fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1247 | `0x790fd5` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1248 | `0x790fd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1249 | `0x790fd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x790fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1251 | `0x790fdb` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1252 | `0x790fdc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1253 | `0x790fdc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1254 | `0x790fdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1255 | `0x790fe2` | **CBRANCH** | `` | `(ram, 0x790e65, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1256 | `0x790fe8` | **LOAD** | `(unique, 0x100006cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1257 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x790fe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x790fe8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x790fe8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x790feb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1277 | `0x790fee` | **CBRANCH** | `` | `(ram, 0x791358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1278 | `0x790ff4` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1279 | `0x790ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1280 | `0x790ff9` | **CBRANCH** | `` | `(ram, 0x79108a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x791001` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1282 | `0x791004` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1283 | `0x791004` | **CBRANCH** | `` | `(ram, 0x791060, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1284 | `0x791006` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x791006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1286 | `0x791009` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1287 | `0x791009` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1288 | `0x79100c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000070b, 4), (const, 0x4, 4)` | Integer multiplication |
| 1289 | `0x79100c` | **INT_ADD** | `(unique, 0x1000070f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1290 | `0x79100c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1291 | `0x79100c` | **CAST** | `(unique, 0x1000070b, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1292 | `0x79100c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0x791011` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1294 | `0x791017` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1295 | `0x791017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1296 | `0x791017` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x79101d` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 1298 | `0x79101d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1299 | `0x79101d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x791020` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1301 | `0x791020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1302 | `0x791020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x791023` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1304 | `0x791026` | **CBRANCH** | `` | `(ram, 0x791055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1305 | `0x791028` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1306 | `0x791028` | **INT_ADD** | `(unique, 0x1000071f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1307 | `0x791028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1308 | `0x791028` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000071f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1309 | `0x79102b` | **INT_ADD** | `(unique, 0x10000723, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1310 | `0x79102b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1311 | `0x79102b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000723, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x79102e` | **INT_ADD** | `(unique, 0x10000727, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1313 | `0x79102e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1314 | `0x79102e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000727, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1315 | `0x791031` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 1316 | `0x791036` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 1317 | `0x791038` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1318 | `0x79103a` | **CBRANCH** | `` | `(ram, 0x791046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1319 | `0x79103c` | **INT_ADD** | `(unique, 0x1000072b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1320 | `0x79103c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1321 | `0x79103c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1322 | `0x79103f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1323 | `0x791046` | **INT_ADD** | `(unique, 0x1000072f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1324 | `0x791046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1325 | `0x791046` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x791046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1327 | `0x79104c` | **INT_ADD** | `(unique, 0x10000733, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 1328 | `0x79104c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1329 | `0x79104c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000733, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1330 | `0x791052` | **INT_ADD** | `(unique, 0x10000737, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1331 | `0x791052` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1332 | `0x791052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000737, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1333 | `0x791055` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(unique, 0x1000073b, 4), (const, 0x1, 4)` | Integer addition |
| 1334 | `0x791055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x791055` | **CAST** | `(unique, 0x1000073b, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1336 | `0x791055` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x79105b` | **LOAD** | `(unique, 0x10000743, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1338 | `0x79105b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1339 | `0x79105b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x79105b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000743, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1341 | `0x79105e` | **CBRANCH** | `` | `(ram, 0x791006, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1342 | `0x791060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x791060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x791060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x791060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1346 | `0x791063` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1347 | `0x791063` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1348 | `0x791063` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1349 | `0x791063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x791066` | **CBRANCH** | `` | `(ram, 0x791082, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x791066` | **COPY** | `(unique, 0x100004f3, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1352 | `0x791068` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1353 | `0x791068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1354 | `0x791068` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004f3, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x791068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x791068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x791068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x791068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x791068` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x79106b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000074f, 4), (const, 0x4, 4)` | Integer multiplication |
| 1374 | `0x79106b` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1375 | `0x79106b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1376 | `0x79106b` | **CAST** | `(unique, 0x1000074f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 1377 | `0x79106b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1378 | `0x79106e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1379 | `0x791070` | **CBRANCH** | `` | `(ram, 0x791079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1380 | `0x791074` | **CALL** | `` | `(ram, 0x784bb5, 8)` | Direct function call |
| 1381 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x791074` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x791074` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x791074` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x791074` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1398 | `0x791079` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(unique, 0x10000757, 4), (const, 0x1, 4)` | Integer addition |
| 1399 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x791079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x791079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x791079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x791079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x791079` | **CAST** | `(unique, 0x10000757, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 1417 | `0x791079` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1418 | `0x79107a` | **INT_ADD** | `(unique, 0x1000075f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1419 | `0x79107a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1420 | `0x79107a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1421 | `0x79107a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1422 | `0x79107d` | **CBRANCH** | `` | `(ram, 0x791068, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1423 | `0x791082` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1424 | `0x791082` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1425 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x791082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x791082` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x791082` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x791082` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x791082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1443 | `0x791085` | **BRANCH** | `` | `(ram, 0x791358, 1)` | Unconditional jump to target address |
| | | | | | |
| 1444 | `0x79108c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1445 | `0x79108c` | **CBRANCH** | `` | `(ram, 0x791347, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1446 | `0x791092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1447 | `0x791092` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x791092` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1449 | `0x791095` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1450 | `0x791095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1451 | `0x791095` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1452 | `0x791098` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1453 | `0x791098` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1454 | `0x791098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1455 | `0x791098` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1456 | `0x79109b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1457 | `0x79109b` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1458 | `0x79109b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1459 | `0x79109b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1460 | `0x79109e` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1461 | `0x79109e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1462 | `0x79109e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1463 | `0x7910a1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1464 | `0x7910a1` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1465 | `0x7910a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1466 | `0x7910a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1467 | `0x7910a4` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1468 | `0x7910a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1469 | `0x7910a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1470 | `0x7910a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1471 | `0x7910a8` | **CBRANCH** | `` | `(ram, 0x7910c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1472 | `0x7910aa` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1473 | `0x7910aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_3.md)