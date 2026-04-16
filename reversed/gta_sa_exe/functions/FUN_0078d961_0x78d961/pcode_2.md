_Part 2 of 8_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 776 | `0x78dc0d` | **CBRANCH** | `` | `(ram, 0x78dba5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 777 | `0x78dc0d` | **COPY** | `(unique, 0x100010cb, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x78dc14` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001277, 4), (const, 0x4, 4)` | Integer multiplication |
| 779 | `0x78dc14` | **INT_ADD** | `(unique, 0x1000127b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 780 | `0x78dc14` | **CAST** | `(unique, 0x10001277, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 781 | `0x78dc14` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000127b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x78dc17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 783 | `0x78dc17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 784 | `0x78dc1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 785 | `0x78dc1c` | **INT_ADD** | `(unique, 0x10001283, 4)` | `(unique, 0x1000127f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 786 | `0x78dc1c` | **COPY** | `(unique, 0x100010c7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 787 | `0x78dc1c` | **CAST** | `(unique, 0x1000127f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 788 | `0x78dc1c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10001283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x78dc1d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010c3, 4), (unique, 0x100010c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x78dc1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 815 | `0x78dc20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 816 | `0x78dc20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 817 | `0x78dc23` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 818 | `0x78dc23` | **CBRANCH** | `` | `(ram, 0x78dc14, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x78dc25` | **INT_ADD** | `(unique, 0x1000128b, 4)` | `(unique, 0x10001287, 4), (const, 0x1, 4)` | Integer addition |
| 820 | `0x78dc25` | **CAST** | `(unique, 0x10001287, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 821 | `0x78dc25` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000128b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x78dc28` | **INT_ADD** | `(unique, 0x10001293, 4)` | `(unique, 0x1000128f, 4), (const, 0x1, 4)` | Integer addition |
| 823 | `0x78dc28` | **CAST** | `(unique, 0x1000128f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 824 | `0x78dc28` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x78dc2b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001297, 4), (const, 0x4, 4)` | Integer multiplication |
| 826 | `0x78dc2b` | **INT_ADD** | `(unique, 0x1000129b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 827 | `0x78dc2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 828 | `0x78dc2b` | **CAST** | `(unique, 0x10001297, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 829 | `0x78dc2b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000129b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x78dc2e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 831 | `0x78dc35` | **INT_ADD** | `(unique, 0x100012a3, 4)` | `(unique, 0x1000129f, 4), (const, 0x1, 4)` | Integer addition |
| 832 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x78dc35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x78dc35` | **CAST** | `(unique, 0x1000129f, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 859 | `0x78dc35` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100012a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x78dc3b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 861 | `0x78dc3f` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 862 | `0x78dc42` | **CALL** | `(unique, 0x10001207, 4)` | `(ram, 0x7854fe, 8), (stack, 0xffffffffffffff20, 8)` | Direct function call |
| 863 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x78dc42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x78dc42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x78dc42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x78dc42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x78dc42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x78dc42` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x78dc47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 918 | `0x78dc49` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 919 | `0x78dc4c` | **CBRANCH** | `` | `(ram, 0x78db40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 920 | `0x78dc52` | **INT_ADD** | `(unique, 0x100012ab, 4)` | `(unique, 0x100012a7, 4), (const, 0x1, 4)` | Integer addition |
| 921 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x78dc52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x78dc52` | **CAST** | `(unique, 0x100012a7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 948 | `0x78dc52` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100012ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x78dc58` | **LOAD** | `(unique, 0x100012af, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 950 | `0x78dc58` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 951 | `0x78dc58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 952 | `0x78dc58` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100012af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x78dc5b` | **CBRANCH** | `` | `(ram, 0x78db13, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 954 | `0x78dc61` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 955 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x78dc61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 980 | `0x78dc65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 981 | `0x78dc65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 982 | `0x78dc65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 983 | `0x78dc69` | **CBRANCH** | `` | `(ram, 0x78de03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x78dc6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 985 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x78dc6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x78dc6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1011 | `0x78dc75` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100012b3, 4), (const, 0x4, 4)` | Integer multiplication |
| 1012 | `0x78dc75` | **INT_ADD** | `(unique, 0x100012b7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1013 | `0x78dc75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1014 | `0x78dc75` | **CAST** | `(unique, 0x100012b3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 1015 | `0x78dc75` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1016 | `0x78dc78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1017 | `0x78dc7a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1018 | `0x78dc7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1019 | `0x78dc84` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1020 | `0x78dc87` | **CBRANCH** | `` | `(ram, 0x78ddf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1021 | `0x78dc8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1022 | `0x78dc8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1023 | `0x78dc8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1024 | `0x78dc91` | **CBRANCH** | `` | `(ram, 0x78dce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1025 | `0x78dc93` | **LOAD** | `(unique, 0x100012bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1026 | `0x78dc93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x78dc93` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100012bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x78dc96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1029 | `0x78dc96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1030 | `0x78dc99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1031 | `0x78dc9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1032 | `0x78dc9b` | **INT_ADD** | `(unique, 0x100012bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1033 | `0x78dc9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1034 | `0x78dc9b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1035 | `0x78dc9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1036 | `0x78dc9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1037 | `0x78dca1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1038 | `0x78dca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1039 | `0x78dca6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1040 | `0x78dca6` | **INT_ADD** | `(unique, 0x100012c3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1041 | `0x78dca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1042 | `0x78dca6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1043 | `0x78dca9` | **INT_ADD** | `(unique, 0x100012c7, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 1044 | `0x78dca9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1045 | `0x78dca9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1046 | `0x78dca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1047 | `0x78dca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x78dcad` | **CBRANCH** | `` | `(ram, 0x78dce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1049 | `0x78dcb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x78dcb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1051 | `0x78dcb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1052 | `0x78dcb6` | **CBRANCH** | `` | `(ram, 0x78dce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1053 | `0x78dcb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1054 | `0x78dcb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1055 | `0x78dcbb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1056 | `0x78dcbb` | **INT_ADD** | `(unique, 0x100012cb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1057 | `0x78dcbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1058 | `0x78dcbb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1059 | `0x78dcbe` | **INT_ADD** | `(unique, 0x100012cf, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1060 | `0x78dcbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1061 | `0x78dcbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1062 | `0x78dcbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x78dcc2` | **CBRANCH** | `` | `(ram, 0x78dce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1064 | `0x78dcc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1065 | `0x78dcc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1066 | `0x78dcc7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1067 | `0x78dcc7` | **INT_ADD** | `(unique, 0x100012d3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1068 | `0x78dcc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1069 | `0x78dcc7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x78dcca` | **INT_ADD** | `(unique, 0x100012d7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1071 | `0x78dcca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1072 | `0x78dcca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1073 | `0x78dcca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x78dcce` | **CBRANCH** | `` | `(ram, 0x78dce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1075 | `0x78dcd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1076 | `0x78dcd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1077 | `0x78dcd3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1078 | `0x78dcd3` | **INT_ADD** | `(unique, 0x100012db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1079 | `0x78dcd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1080 | `0x78dcd3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x78dcd6` | **INT_ADD** | `(unique, 0x100012df, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1082 | `0x78dcd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1083 | `0x78dcd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1084 | `0x78dcd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x78dcda` | **CBRANCH** | `` | `(ram, 0x78ddf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x78dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1087 | `0x78dceb` | **CALL** | `(unique, 0x100012e3, 4)` | `(ram, 0x784f82, 8), (const, 0x10000004, 4), (const, 0xfff...` | Direct function call |
| 1088 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x78dceb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x78dceb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x78dceb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x78dceb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x78dceb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x78dd00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (const, 0x34000004, 4), (const, 0xfff...` | Direct function call |
| 1116 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100010f3, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x78dd00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x78dd00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x78dd00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x78dd00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x78dd00` | **COPY** | `(unique, 0x100010f3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1143 | `0x78dd05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1144 | `0x78dd08` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x78dd08` | **COPY** | `(unique, 0x100010ff, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1146 | `0x78dd0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1147 | `0x78dd11` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x78dd11` | **COPY** | `(unique, 0x10001103, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x78dd17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1150 | `0x78dd17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1151 | `0x78dd1a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100012e7, 4), (const, 0x4, 4)` | Integer multiplication |
| 1152 | `0x78dd1a` | **INT_ADD** | `(unique, 0x100012eb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1153 | `0x78dd1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1154 | `0x78dd1a` | **CAST** | `(unique, 0x100012e7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1155 | `0x78dd1a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x78dd1d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1157 | `0x78dd1d` | **INT_ADD** | `(unique, 0x100012ef, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1158 | `0x78dd1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1159 | `0x78dd1d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x78dd26` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 1161 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x78dd26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x78dd26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x78dd26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x78dd26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1187 | `0x78dd2f` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 1188 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x78dd2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x78dd2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x78dd2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x78dd2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1214 | `0x78dd34` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1215 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x78dd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1241 | `0x78dd3b` | **LOAD** | `(unique, 0x100012f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1242 | `0x78dd3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1243 | `0x78dd3b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100012f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1244 | `0x78dd41` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1245 | `0x78dd43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x78dd43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1247 | `0x78dd46` | **CBRANCH** | `` | `(ram, 0x78dd4d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1248 | `0x78dd48` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100012ff, 4), (const, 0x4, 4)` | Integer multiplication |
| 1249 | `0x78dd48` | **INT_ADD** | `(unique, 0x10001303, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1250 | `0x78dd48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1251 | `0x78dd48` | **CAST** | `(unique, 0x100012ff, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1252 | `0x78dd48` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1253 | `0x78dd4b` | **BRANCH** | `` | `(ram, 0x78dd51, 1)` | Unconditional jump to target address |
| | | | | | |
| 1254 | `0x78dd4d` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer subtraction |
| 1255 | `0x78dd4d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100012f7, 4), (const, 0x4, 4)` | Integer multiplication |
| 1256 | `0x78dd4d` | **INT_ADD** | `(unique, 0x100012fb, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1257 | `0x78dd4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1258 | `0x78dd4d` | **CAST** | `(unique, 0x100012f7, 4)` | `(unique, 0x100012f3, 4)` | Type cast without changing bit representation |
| 1259 | `0x78dd4d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100012fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x78dd51` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1261 | `0x78dd56` | **INT_ADD** | `(unique, 0x10001307, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1262 | `0x78dd56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1263 | `0x78dd56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1264 | `0x78dd64` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x1000130b, 4), (const, 0x4, 4)` | Integer multiplication |
| 1265 | `0x78dd64` | **CAST** | `(unique, 0x1000130b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x78dd67` | **INT_ADD** | `(unique, 0x1000130f, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1267 | `0x78dd67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1268 | `0x78dd67` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000130f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x78dd6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1270 | `0x78dd6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1271 | `0x78dd6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 1272 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x78dd6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x78dd6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x78dd6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x78dd6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1298 | `0x78dd77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1299 | `0x78dd77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1300 | `0x78dd7a` | **INT_ADD** | `(unique, 0x10001313, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1301 | `0x78dd7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1302 | `0x78dd7a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x78dd7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1304 | `0x78dd7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1305 | `0x78dd80` | **INT_ADD** | `(unique, 0x10001317, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1306 | `0x78dd80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1307 | `0x78dd80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x78dd83` | **INT_ADD** | `(unique, 0x1000131b, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1309 | `0x78dd83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1310 | `0x78dd83` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000131b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1311 | `0x78dd86` | **INT_ADD** | `(unique, 0x1000131f, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1312 | `0x78dd86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1313 | `0x78dd86` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000131f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x78dd89` | **INT_ADD** | `(unique, 0x10001323, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1315 | `0x78dd89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1316 | `0x78dd89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1317 | `0x78dd8c` | **INT_ADD** | `(unique, 0x10001327, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1318 | `0x78dd8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1319 | `0x78dd8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1320 | `0x78dd8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1321 | `0x78dd92` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1322 | `0x78dd92` | **COPY** | `(unique, 0x10001107, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1323 | `0x78dd98` | **INT_ADD** | `(unique, 0x1000132b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1324 | `0x78dd98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1325 | `0x78dd98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000132b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1326 | `0x78dd9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1327 | `0x78dd9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1328 | `0x78dd9e` | **INT_ADD** | `(unique, 0x1000132f, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1329 | `0x78dd9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1330 | `0x78dd9e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000132f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1331 | `0x78dda1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1332 | `0x78dda1` | **INT_ADD** | `(unique, 0x10001333, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1333 | `0x78dda1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1334 | `0x78dda1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1335 | `0x78dda4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1336 | `0x78dda4` | **INT_ADD** | `(unique, 0x10001337, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1337 | `0x78dda4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1338 | `0x78dda4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1339 | `0x78dda7` | **INT_ADD** | `(unique, 0x1000133f, 4)` | `(unique, 0x1000133b, 4), (const, 0x1, 4)` | Integer addition |
| 1340 | `0x78dda7` | **CAST** | `(unique, 0x1000133b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1341 | `0x78dda7` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000133f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1342 | `0x78ddaa` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x1000096d, 4)` | Unsigned integer less-than (<) |
| 1343 | `0x78ddaa` | **PTRSUB** | `(unique, 0x1000096d, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1344 | `0x78ddae` | **INT_ADD** | `(unique, 0x10001343, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1345 | `0x78ddae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1346 | `0x78ddae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1347 | `0x78ddb1` | **INT_ADD** | `(unique, 0x10001347, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1348 | `0x78ddb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1349 | `0x78ddb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x78ddb4` | **CBRANCH** | `` | `(ram, 0x78dd38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x78ddb4` | **COPY** | `(unique, 0x10001073, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1352 | `0x78ddbb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000134b, 4), (const, 0x4, 4)` | Integer multiplication |
| 1353 | `0x78ddbb` | **INT_ADD** | `(unique, 0x1000134f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1354 | `0x78ddbb` | **CAST** | `(unique, 0x1000134b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1355 | `0x78ddbb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000134f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1356 | `0x78ddbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1357 | `0x78ddbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1358 | `0x78ddc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 1359 | `0x78ddc3` | **INT_ADD** | `(unique, 0x10001357, 4)` | `(unique, 0x10001353, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1360 | `0x78ddc3` | **COPY** | `(unique, 0x1000106f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1361 | `0x78ddc3` | **CAST** | `(unique, 0x10001353, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1362 | `0x78ddc3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1363 | `0x78ddc4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000106f, 4), (unique, 0x10001073, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1364 | `0x78ddc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1365 | `0x78ddc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1366 | `0x78ddca` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 1367 | `0x78ddca` | **CBRANCH** | `` | `(ram, 0x78ddbb, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1368 | `0x78ddd2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000135b, 4), (const, 0x4, 4)` | Integer multiplication |
| 1369 | `0x78ddd2` | **INT_ADD** | `(unique, 0x1000135f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1370 | `0x78ddd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1371 | `0x78ddd2` | **CAST** | `(unique, 0x1000135b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 1372 | `0x78ddd2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000135f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x78ddd8` | **INT_ADD** | `(unique, 0x10001367, 4)` | `(unique, 0x10001363, 4), (const, 0x1, 4)` | Integer addition |
| 1374 | `0x78ddd8` | **CAST** | `(unique, 0x10001363, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 1375 | `0x78ddd8` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10001367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x78dddd` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 1377 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x78dddd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x78dddd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x78dddd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000112f, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x78dddd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x78dddd` | **COPY** | `(unique, 0x1000112f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1404 | `0x78dde2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1405 | `0x78dde2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1406 | `0x78dde2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1407 | `0x78dde2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1408 | `0x78dde5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1409 | `0x78dde5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1410 | `0x78ddeb` | **INT_ADD** | `(unique, 0x1000136f, 4)` | `(unique, 0x1000136b, 4), (const, 0x1, 4)` | Integer addition |
| 1411 | `0x78ddeb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1412 | `0x78ddeb` | **CAST** | `(unique, 0x1000136b, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 1413 | `0x78ddeb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000136f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x78ddee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001373, 4), (const, 0x4, 4)` | Integer multiplication |
| 1415 | `0x78ddee` | **INT_ADD** | `(unique, 0x10001377, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1416 | `0x78ddee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1417 | `0x78ddee` | **CAST** | `(unique, 0x10001373, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1418 | `0x78ddee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x78ddf1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1420 | `0x78ddf4` | **INT_ADD** | `(unique, 0x1000137f, 4)` | `(unique, 0x1000137b, 4), (const, 0x1, 4)` | Integer addition |
| 1421 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x78ddf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x78ddf4` | **CAST** | `(unique, 0x1000137b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 1448 | `0x78ddf4` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000137f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1449 | `0x78ddfa` | **LOAD** | `(unique, 0x10001383, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1450 | `0x78ddfa` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1451 | `0x78ddfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1452 | `0x78ddfa` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1453 | `0x78ddfd` | **CBRANCH** | `` | `(ram, 0x78dc6f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1454 | `0x78de03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001387, 4)` | Load value from memory address |
| 1455 | `0x78de03` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 1456 | `0x78de03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1457 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x78de03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x78de03` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1484 | `0x78de03` | **CAST** | `(unique, 0x10001387, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1485 | `0x78de0a` | **CBRANCH** | `` | `(ram, 0x78e35b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1486 | `0x78de12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1487 | `0x78de12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1488 | `0x78de15` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1489 | `0x78de18` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1490 | `0x78de18` | **CBRANCH** | `` | `(ram, 0x78e030, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1491 | `0x78de1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1492 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x78de1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x78de1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1518 | `0x78de21` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000138b, 4), (const, 0x4, 4)` | Integer multiplication |
| 1519 | `0x78de21` | **INT_ADD** | `(unique, 0x1000138f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1520 | `0x78de21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1521 | `0x78de21` | **CAST** | `(unique, 0x1000138b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 1522 | `0x78de21` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000138f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1523 | `0x78de24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1524 | `0x78de26` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1525 | `0x78de2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1526 | `0x78de30` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1527 | `0x78de33` | **CBRANCH** | `` | `(ram, 0x78e023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1528 | `0x78de39` | **LOAD** | `(unique, 0x10001393, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1529 | `0x78de39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1530 | `0x78de39` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1531 | `0x78de3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1532 | `0x78de3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1533 | `0x78de3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1534 | `0x78de41` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1535 | `0x78de41` | **INT_ADD** | `(unique, 0x10001397, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1536 | `0x78de41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1537 | `0x78de41` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1538 | `0x78de44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1539 | `0x78de46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1540 | `0x78de46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1541 | `0x78de49` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1542 | `0x78de49` | **INT_ADD** | `(unique, 0x1000139b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1543 | `0x78de49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1544 | `0x78de49` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000139b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x78de4c` | **INT_ADD** | `(unique, 0x1000139f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1546 | `0x78de4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1547 | `0x78de4c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 1548 | `0x78de4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1549 | `0x78de4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000139f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1550 | `0x78de50` | **CBRANCH** | `` | `(ram, 0x78e023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1551 | `0x78de56` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1552 | `0x78de5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1553 | `0x78de5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1554 | `0x78de5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1555 | `0x78de5e` | **CBRANCH** | `` | `(ram, 0x78de90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1556 | `0x78de60` | **LOAD** | `(unique, 0x100013a3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1557 | `0x78de60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1558 | `0x78de60` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100013a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1559 | `0x78de63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1560 | `0x78de65` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1561 | `0x78de65` | **INT_ADD** | `(unique, 0x100013a7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1562 | `0x78de65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1563 | `0x78de65` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1564 | `0x78de68` | **INT_ADD** | `(unique, 0x100013ab, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1565 | `0x78de68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1566 | `0x78de68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1567 | `0x78de6b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1568 | `0x78de6e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1569 | `0x78de71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x78de71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1571 | `0x78de74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 1572 | `0x78de76` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1573 | `0x78de76` | **INT_ADD** | `(unique, 0x100013af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1574 | `0x78de76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1575 | `0x78de76` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1576 | `0x78de7c` | **INT_ADD** | `(unique, 0x100013b3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1577 | `0x78de7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1578 | `0x78de7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1579 | `0x78de7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1580 | `0x78de7f` | **CBRANCH** | `` | `(ram, 0x78de90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1581 | `0x78de81` | **INT_ADD** | `(unique, 0x100013bb, 4)` | `(unique, 0x100013b7, 4), (const, 0x1, 4)` | Integer addition |
| 1582 | `0x78de81` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1583 | `0x78de81` | **CAST** | `(unique, 0x100013b7, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 1584 | `0x78de81` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100013bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1585 | `0x78de87` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1586 | `0x78de87` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1587 | `0x78de8b` | **LOAD** | `(unique, 0x100013bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1588 | `0x78de8b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1589 | `0x78de8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1590 | `0x78de8b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100013bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1591 | `0x78de8e` | **CBRANCH** | `` | `(ram, 0x78de71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1592 | `0x78de90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x78de90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x78de90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1595 | `0x78de93` | **LOAD** | `(unique, 0x100013c3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1596 | `0x78de93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1597 | `0x78de93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1598 | `0x78de93` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100013c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1599 | `0x78de96` | **CBRANCH** | `` | `(ram, 0x78e023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1600 | `0x78de9c` | **LOAD** | `(unique, 0x100013c7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1601 | `0x78de9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x78de9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100013c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1603 | `0x78de9f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1604 | `0x78dea3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1605 | `0x78dea7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |

---

[Next part →](pcode_3.md)