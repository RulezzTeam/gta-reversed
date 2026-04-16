_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 792 | `0x799ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x799cab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 794 | `0x799cad` | **CBRANCH** | `` | `(ram, 0x799ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x799caf` | **INT_ADD** | `(unique, 0x10000bc4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 796 | `0x799caf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x799caf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 798 | `0x799caf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x799cb3` | **CBRANCH** | `` | `(ram, 0x799ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x799cb5` | **INT_ADD** | `(unique, 0x10000bcc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 801 | `0x799cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x799cb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x799cba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (unique, 0x17200, 4)` | Direct function call |
| 804 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x799cba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x799cba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x799cba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x799cba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x799cc1` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000bd0, 4)` | Unsigned integer division |
| 823 | `0x799cc1` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x10000bd4, 4)` | Unsigned integer remainder / modulo |
| 824 | `0x799cc1` | **CAST** | `(unique, 0x10000bd0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 825 | `0x799cc1` | **CAST** | `(unique, 0x10000bd4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x799cc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 827 | `0x799cc6` | **CBRANCH** | `` | `(ram, 0x799cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x799ccb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 829 | `0x799ccb` | **PTRSUB** | `(unique, 0x100009b7, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 830 | `0x799ccb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009b7, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 831 | `0x799ccf` | **INT_ADD** | `(unique, 0x10000bd8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 832 | `0x799ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 833 | `0x799ccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x799cd2` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x17200, 4), (unique, 0x1000097f, 4)` | Concatenate two values into a larger one |
| 835 | `0x799cd2` | **COPY** | `(unique, 0x1000097f, 4)` | `(const, 0x87f870, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 836 | `0x799cd7` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0xc03, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 837 | `0x799cdc` | **BRANCH** | `` | `(ram, 0x799c84, 1)` | Unconditional jump to target address |
| | | | | | |
| 838 | `0x799ce1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 839 | `0x799ce3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Integer multiplication |
| | | | | | |
| 840 | `0x799ce7` | **BRANCH** | `` | `(ram, 0x799d0b, 1)` | Unconditional jump to target address |
| 841 | `0x799ce7` | **COPY** | `(unique, 0x10000b3c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 842 | `0x799cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 843 | `0x799cec` | **PTRSUB** | `(unique, 0x100009c7, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 844 | `0x799cec` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009c7, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 845 | `0x799cf0` | **INT_ADD** | `(unique, 0x10000bc8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 846 | `0x799cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 847 | `0x799cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x799cf3` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x17200, 4), (unique, 0x1000097b, 4)` | Concatenate two values into a larger one |
| 849 | `0x799cf3` | **COPY** | `(unique, 0x1000097b, 4)` | `(const, 0x87f850, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 850 | `0x799cf8` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0xc02, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 851 | `0x799cfd` | **BRANCH** | `` | `(ram, 0x799c84, 1)` | Unconditional jump to target address |
| | | | | | |
| 852 | `0x799d02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 853 | `0x799d04` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 854 | `0x799d06` | **BRANCH** | `` | `(ram, 0x799d0b, 1)` | Unconditional jump to target address |
| 855 | `0x799d06` | **COPY** | `(unique, 0x10000b40, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 856 | `0x799d0b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 857 | `0x799d0b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000b3c, 4), (unique, 0x10000b40, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x799d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 876 | `0x799d0e` | **CBRANCH** | `` | `(ram, 0x79a37d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 877 | `0x799d19` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x10000, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 878 | `0x799d19` | **CBRANCH** | `` | `(ram, 0x79a37d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 879 | `0x799d1f` | **INT_ADD** | `(unique, 0x10000be4, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 880 | `0x799d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 881 | `0x799d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x799d24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (unique, 0x17200, 4)` | Direct function call |
| 883 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x799d24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x799d24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x799d24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x799d24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 901 | `0x799d29` | **INT_ADD** | `(unique, 0x10000be8, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 902 | `0x799d29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 903 | `0x799d29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x799d2c` | **INT_ADD** | `(unique, 0x10000bec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc, 4)` | Integer addition |
| 905 | `0x799d2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 906 | `0x799d2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x799d2f` | **INT_ADD** | `(unique, 0x10000bf0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 908 | `0x799d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 909 | `0x799d2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x799d32` | **INT_ADD** | `(unique, 0x10000bf4, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 911 | `0x799d32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 912 | `0x799d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x799d35` | **INT_ADD** | `(unique, 0x10000bf8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc, 4)` | Integer addition |
| 914 | `0x799d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 915 | `0x799d35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x799d38` | **INT_ADD** | `(unique, 0x10000bfc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 917 | `0x799d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 918 | `0x799d38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 919 | `0x799d38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 920 | `0x799d3c` | **CBRANCH** | `` | `(ram, 0x799d49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 921 | `0x799d3e` | **INT_ADD** | `(unique, 0x10000c04, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58, 4)` | Integer addition |
| 922 | `0x799d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x799d3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x799d41` | **INT_ADD** | `(unique, 0x10000c08, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 925 | `0x799d41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 926 | `0x799d41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x799d44` | **INT_ADD** | `(unique, 0x10000c0c, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58, 4)` | Integer addition |
| 928 | `0x799d44` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 929 | `0x799d44` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 930 | `0x799d44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 931 | `0x799d44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x799d47` | **BRANCH** | `` | `(ram, 0x799d4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 933 | `0x799d49` | **INT_ADD** | `(unique, 0x10000c00, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 934 | `0x799d49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 935 | `0x799d49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x799d50` | **INT_ADD** | `(unique, 0x10000c10, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14, 4)` | Integer addition |
| 937 | `0x799d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 938 | `0x799d50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 939 | `0x799d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x799d54` | **INT_ADD** | `(unique, 0x10000c14, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10, 4)` | Integer addition |
| 941 | `0x799d54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 942 | `0x799d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x799d5a` | **CBRANCH** | `` | `(ram, 0x799d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 944 | `0x799d5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 945 | `0x799d5f` | **PTRSUB** | `(unique, 0x100009d7, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 946 | `0x799d5f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009d7, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 947 | `0x799d63` | **INT_ADD** | `(unique, 0x10000c18, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 948 | `0x799d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x799d63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x799d72` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 951 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x799d72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x799d72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x799d72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x799d72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x799d72` | **COPY** | `(unique, 0x10000977, 4)` | `(const, 0x87f82c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x799d7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007c3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 971 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x799d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x799d7a` | **INT_AND** | `(unique, 0x100007c3, 4)` | `(unique, 0x10000c1c, 4), (const, 0x100, 4)` | Bitwise AND |
| 990 | `0x799d7a` | **CAST** | `(unique, 0x10000c1c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x799d7e` | **CBRANCH** | `` | `(ram, 0x799d9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 992 | `0x799d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 993 | `0x799d83` | **PTRSUB** | `(unique, 0x100009e7, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 994 | `0x799d83` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009e7, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 995 | `0x799d87` | **INT_ADD** | `(unique, 0x10000c20, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 996 | `0x799d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 997 | `0x799d87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x799d96` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 999 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x799d96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x799d96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x799d96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x799d96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x799d96` | **COPY** | `(unique, 0x10000973, 4)` | `(const, 0x87f804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1018 | `0x799d9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1019 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x799d9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1037 | `0x799da2` | **CBRANCH** | `` | `(ram, 0x799dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1038 | `0x799da4` | **INT_ADD** | `(unique, 0x10000c24, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 1039 | `0x799da4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1040 | `0x799da4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0x799da9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (unique, 0x17200, 4)` | Direct function call |
| 1042 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x799da9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x799da9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x799da9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x799da9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1060 | `0x799dae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1061 | `0x799db0` | **CBRANCH** | `` | `(ram, 0x799eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1062 | `0x799dbb` | **INT_ADD** | `(unique, 0x10000c28, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1063 | `0x799dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1064 | `0x799dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x799dca` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1066 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x799dca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x799dca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x799dca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x799dca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x799dca` | **COPY** | `(unique, 0x1000096f, 4)` | `(const, 0x87f7e0, 4)` | Direct copy/assignment of a value |
| 1085 | `0x799dca` | **COPY** | `(unique, 0x1000098f, 4)` | `(const, 0x87f940, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1086 | `0x799dd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1087 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x799dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1105 | `0x799dd6` | **CBRANCH** | `` | `(ram, 0x799e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1106 | `0x799dd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1107 | `0x799dd8` | **INT_AND** | `(unique, 0x100007da, 4)` | `(unique, 0x10000c2c, 4), (const, 0x10, 4)` | Bitwise AND |
| 1108 | `0x799dd8` | **CAST** | `(unique, 0x10000c2c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x799ddc` | **CBRANCH** | `` | `(ram, 0x799eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1110 | `0x799de2` | **INT_ADD** | `(unique, 0x10000c30, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 1111 | `0x799de2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1112 | `0x799de2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x799de7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (unique, 0x17200, 4)` | Direct function call |
| 1114 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x799de7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x799de7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x799de7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x799de7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1132 | `0x799dec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1133 | `0x799dee` | **CBRANCH** | `` | `(ram, 0x799eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1134 | `0x799df4` | **INT_ADD** | `(unique, 0x10000c34, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1135 | `0x799df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x799df4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x799e03` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1138 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x799e03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x799e03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x799e03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x799e03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x799e03` | **COPY** | `(unique, 0x1000096b, 4)` | `(const, 0x87f7ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1157 | `0x799e0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1158 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x799e0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1176 | `0x799e0f` | **CBRANCH** | `` | `(ram, 0x799e17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1177 | `0x799e11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1178 | `0x799e15` | **CBRANCH** | `` | `(ram, 0x799e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1179 | `0x799e17` | **INT_ADD** | `(unique, 0x10000c38, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 1180 | `0x799e17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1181 | `0x799e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x799e1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79279c, 8), (unique, 0x17200, 4)` | Direct function call |
| 1183 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x799e1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x799e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x799e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x799e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1201 | `0x799e21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1202 | `0x799e23` | **CBRANCH** | `` | `(ram, 0x799e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1203 | `0x799e28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1204 | `0x799e28` | **PTRSUB** | `(unique, 0x100009f7, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1205 | `0x799e28` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009f7, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1206 | `0x799e2c` | **INT_ADD** | `(unique, 0x10000c3c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1207 | `0x799e2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1208 | `0x799e2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0x799e3b` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1210 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x799e3b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x799e3b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x799e3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x799e3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x799e3b` | **COPY** | `(unique, 0x10000967, 4)` | `(const, 0x87f790, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1229 | `0x799e43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1230 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x799e43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1248 | `0x799e47` | **CBRANCH** | `` | `(ram, 0x799eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1249 | `0x799e49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007f2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1250 | `0x799e49` | **INT_AND** | `(unique, 0x100007f2, 4)` | `(unique, 0x10000c40, 4), (const, 0x2, 4)` | Bitwise AND |
| 1251 | `0x799e49` | **CAST** | `(unique, 0x10000c40, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x799e4d` | **CBRANCH** | `` | `(ram, 0x799eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1253 | `0x799e4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007f6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1254 | `0x799e4f` | **INT_AND** | `(unique, 0x100007f6, 4)` | `(unique, 0x10000c44, 4), (const, 0x1, 4)` | Bitwise AND |
| 1255 | `0x799e4f` | **CAST** | `(unique, 0x10000c44, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x799e53` | **CBRANCH** | `` | `(ram, 0x799e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1257 | `0x799e5a` | **INT_ADD** | `(unique, 0x10000c48, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1258 | `0x799e5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1259 | `0x799e5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x799e69` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1261 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x799e69` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x799e69` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x799e69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x799e69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x799e69` | **COPY** | `(unique, 0x10000963, 4)` | `(const, 0x87f764, 4)` | Direct copy/assignment of a value |
| 1280 | `0x799e69` | **COPY** | `(unique, 0x10000993, 4)` | `(const, 0x87f954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1281 | `0x799e71` | **INT_AND** | `(unique, 0x10000c50, 4)` | `(unique, 0x10000c4c, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 1282 | `0x799e71` | **CAST** | `(unique, 0x10000c4c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1283 | `0x799e71` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1284 | `0x799e75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000803, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1285 | `0x799e75` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x799e75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x799e75` | **INT_AND** | `(unique, 0x10000803, 4)` | `(unique, 0x10000c54, 4), (const, 0x2, 4)` | Bitwise AND |
| 1305 | `0x799e75` | **CAST** | `(unique, 0x10000c54, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x799e79` | **CBRANCH** | `` | `(ram, 0x799eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1307 | `0x799e7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000807, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1308 | `0x799e7b` | **INT_AND** | `(unique, 0x10000807, 4)` | `(unique, 0x10000c58, 4), (const, 0x40, 4)` | Bitwise AND |
| 1309 | `0x799e7b` | **CAST** | `(unique, 0x10000c58, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x799e7f` | **CBRANCH** | `` | `(ram, 0x799ea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1311 | `0x799e86` | **INT_ADD** | `(unique, 0x10000c5c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1312 | `0x799e86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1313 | `0x799e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x799e95` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1315 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x799e95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x799e95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x799e95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x799e95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x799e95` | **COPY** | `(unique, 0x1000095f, 4)` | `(const, 0x87f734, 4)` | Direct copy/assignment of a value |
| 1334 | `0x799e95` | **COPY** | `(unique, 0x10000997, 4)` | `(const, 0x87f954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1335 | `0x799e9d` | **INT_AND** | `(unique, 0x10000c64, 4)` | `(unique, 0x10000c60, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 1336 | `0x799e9d` | **CAST** | `(unique, 0x10000c60, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1337 | `0x799e9d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000c64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x799ea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000814, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1339 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x799ea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x799ea1` | **INT_AND** | `(unique, 0x10000814, 4)` | `(unique, 0x10000c68, 4), (const, 0x2, 4)` | Bitwise AND |
| 1358 | `0x799ea1` | **CAST** | `(unique, 0x10000c68, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1359 | `0x799ea5` | **CBRANCH** | `` | `(ram, 0x799fe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1360 | `0x799eab` | **INT_OR** | `(unique, 0x10000c70, 4)` | `(unique, 0x10000c6c, 4), (const, 0x41, 4)` | Bitwise OR |
| 1361 | `0x799eab` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x799eab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x799eab` | **CAST** | `(unique, 0x10000c6c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1380 | `0x799eab` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000c70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x799eaf` | **BRANCH** | `` | `(ram, 0x799fe4, 1)` | Unconditional jump to target address |
| | | | | | |
| 1382 | `0x799eb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000819, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1383 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x799eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x799eb4` | **INT_AND** | `(unique, 0x10000819, 4)` | `(unique, 0x10000c74, 4), (const, 0x2, 4)` | Bitwise AND |
| 1402 | `0x799eb4` | **CAST** | `(unique, 0x10000c74, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1403 | `0x799eb8` | **CBRANCH** | `` | `(ram, 0x799ee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1404 | `0x799eba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1405 | `0x799ebe` | **CBRANCH** | `` | `(ram, 0x799ee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1406 | `0x799ec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1407 | `0x799ec4` | **CBRANCH** | `` | `(ram, 0x799ee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1408 | `0x799ec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1409 | `0x799ec9` | **PTRSUB** | `(unique, 0x10000a07, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1410 | `0x799ec9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a07, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1411 | `0x799ecd` | **INT_ADD** | `(unique, 0x10000c78, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1412 | `0x799ecd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1413 | `0x799ecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x799edc` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1415 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x799edc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x799edc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x799edc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x799edc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x799edc` | **COPY** | `(unique, 0x1000095b, 4)` | `(const, 0x87f70c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1434 | `0x799ee4` | **INT_AND** | `(unique, 0x10000c80, 4)` | `(unique, 0x10000c7c, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 1435 | `0x799ee4` | **CAST** | `(unique, 0x10000c7c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1436 | `0x799ee4` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000c80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1437 | `0x799ee8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000828, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1438 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x799ee8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x799ee8` | **INT_AND** | `(unique, 0x10000828, 4)` | `(unique, 0x10000c84, 4), (const, 0x40, 4)` | Bitwise AND |
| 1458 | `0x799ee8` | **CAST** | `(unique, 0x10000c84, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1459 | `0x799eec` | **CBRANCH** | `` | `(ram, 0x799f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1460 | `0x799eee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1461 | `0x799ef2` | **CBRANCH** | `` | `(ram, 0x799f16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1462 | `0x799ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1463 | `0x799ef7` | **PTRSUB** | `(unique, 0x10000a17, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1464 | `0x799ef7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a17, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1465 | `0x799efb` | **INT_ADD** | `(unique, 0x10000c88, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1466 | `0x799efb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1467 | `0x799efb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1468 | `0x799f0a` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1469 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x799f0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x799f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x799f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x799f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x799f0a` | **COPY** | `(unique, 0x10000957, 4)` | `(const, 0x87f6e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1488 | `0x799f12` | **INT_AND** | `(unique, 0x10000c90, 4)` | `(unique, 0x10000c8c, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| 1489 | `0x799f12` | **CAST** | `(unique, 0x10000c8c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1490 | `0x799f12` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000c90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1491 | `0x799f16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000836, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1492 | `0x799f16` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x799f16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x799f16` | **INT_AND** | `(unique, 0x10000836, 4)` | `(unique, 0x10000c94, 4), (const, 0x40, 4)` | Bitwise AND |
| 1512 | `0x799f16` | **CAST** | `(unique, 0x10000c94, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1513 | `0x799f1a` | **CBRANCH** | `` | `(ram, 0x799f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1514 | `0x799f1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000083b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1515 | `0x799f1c` | **INT_AND** | `(unique, 0x1000083b, 4)` | `(unique, 0x10000c98, 4), (const, 0x20, 4)` | Bitwise AND |
| 1516 | `0x799f1c` | **CAST** | `(unique, 0x10000c98, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1517 | `0x799f20` | **CBRANCH** | `` | `(ram, 0x799f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1518 | `0x799f25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1519 | `0x799f25` | **PTRSUB** | `(unique, 0x10000a27, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1520 | `0x799f25` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a27, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1521 | `0x799f29` | **INT_ADD** | `(unique, 0x10000c9c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1522 | `0x799f29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1523 | `0x799f29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x799f38` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1525 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x799f38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x799f38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x799f38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x799f38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x799f38` | **COPY** | `(unique, 0x10000953, 4)` | `(const, 0x87f6b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1544 | `0x799f40` | **INT_AND** | `(unique, 0x10000ca4, 4)` | `(unique, 0x10000ca0, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| 1545 | `0x799f40` | **CAST** | `(unique, 0x10000ca0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1546 | `0x799f40` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000ca4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1547 | `0x799f44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000848, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1548 | `0x799f44` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x799f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x799f44` | **INT_AND** | `(unique, 0x10000848, 4)` | `(unique, 0x10000ca8, 4), (const, 0x1, 4)` | Bitwise AND |
| 1568 | `0x799f44` | **CAST** | `(unique, 0x10000ca8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1569 | `0x799f48` | **CBRANCH** | `` | `(ram, 0x799f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1570 | `0x799f4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1571 | `0x799f4d` | **PTRSUB** | `(unique, 0x10000a37, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1572 | `0x799f4d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a37, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1573 | `0x799f51` | **INT_ADD** | `(unique, 0x10000cac, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1574 | `0x799f51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1575 | `0x799f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1576 | `0x799f60` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1577 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x799f60` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x799f60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x799f60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x799f60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x799f60` | **COPY** | `(unique, 0x1000094f, 4)` | `(const, 0x87f690, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1596 | `0x799f68` | **INT_AND** | `(unique, 0x10000cb4, 4)` | `(unique, 0x10000cb0, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 1597 | `0x799f68` | **CAST** | `(unique, 0x10000cb0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1598 | `0x799f68` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000cb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1599 | `0x799f6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000855, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1600 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x799f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x799f6c` | **INT_AND** | `(unique, 0x10000855, 4)` | `(unique, 0x10000cb8, 4), (const, 0x4, 4)` | Bitwise AND |
| 1620 | `0x799f6c` | **CAST** | `(unique, 0x10000cb8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x799f70` | **CBRANCH** | `` | `(ram, 0x799fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1622 | `0x799f72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1623 | `0x799f76` | **CBRANCH** | `` | `(ram, 0x799fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1624 | `0x799f78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1625 | `0x799f7c` | **CBRANCH** | `` | `(ram, 0x799fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1626 | `0x799f7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1627 | `0x799f82` | **CBRANCH** | `` | `(ram, 0x799fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1628 | `0x799f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1629 | `0x799f87` | **PTRSUB** | `(unique, 0x10000a47, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1630 | `0x799f87` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a47, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1631 | `0x799f8b` | **INT_ADD** | `(unique, 0x10000cbc, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1632 | `0x799f8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1633 | `0x799f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1634 | `0x799f9a` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 1635 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x799f9a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)