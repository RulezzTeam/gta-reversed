_Part 2 of 2_ | [Previous part](pcode.md)

---

| 780 | `0x71d319` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x71d319` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 782 | `0x71d31e` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 783 | `0x71d31e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x71d31e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x71d324` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 786 | `0x71d326` | **CBRANCH** | `` | `(ram, 0x71d32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x71d328` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 788 | `0x71d32b` | **BRANCH** | `` | `(ram, 0x71d330, 1)` | Unconditional jump to target address |
| | | | | | |
| 789 | `0x71d32d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 790 | `0x71d330` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 791 | `0x71d338` | **CALL** | `` | `(ram, 0x506ee0, 8), (const, 0x7e, 4), (register, 0x0, 4)` | Direct function call |
| 792 | `0x71d338` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x71d338` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x71d338` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x71d338` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x71d338` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x71d338` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x71d338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x71d338` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x71d344` | **FLOAT_SUB** | `(unique, 0x10000432, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 833 | `0x71d348` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(register, 0x18, 4), (const, 0x140, 4)` | Integer addition |
| 834 | `0x71d348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 835 | `0x71d348` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x71d357` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 837 | `0x71d368` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 838 | `0x71d36d` | **FLOAT_SUB** | `(unique, 0x10000442, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 839 | `0x71d39b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 840 | `0x71d3af` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 841 | `0x71d3d5` | **FLOAT_SUB** | `(unique, 0x10000466, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 842 | `0x71d3dc` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 843 | `0x71d418` | **FLOAT_SUB** | `(unique, 0x10000476, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000282, 4)` | Floating-point subtraction |
| | | | | | |
| 844 | `0x71d424` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 845 | `0x71d446` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 846 | `0x71d482` | **CALL** | `` | `(ram, 0x71b620, 8), (const, 0x1, 4), (stack, 0xffffffffff...` | Direct function call |
| 847 | `0x71d482` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x71d482` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x71d482` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000476, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000432, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000442, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000466, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x71d482` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x71d482` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x71d482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x71d482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x71d482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x71d487` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(register, 0x18, 4), (const, 0x140, 4)` | Integer addition |
| 888 | `0x71d487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 889 | `0x71d487` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x71d48d` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 891 | `0x71d48d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x71d48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x71d490` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 894 | `0x71d496` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| | | | | | |
| 895 | `0x71d49b` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(register, 0x18, 4), (const, 0x140, 4)` | Integer addition |
| 896 | `0x71d49b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 897 | `0x71d49b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x71d49b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x71d49b` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x71d49b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x71d4a1` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 902 | `0x71d4a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 903 | `0x71d4a1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x71d4a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x71d4a1` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x71d4a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x71d4a4` | **BRANCH** | `` | `(ram, 0x71d4c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 908 | `0x71d4a6` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 909 | `0x71d4a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 910 | `0x71d4a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 911 | `0x71d4a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 912 | `0x71d4ab` | **CBRANCH** | `` | `(ram, 0x71d4b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 913 | `0x71d4ad` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 914 | `0x71d4b0` | **BRANCH** | `` | `(ram, 0x71d4b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 915 | `0x71d4b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 916 | `0x71d4b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 917 | `0x71d4bd` | **CALL** | `` | `(ram, 0x506ee0, 8), (const, 0x7b, 4), (register, 0x0, 4)` | Direct function call |
| 918 | `0x71d4bd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x71d4bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x71d4bd` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x71d4bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x71d4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x71d4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x71d4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x71d4bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 958 | `0x71d4c2` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(register, 0x18, 4), (const, 0x140, 4)` | Integer addition |
| 959 | `0x71d4c2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 960 | `0x71d4c2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 961 | `0x71d4c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 962 | `0x71d4c2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x71d4c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x71d4c2` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x71d4c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x71d4cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 967 | `0x71d4cd` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x71d4cd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x71d4cd` | **MULTIEQUAL** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (ram, 0xc72fa8, 4), (ram, 0xc72fa8, 4...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x71d4cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1007 | `0x71d4cf` | **CBRANCH** | `` | `(ram, 0x71cfb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1008 | `0x71d4d5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x71d4d5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x71d4d5` | **MULTIEQUAL** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (ram, 0xc72fa8, 4), (ram, 0xc72fa8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1011 | `0x71d4df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1012 | `0x71d4df` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1013 | `0x71d4df` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1014 | `0x71d4df` | **COPY** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |