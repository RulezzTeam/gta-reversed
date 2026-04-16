_Part 2 of 7_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 772 | `0x78efbb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 773 | `0x78efbb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 774 | `0x78efbb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 775 | `0x78efbb` | **BRANCH** | `` | `(ram, 0x78efbb, 1)` | Unconditional jump to target address |
| 776 | `0x78efbb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x78efbb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f7f, 4), (unique, 0x10000f83, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x78efbb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011b7, 4), (unique, 0x100011bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x78efbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x78efbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x78efbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x78efbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x78efbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x78efbb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 820 | `0x78efbb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 821 | `0x78efbb` | **COPY** | `(unique, 0x10000cc3, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 822 | `0x78efbb` | **COPY** | `(unique, 0x10000f83, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 823 | `0x78efbb` | **COPY** | `(unique, 0x100011bb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 824 | `0x78efc2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 825 | `0x78efc2` | **COPY** | `(unique, 0x10000f5f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 826 | `0x78efc2` | **COPY** | `(unique, 0x10001197, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x78efc5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 828 | `0x78efc5` | **CBRANCH** | `` | `(ram, 0x78efc7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 829 | `0x78efc5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 830 | `0x78efc5` | **INT_ADD** | `(unique, 0x10001407, 4)` | `(unique, 0x10001403, 4), (const, 0x1, 4)` | Integer addition |
| 831 | `0x78efc5` | **INT_ADD** | `(unique, 0x1000140f, 4)` | `(unique, 0x1000140b, 4), (const, 0x1, 4)` | Integer addition |
| 832 | `0x78efc5` | **LOAD** | `(unique, 0x10000c4f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 833 | `0x78efc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001413, 4), (unique, 0x12...` | Store value to memory address |
| 834 | `0x78efc5` | **BRANCH** | `` | `(ram, 0x78efc5, 1)` | Unconditional jump to target address |
| 835 | `0x78efc5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x78efc5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f5f, 4), (unique, 0x10000f63, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x78efc5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001197, 4), (unique, 0x1000119b, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x78efc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x78efc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x78efc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x78efc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x78efc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x78efc5` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c4f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 879 | `0x78efc5` | **COPY** | `(unique, 0x10000cc7, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 880 | `0x78efc5` | **COPY** | `(unique, 0x10000f63, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 881 | `0x78efc5` | **COPY** | `(unique, 0x1000119b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 882 | `0x78efc5` | **CAST** | `(unique, 0x10001403, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 883 | `0x78efc5` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10001407, 4)` | Type cast without changing bit representation |
| 884 | `0x78efc5` | **CAST** | `(unique, 0x1000140b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 885 | `0x78efc5` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000140f, 4)` | Type cast without changing bit representation |
| 886 | `0x78efc5` | **CAST** | `(unique, 0x10001413, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x78efca` | **INT_ADD** | `(unique, 0x1000141b, 4)` | `(unique, 0x10001417, 4), (stack, 0xffffffffffffffc4, 4)` | Integer addition |
| 888 | `0x78efca` | **CAST** | `(unique, 0x10001417, 4)` | `(unique, 0x10000cc3, 4)` | Type cast without changing bit representation |
| 889 | `0x78efca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000141b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x78efcd` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 891 | `0x78efcd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 892 | `0x78efd6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 893 | `0x78efd6` | **COPY** | `(unique, 0x10000f37, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 894 | `0x78efd6` | **COPY** | `(unique, 0x1000116f, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 895 | `0x78efd6` | **COPY** | `(unique, 0x10001227, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 896 | `0x78efd9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 897 | `0x78efd9` | **CBRANCH** | `` | `(ram, 0x78efdb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 898 | `0x78efd9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 899 | `0x78efd9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 900 | `0x78efd9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 901 | `0x78efd9` | **BRANCH** | `` | `(ram, 0x78efd9, 1)` | Unconditional jump to target address |
| 902 | `0x78efd9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x78efd9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f37, 4), (unique, 0x10000f3b, 4)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x78efd9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000116f, 4), (unique, 0x10001173, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10001227, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x78efd9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x78efd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x78efd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x78efd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x78efd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x78efd9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 948 | `0x78efd9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 949 | `0x78efd9` | **COPY** | `(unique, 0x10000d23, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 950 | `0x78efd9` | **COPY** | `(unique, 0x10000d2b, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 951 | `0x78efd9` | **COPY** | `(unique, 0x10000f3b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 952 | `0x78efd9` | **COPY** | `(unique, 0x10001173, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 953 | `0x78efe9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000cc7, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 954 | `0x78efec` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x78efec` | **COPY** | `(unique, 0x10000f07, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 956 | `0x78efec` | **COPY** | `(unique, 0x1000113f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x78efef` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 958 | `0x78efef` | **CBRANCH** | `` | `(ram, 0x78eff1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 959 | `0x78efef` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 960 | `0x78efef` | **INT_ADD** | `(unique, 0x10001423, 4)` | `(unique, 0x1000141f, 4), (const, 0x1, 4)` | Integer addition |
| 961 | `0x78efef` | **INT_ADD** | `(unique, 0x1000142b, 4)` | `(unique, 0x10001427, 4), (const, 0x1, 4)` | Integer addition |
| 962 | `0x78efef` | **LOAD** | `(unique, 0x10000c53, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 963 | `0x78efef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000142f, 4), (unique, 0x12...` | Store value to memory address |
| 964 | `0x78efef` | **BRANCH** | `` | `(ram, 0x78efef, 1)` | Unconditional jump to target address |
| 965 | `0x78efef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x78efef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f07, 4), (unique, 0x10000f0b, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x78efef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000113f, 4), (unique, 0x10001143, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x78efef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x78efef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x78efef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x78efef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x78efef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x78efef` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c53, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1011 | `0x78efef` | **COPY** | `(unique, 0x10000f0b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1012 | `0x78efef` | **COPY** | `(unique, 0x10001143, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1013 | `0x78efef` | **CAST** | `(unique, 0x1000141f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1014 | `0x78efef` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10001423, 4)` | Type cast without changing bit representation |
| 1015 | `0x78efef` | **CAST** | `(unique, 0x10001427, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1016 | `0x78efef` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000142b, 4)` | Type cast without changing bit representation |
| 1017 | `0x78efef` | **CAST** | `(unique, 0x1000142f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x78eff4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a64, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 1019 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x78eff4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x78eff4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x78eff4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x78eff4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1041 | `0x78eff9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1042 | `0x78effb` | **CBRANCH** | `` | `(ram, 0x78f020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1043 | `0x78f009` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1044 | `0x78f00f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a64, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 1045 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x78f00f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x78f00f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x78f00f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x78f00f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1067 | `0x78f014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1068 | `0x78f016` | **CBRANCH** | `` | `(ram, 0x78f020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1069 | `0x78f018` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1070 | `0x78f01b` | **BRANCH** | `` | `(ram, 0x78f0d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1071 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x78f020` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x78f020` | **COPY** | `(unique, 0x10000cd7, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1093 | `0x78f023` | **LOAD** | `(unique, 0x10001433, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1094 | `0x78f023` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1095 | `0x78f023` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x78f02b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10001437, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1097 | `0x78f02b` | **CAST** | `(unique, 0x10001437, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x78f030` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 1099 | `0x78f030` | **COPY** | `(unique, 0x10000ed7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1100 | `0x78f030` | **COPY** | `(unique, 0x1000110f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x78f033` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1102 | `0x78f033` | **CBRANCH** | `` | `(ram, 0x78f035, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x78f033` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1104 | `0x78f033` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1105 | `0x78f033` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1106 | `0x78f033` | **BRANCH** | `` | `(ram, 0x78f033, 1)` | Unconditional jump to target address |
| 1107 | `0x78f033` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x78f033` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ed7, 4), (unique, 0x10000edb, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x78f033` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000110f, 4), (unique, 0x10001113, 4)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x78f033` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x78f033` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x78f033` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x78f033` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cac, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x78f033` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x78f033` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x78f033` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x78f033` | **COPY** | `(unique, 0x10000edb, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1143 | `0x78f033` | **COPY** | `(unique, 0x10001113, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1144 | `0x78f037` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000143b, 4), (const, 0x3, 4)` | Bitwise AND |
| 1145 | `0x78f037` | **COPY** | `(unique, 0x10000eb7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1146 | `0x78f037` | **COPY** | `(unique, 0x100010ef, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1147 | `0x78f037` | **CAST** | `(unique, 0x1000143b, 4)` | `(unique, 0x10000cd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x78f03a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1149 | `0x78f03a` | **CBRANCH** | `` | `(ram, 0x78f03c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1150 | `0x78f03a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1151 | `0x78f03a` | **INT_ADD** | `(unique, 0x10001443, 4)` | `(unique, 0x1000143f, 4), (const, 0x1, 4)` | Integer addition |
| 1152 | `0x78f03a` | **INT_ADD** | `(unique, 0x1000144b, 4)` | `(unique, 0x10001447, 4), (const, 0x1, 4)` | Integer addition |
| 1153 | `0x78f03a` | **LOAD** | `(unique, 0x10000c57, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1154 | `0x78f03a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000144f, 4), (unique, 0x12...` | Store value to memory address |
| 1155 | `0x78f03a` | **BRANCH** | `` | `(ram, 0x78f03a, 1)` | Unconditional jump to target address |
| 1156 | `0x78f03a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x78f03a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000eb7, 4), (unique, 0x10000ebb, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x78f03a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010ef, 4), (unique, 0x100010f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x78f03a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x78f03a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x78f03a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x78f03a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x78f03a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x78f03a` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c57, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1190 | `0x78f03a` | **COPY** | `(unique, 0x10000ccb, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 1191 | `0x78f03a` | **COPY** | `(unique, 0x10000ebb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1192 | `0x78f03a` | **COPY** | `(unique, 0x100010f3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1193 | `0x78f03a` | **CAST** | `(unique, 0x1000143f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1194 | `0x78f03a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10001443, 4)` | Type cast without changing bit representation |
| 1195 | `0x78f03a` | **CAST** | `(unique, 0x10001447, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1196 | `0x78f03a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000144b, 4)` | Type cast without changing bit representation |
| 1197 | `0x78f03a` | **CAST** | `(unique, 0x1000144f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x78f03f` | **LOAD** | `(unique, 0x10001453, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1199 | `0x78f03f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1200 | `0x78f03f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1201 | `0x78f048` | **INT_ADD** | `(unique, 0x1000145b, 4)` | `(unique, 0x10001457, 4), (stack, 0xffffffffffffffc4, 4)` | Integer addition |
| 1202 | `0x78f048` | **CAST** | `(unique, 0x10001457, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1203 | `0x78f048` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000145b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1204 | `0x78f04b` | **INT_ADD** | `(unique, 0x10001467, 4)` | `(unique, 0x1000145f, 4), (unique, 0x10001463, 4)` | Integer addition |
| 1205 | `0x78f04b` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 1206 | `0x78f04b` | **CAST** | `(unique, 0x1000145f, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 1207 | `0x78f04b` | **CAST** | `(unique, 0x10001463, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 1208 | `0x78f04b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0x78f054` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1210 | `0x78f054` | **COPY** | `(unique, 0x10000e9f, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 1211 | `0x78f054` | **COPY** | `(unique, 0x100010d7, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1212 | `0x78f057` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1213 | `0x78f057` | **CBRANCH** | `` | `(ram, 0x78f059, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1214 | `0x78f057` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1215 | `0x78f057` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1216 | `0x78f057` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1217 | `0x78f057` | **BRANCH** | `` | `(ram, 0x78f057, 1)` | Unconditional jump to target address |
| 1218 | `0x78f057` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x78f057` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e9f, 4), (unique, 0x10000ea3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x78f057` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010d7, 4), (unique, 0x100010db, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x78f057` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x78f057` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x78f057` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x78f057` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x78f057` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x78f057` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x78f057` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x78f057` | **COPY** | `(unique, 0x10000cdb, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 1256 | `0x78f057` | **COPY** | `(unique, 0x10000ea3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1257 | `0x78f057` | **COPY** | `(unique, 0x100010db, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1258 | `0x78f05e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000ccb, 4), (const, 0x3, 4)` | Bitwise AND |
| 1259 | `0x78f05e` | **COPY** | `(unique, 0x10000e6f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1260 | `0x78f05e` | **COPY** | `(unique, 0x100010a7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1261 | `0x78f061` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1262 | `0x78f061` | **CBRANCH** | `` | `(ram, 0x78f063, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x78f061` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1264 | `0x78f061` | **INT_ADD** | `(unique, 0x1000146f, 4)` | `(unique, 0x1000146b, 4), (const, 0x1, 4)` | Integer addition |
| 1265 | `0x78f061` | **INT_ADD** | `(unique, 0x10001477, 4)` | `(unique, 0x10001473, 4), (const, 0x1, 4)` | Integer addition |
| 1266 | `0x78f061` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000147b, 4)` | Load value from memory address |
| 1267 | `0x78f061` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000147f, 4), (unique, 0x12...` | Store value to memory address |
| 1268 | `0x78f061` | **BRANCH** | `` | `(ram, 0x78f061, 1)` | Unconditional jump to target address |
| 1269 | `0x78f061` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x78f061` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e6f, 4), (unique, 0x10000e73, 4)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x78f061` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010a7, 4), (unique, 0x100010ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x78f061` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x78f061` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x78f061` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x78f061` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x78f061` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x78f061` | **COPY** | `(unique, 0x10000e73, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1305 | `0x78f061` | **COPY** | `(unique, 0x100010ab, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1306 | `0x78f061` | **CAST** | `(unique, 0x1000146b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1307 | `0x78f061` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000146f, 4)` | Type cast without changing bit representation |
| 1308 | `0x78f061` | **CAST** | `(unique, 0x10001473, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1309 | `0x78f061` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10001477, 4)` | Type cast without changing bit representation |
| 1310 | `0x78f061` | **CAST** | `(unique, 0x1000147b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1311 | `0x78f061` | **CAST** | `(unique, 0x1000147f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x78f063` | **INT_ADD** | `(unique, 0x1000148b, 4)` | `(unique, 0x10001483, 4), (unique, 0x10001487, 4)` | Integer addition |
| 1313 | `0x78f063` | **CAST** | `(unique, 0x10001483, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1314 | `0x78f063` | **CAST** | `(unique, 0x10001487, 4)` | `(unique, 0x10000cdb, 4)` | Type cast without changing bit representation |
| 1315 | `0x78f063` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000148b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x78f06a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000148f, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1317 | `0x78f06a` | **CAST** | `(unique, 0x1000148f, 4)` | `(unique, 0x10000cdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1318 | `0x78f06d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1319 | `0x78f06d` | **COPY** | `(unique, 0x10000e37, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 1320 | `0x78f06d` | **COPY** | `(unique, 0x1000106f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x78f070` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1322 | `0x78f070` | **CBRANCH** | `` | `(ram, 0x78f072, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x78f070` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1324 | `0x78f070` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1325 | `0x78f070` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1326 | `0x78f070` | **BRANCH** | `` | `(ram, 0x78f070, 1)` | Unconditional jump to target address |
| 1327 | `0x78f070` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x78f070` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e37, 4), (unique, 0x10000e3b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x78f070` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000106f, 4), (unique, 0x10001073, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x78f070` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x78f070` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x78f070` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x78f070` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x78f070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x78f070` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1373 | `0x78f070` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x78f070` | **COPY** | `(unique, 0x10000e3b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1375 | `0x78f070` | **COPY** | `(unique, 0x10001073, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1376 | `0x78f074` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10001493, 4), (const, 0x3, 4)` | Bitwise AND |
| 1377 | `0x78f074` | **COPY** | `(unique, 0x10000e0f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1378 | `0x78f074` | **COPY** | `(unique, 0x10001047, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1379 | `0x78f074` | **CAST** | `(unique, 0x10001493, 4)` | `(unique, 0x10000cdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1380 | `0x78f077` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1381 | `0x78f077` | **CBRANCH** | `` | `(ram, 0x78f079, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1382 | `0x78f077` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1383 | `0x78f077` | **INT_ADD** | `(unique, 0x1000149b, 4)` | `(unique, 0x10001497, 4), (const, 0x1, 4)` | Integer addition |
| 1384 | `0x78f077` | **INT_ADD** | `(unique, 0x100014a3, 4)` | `(unique, 0x1000149f, 4), (const, 0x1, 4)` | Integer addition |
| 1385 | `0x78f077` | **LOAD** | `(unique, 0x10000c5b, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1386 | `0x78f077` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014a7, 4), (unique, 0x12...` | Store value to memory address |
| 1387 | `0x78f077` | **BRANCH** | `` | `(ram, 0x78f077, 1)` | Unconditional jump to target address |
| 1388 | `0x78f077` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x78f077` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e0f, 4), (unique, 0x10000e13, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x78f077` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001047, 4), (unique, 0x1000104b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x78f077` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x78f077` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x78f077` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x78f077` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x78f077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x78f077` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c5b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1434 | `0x78f077` | **COPY** | `(unique, 0x10000ccf, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 1435 | `0x78f077` | **COPY** | `(unique, 0x10000e13, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1436 | `0x78f077` | **COPY** | `(unique, 0x1000104b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1437 | `0x78f077` | **CAST** | `(unique, 0x10001497, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1438 | `0x78f077` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000149b, 4)` | Type cast without changing bit representation |
| 1439 | `0x78f077` | **CAST** | `(unique, 0x1000149f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1440 | `0x78f077` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100014a3, 4)` | Type cast without changing bit representation |
| 1441 | `0x78f077` | **CAST** | `(unique, 0x100014a7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1442 | `0x78f081` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1443 | `0x78f084` | **INT_ADD** | `(unique, 0x100014b3, 4)` | `(unique, 0x100014ab, 4), (unique, 0x100014af, 4)` | Integer addition |
| 1444 | `0x78f084` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 1445 | `0x78f084` | **COPY** | `(unique, 0x10000ddf, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 1446 | `0x78f084` | **COPY** | `(unique, 0x10001017, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 1447 | `0x78f084` | **CAST** | `(unique, 0x100014ab, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 1448 | `0x78f084` | **CAST** | `(unique, 0x100014af, 4)` | `(unique, 0x10000cdb, 4)` | Type cast without changing bit representation |
| 1449 | `0x78f084` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100014b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1450 | `0x78f088` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1451 | `0x78f088` | **CBRANCH** | `` | `(ram, 0x78f08a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1452 | `0x78f088` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1453 | `0x78f088` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1454 | `0x78f088` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1455 | `0x78f088` | **BRANCH** | `` | `(ram, 0x78f088, 1)` | Unconditional jump to target address |
| 1456 | `0x78f088` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x78f088` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ddf, 4), (unique, 0x10000de3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x78f088` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001017, 4), (unique, 0x1000101b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x78f088` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x78f088` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x78f088` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x78f088` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x78f088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x78f088` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1502 | `0x78f088` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1503 | `0x78f088` | **COPY** | `(unique, 0x10000d27, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 1504 | `0x78f088` | **COPY** | `(unique, 0x10000d2f, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 1505 | `0x78f088` | **COPY** | `(unique, 0x10000de3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1506 | `0x78f088` | **COPY** | `(unique, 0x1000101b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1507 | `0x78f098` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000ccf, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 1508 | `0x78f09b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 1509 | `0x78f09b` | **COPY** | `(unique, 0x10000daf, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1510 | `0x78f09b` | **COPY** | `(unique, 0x10000fe7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1511 | `0x78f09e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1512 | `0x78f09e` | **CBRANCH** | `` | `(ram, 0x78f0a0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x78f09e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1514 | `0x78f09e` | **INT_ADD** | `(unique, 0x100014bb, 4)` | `(unique, 0x100014b7, 4), (const, 0x1, 4)` | Integer addition |
| 1515 | `0x78f09e` | **INT_ADD** | `(unique, 0x100014c3, 4)` | `(unique, 0x100014bf, 4), (const, 0x1, 4)` | Integer addition |
| 1516 | `0x78f09e` | **LOAD** | `(unique, 0x10000c5f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1517 | `0x78f09e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014c7, 4), (unique, 0x12...` | Store value to memory address |
| 1518 | `0x78f09e` | **BRANCH** | `` | `(ram, 0x78f09e, 1)` | Unconditional jump to target address |
| 1519 | `0x78f09e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x78f09e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000daf, 4), (unique, 0x10000db3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x78f09e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fe7, 4), (unique, 0x10000feb, 4)` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x78f09e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x78f09e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x78f09e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x78f09e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x78f09e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x78f09e` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c5f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1565 | `0x78f09e` | **COPY** | `(unique, 0x10000db3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1566 | `0x78f09e` | **COPY** | `(unique, 0x10000feb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1567 | `0x78f09e` | **CAST** | `(unique, 0x100014b7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1568 | `0x78f09e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100014bb, 4)` | Type cast without changing bit representation |
| 1569 | `0x78f09e` | **CAST** | `(unique, 0x100014bf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1570 | `0x78f09e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100014c3, 4)` | Type cast without changing bit representation |
| 1571 | `0x78f09e` | **CAST** | `(unique, 0x100014c7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1572 | `0x78f0a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a64, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 1573 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x78f0a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x78f0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x78f0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x78f0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e03, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1595 | `0x78f0a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1596 | `0x78f0aa` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1597 | `0x78f0b5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1598 | `0x78f0c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a64, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 1599 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x78f0c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x78f0c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x78f0c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x78f0c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1621 | `0x78f0c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1622 | `0x78f0c9` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1623 | `0x78f0cf` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1624 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x78f0d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1646 | `0x78f0da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 1647 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x78f0da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x78f0da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x78f0da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x78f0da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1669 | `0x78f0df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1670 | `0x78f0e2` | **CBRANCH** | `` | `(ram, 0x78f0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1671 | `0x78f0e6` | **CALL** | `(unique, 0x100014cb, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 1672 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x78f0e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x78f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x78f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x78f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x78f0e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100014cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1695 | `0x78f0ee` | **BRANCH** | `` | `(ram, 0x78f0f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1696 | `0x78f0f0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1697 | `0x78f0f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1698 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)