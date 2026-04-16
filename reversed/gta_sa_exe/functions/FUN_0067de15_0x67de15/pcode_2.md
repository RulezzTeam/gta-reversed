_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 738 | `0x67e308` | **FLOAT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002fa, 4)` | Floating-point addition |
| | | | | | |
| 739 | `0x67e30e` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 740 | `0x67e30e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x67e30e` | **FLOAT_MULT** | `(unique, 0x100002e6, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 742 | `0x67e30e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x67e311` | **FLOAT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x100002e6, 4), (unique, 0x100002ce, 4)` | Floating-point addition |
| | | | | | |
| 744 | `0x67e31b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x100002da, 4)` | Floating-point less-than |
| | | | | | |
| 745 | `0x67e31e` | **CBRANCH** | `` | `(ram, 0x67e362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x67e320` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| | | | | | |
| 747 | `0x67e32a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 748 | `0x67e333` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| | | | | | |
| 749 | `0x67e337` | **CALLOTHER** | `(unique, 0x100007ae, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 750 | `0x67e337` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100007ae, 10)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x67e339` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (ram, 0xb9acd0, 4)` | Store value to memory address |
| 752 | `0x67e339` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x67e339` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x67e339` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x67e339` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x67e339` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x67e339` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x67e339` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x67e339` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x67e339` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x67e339` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x67e339` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x67e339` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 764 | `0x67e340` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb9acd4, 4)` | Store value to memory address |
| 765 | `0x67e340` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x67e340` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x67e340` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x67e340` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x67e340` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x67e340` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x67e340` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x67e340` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x67e340` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x67e340` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x67e340` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x67e340` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x67e340` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 778 | `0x67e350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb9acd8, 4)` | Store value to memory address |
| 779 | `0x67e350` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x67e350` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x67e350` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x67e350` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x67e350` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x67e350` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x67e350` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x67e350` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x67e350` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x67e350` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x67e350` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x67e350` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x67e350` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x67e353` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 793 | `0x67e353` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 794 | `0x67e353` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x67e353` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x67e353` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x67e353` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x67e353` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x67e353` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x67e353` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x67e353` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x67e353` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x67e353` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x67e353` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x67e353` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x67e355` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x67e355` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x67e355` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x67e355` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 821 | `0x67e35b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (ram, 0xb9acf3, 1)` | Store value to memory address |
| 822 | `0x67e35b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x67e35b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x67e35b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x67e35b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x67e35b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x67e35b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x67e35b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x67e35b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x67e35b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x67e35b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x67e35b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x67e35b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 834 | `0x67e35e` | **COPY** | `(unique, 0x100006f8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x67e362` | **INT_ADD** | `(unique, 0x100007bc, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 836 | `0x67e362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x67e362` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x67e362` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100006f8, 4), (unique, 0x100005b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x67e362` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x67e362` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x67e362` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x67e362` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x67e36b` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 855 | `0x67e36b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x67e36b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x67e36b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x67e36b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x67e36b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x67e36b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x67e36b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x67e36b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x67e36b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x67e36b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x67e36b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x67e36b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x67e36b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x67e36b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x67e36b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 870 | `0x67e389` | **CALL** | `` | `(ram, 0x59af80, 8), (ram, 0xb9acd0, 4), (ram, 0xb9acd4, 4...` | Direct function call |
| 871 | `0x67e389` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x67e389` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x67e389` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x67e389` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x67e389` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x67e389` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x67e389` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x67e389` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x67e389` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x67e389` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x67e389` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x67e389` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x67e389` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x67e389` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x67e389` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 886 | `0x67e39b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (unique, 0x1000064b, 4), (const, 0x0,...` | Direct function call |
| 887 | `0x67e39b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x67e39b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x67e39b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x67e39b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x67e39b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x67e39b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x67e39b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x67e39b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x67e39b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x67e39b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x67e39b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x67e39b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x67e39b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x67e39b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x67e39b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x67e39b` | **PTRSUB** | `(unique, 0x1000064b, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 903 | `0x67e3a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8), (register, 0x0, 4)` | Direct function call |
| 904 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x67e3a3` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x67e3a3` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x67e3a3` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x67e3a3` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x67e3a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x67e3a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x67e3a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 919 | `0x67e3b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x1000065b, 4), (unique, 0x1...` | Direct function call |
| 920 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x67e3b3` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x67e3b3` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x67e3b3` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x67e3b3` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x67e3b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x67e3b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x67e3b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x67e3b3` | **PTRSUB** | `(unique, 0x10000657, 4)` | `(const, 0x0, 4), (const, 0xc195a8, 4)` | Pointer subtraction or struct field offset access |
| 936 | `0x67e3b3` | **PTRSUB** | `(unique, 0x1000065b, 4)` | `(const, 0x0, 4), (const, 0xc195e8, 4)` | Pointer subtraction or struct field offset access |
| 937 | `0x67e3b3` | **COPY** | `(unique, 0x100006d0, 4)` | `(ram, 0xb9ace0, 4)` | Direct copy/assignment of a value |
| 938 | `0x67e3b3` | **COPY** | `(unique, 0x100006d8, 4)` | `(ram, 0xb9ace4, 4)` | Direct copy/assignment of a value |
| 939 | `0x67e3b3` | **COPY** | `(unique, 0x100006e0, 4)` | `(ram, 0xb9ace8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 940 | `0x67e3bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 941 | `0x67e3bd` | **CBRANCH** | `` | `(ram, 0x67e55b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 942 | `0x67e3bd` | **COPY** | `(unique, 0x100006e8, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 943 | `0x67e3d4` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100006d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 944 | `0x67e3e2` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100006d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 945 | `0x67e3ec` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (ram, 0xb9ace0, 4)` | Floating-point less-than |
| | | | | | |
| 946 | `0x67e3ef` | **CBRANCH** | `` | `(ram, 0x67e453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x67e3f5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb9ace0, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 948 | `0x67e400` | **CBRANCH** | `` | `(ram, 0x67e453, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 949 | `0x67e40e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (ram, 0xb9ace4, 4)` | Floating-point less-than |
| | | | | | |
| 950 | `0x67e411` | **CBRANCH** | `` | `(ram, 0x67e453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 951 | `0x67e417` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb9ace4, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 952 | `0x67e422` | **CBRANCH** | `` | `(ram, 0x67e453, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 953 | `0x67e431` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (ram, 0xb9acd0, 4)` | Store value to memory address |
| 954 | `0x67e431` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x67e431` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x67e431` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x67e431` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x67e431` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x67e431` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x67e431` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x67e431` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x67e431` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x67e431` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x67e431` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x67e431` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 966 | `0x67e439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb9acd4, 4)` | Store value to memory address |
| 967 | `0x67e439` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x67e439` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x67e439` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x67e439` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x67e439` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x67e439` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x67e439` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x67e439` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x67e439` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x67e439` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x67e439` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x67e439` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x67e439` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 980 | `0x67e442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb9acd8, 4)` | Store value to memory address |
| 981 | `0x67e442` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x67e442` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x67e442` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x67e442` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x67e442` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x67e442` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x67e442` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x67e442` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x67e442` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x67e442` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x67e442` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x67e442` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x67e442` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 994 | `0x67e44b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (ram, 0xb9acf3, 1)` | Store value to memory address |
| 995 | `0x67e44b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x67e44b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x67e44b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x67e44b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x67e44b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x67e44b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x67e44b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x67e44b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x67e44b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x67e44b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x67e44b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x67e44b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1007 | `0x67e44e` | **BRANCH** | `` | `(ram, 0x67e55b, 1)` | Unconditional jump to target address |
| 1008 | `0x67e44e` | **COPY** | `(unique, 0x100006ec, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1009 | `0x67e453` | **INT_ADD** | `(unique, 0x100007c0, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 1010 | `0x67e453` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1011 | `0x67e453` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x67e456` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1013 | `0x67e458` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1014 | `0x67e45b` | **CBRANCH** | `` | `(ram, 0x67e460, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1015 | `0x67e45d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1016 | `0x67e460` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1017 | `0x67e461` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1018 | `0x67e46b` | **CALL** | `(unique, 0x100007c4, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 1019 | `0x67e46b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x67e46b` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x67e46b` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x67e46b` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x67e46b` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x67e46b` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x67e46b` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x67e46b` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x67e46b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x67e46b` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x67e46b` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x67e46b` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x67e46b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x67e46b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x67e46b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x67e46b` | **PTRSUB** | `(unique, 0x10000653, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| 1035 | `0x67e46b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x67e474` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1037 | `0x67e474` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1038 | `0x67e477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1039 | `0x67e484` | **FLOAT_MULT** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (unique, 0x100006d8, 4)` | Floating-point multiplication |
| | | | | | |
| 1040 | `0x67e494` | **FLOAT_MULT** | `(unique, 0x10000496, 4)` | `(unique, 0x17200, 4), (unique, 0x100006d0, 4)` | Floating-point multiplication |
| | | | | | |
| 1041 | `0x67e49b` | **FLOAT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x10000496, 4), (unique, 0x1000048a, 4)` | Floating-point addition |
| | | | | | |
| 1042 | `0x67e49f` | **FLOAT_MULT** | `(unique, 0x1000046a, 4)` | `(unique, 0x100006e0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 1043 | `0x67e4a5` | **FLOAT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000046a, 4), (unique, 0x10000482, 4)` | Floating-point addition |
| | | | | | |
| 1044 | `0x67e4a7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000046e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1045 | `0x67e4b2` | **CBRANCH** | `` | `(ram, 0x67e4d6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x67e4b8` | **FLOAT_MULT** | `(unique, 0x100004aa, 4)` | `(unique, 0x100006d0, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1047 | `0x67e4c6` | **FLOAT_MULT** | `(unique, 0x100004b6, 4)` | `(unique, 0x100006d8, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1048 | `0x67e4d0` | **FLOAT_MULT** | `(unique, 0x10000416, 4)` | `(unique, 0x100006e0, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1049 | `0x67e4d6` | **MULTIEQUAL** | `(unique, 0x10000402, 4)` | `(unique, 0x100006e0, 4), (unique, 0x10000416, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x67e4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100004aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x67e4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1052 | `0x67e4da` | **INT_ADD** | `(unique, 0x100007c8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1053 | `0x67e4da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1054 | `0x67e4da` | **FLOAT_MULT** | `(unique, 0x10000456, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1055 | `0x67e4da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x67e4df` | **INT_ADD** | `(unique, 0x100007cc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1057 | `0x67e4df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1058 | `0x67e4df` | **FLOAT_MULT** | `(unique, 0x10000426, 4)` | `(unique, 0x10000402, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1059 | `0x67e4df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x67e4e2` | **FLOAT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (unique, 0x10000456, 4)` | Floating-point addition |
| | | | | | |
| 1061 | `0x67e4e8` | **INT_ADD** | `(unique, 0x100007d0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1062 | `0x67e4e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1063 | `0x67e4e8` | **FLOAT_MULT** | `(unique, 0x10000442, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1064 | `0x67e4e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x67e4eb` | **FLOAT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x10000442, 4), (unique, 0x1000042a, 4)` | Floating-point addition |
| | | | | | |
| 1066 | `0x67e4f5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x10000436, 4)` | Floating-point less-than |
| | | | | | |
| 1067 | `0x67e4f8` | **CBRANCH** | `` | `(ram, 0x67e55b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x67e4f8` | **COPY** | `(unique, 0x100006f0, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1069 | `0x67e4fa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| | | | | | |
| 1070 | `0x67e504` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1071 | `0x67e50d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| | | | | | |
| 1072 | `0x67e511` | **CALLOTHER** | `(unique, 0x100007d4, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 1073 | `0x67e511` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100007d4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x67e513` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (ram, 0xb9acd0, 4)` | Store value to memory address |
| 1075 | `0x67e513` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x67e513` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x67e513` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x67e513` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x67e513` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x67e513` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x67e513` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x67e513` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x67e513` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x67e513` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x67e513` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x67e513` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1087 | `0x67e51a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb9acd4, 4)` | Store value to memory address |
| 1088 | `0x67e51a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x67e51a` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x67e51a` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x67e51a` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x67e51a` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x67e51a` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x67e51a` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x67e51a` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x67e51a` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x67e51a` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x67e51a` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x67e51a` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x67e51a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1101 | `0x67e52a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb9acd8, 4)` | Store value to memory address |
| 1102 | `0x67e52a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x67e52a` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x67e52a` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x67e52a` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x67e52a` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x67e52a` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x67e52a` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x67e52a` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x67e52a` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x67e52a` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x67e52a` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x67e52a` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x67e52a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1115 | `0x67e531` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 1116 | `0x67e531` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1117 | `0x67e531` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x67e531` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x67e531` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x67e531` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x67e531` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x67e531` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x67e531` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x67e531` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x67e531` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x67e531` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x67e531` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x67e531` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1129 | `0x67e539` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (ram, 0xb9acf3, 1)` | Store value to memory address |
| 1130 | `0x67e539` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x67e539` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x67e539` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x67e539` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x67e539` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x67e539` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x67e539` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x67e539` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x67e539` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x67e539` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x67e539` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x67e539` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1142 | `0x67e53c` | **BRANCH** | `` | `(ram, 0x67e55b, 1)` | Unconditional jump to target address |
| 1143 | `0x67e53c` | **COPY** | `(unique, 0x100006f4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1144 | `0x67e53e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1145 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4), (ram, 0xc19628, 4...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4), (ram, 0xc1962c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x67e53e` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4), (ram, 0xc19630, 4...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x67e53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000568, 4), (unique, 0x10000568, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x67e53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000574, 4), (unique, 0x10000574, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x67e53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000580, 4), (unique, 0x10000580, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1160 | `0x67e540` | **CBRANCH** | `` | `(ram, 0x67e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1161 | `0x67e542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1162 | `0x67e545` | **CBRANCH** | `` | `(ram, 0x67e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1163 | `0x67e547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1164 | `0x67e54a` | **CBRANCH** | `` | `(ram, 0x67e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1165 | `0x67e54c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1166 | `0x67e54f` | **CBRANCH** | `` | `(ram, 0x67e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1167 | `0x67e551` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1168 | `0x67e554` | **CBRANCH** | `` | `(ram, 0x67e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1169 | `0x67e556` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9acf1, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1170 | `0x67e559` | **CBRANCH** | `` | `(ram, 0x67e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1171 | `0x67e55b` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1172 | `0x67e55b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1173 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4), (ram, 0xc19628, 4...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4), (ram, 0xc1962c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x67e55b` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4), (ram, 0xc19630, 4...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x67e55b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100006e4, 4), (unique, 0x100006e8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x67e55b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x67e55b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x67e55b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x67e55b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1190 | `0x67e55e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1191 | `0x67e561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1192 | `0x67e564` | **CBRANCH** | `` | `(ram, 0x67e580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1193 | `0x67e56c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffff, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 1194 | `0x67e56c` | **CBRANCH** | `` | `(ram, 0x67e580, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1195 | `0x67e570` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1196 | `0x67e570` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x67e570` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x67e570` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x67e570` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x67e570` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x67e570` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x67e570` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x67e570` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x67e570` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x67e570` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x67e570` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x67e570` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x67e570` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x67e570` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x67e570` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1211 | `0x67e575` | **INT_ADD** | `(unique, 0x100007e2, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 1212 | `0x67e575` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1213 | `0x67e575` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1214 | `0x67e57d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 2)` | Store value to memory address |
| 1215 | `0x67e57d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x67e57d` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x67e57d` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x67e57d` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x67e57d` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x67e57d` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x67e57d` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x67e57d` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x67e57d` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x67e57d` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x67e57d` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x67e57d` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1227 | `0x67e58e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100005b2, 4)` | Direct copy/assignment of a value |
| 1228 | `0x67e58e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005b6, 2)` | Direct copy/assignment of a value |
| 1229 | `0x67e58e` | **COPY** | `(ram, 0xb9acd0, 4)` | `(unique, 0x100005b8, 4)` | Direct copy/assignment of a value |
| 1230 | `0x67e58e` | **COPY** | `(ram, 0xb9acd4, 4)` | `(unique, 0x100005bc, 4)` | Direct copy/assignment of a value |
| 1231 | `0x67e58e` | **COPY** | `(ram, 0xb9acd8, 4)` | `(unique, 0x100005c0, 4)` | Direct copy/assignment of a value |
| 1232 | `0x67e58e` | **COPY** | `(ram, 0xb9ace0, 4)` | `(unique, 0x100005c4, 4)` | Direct copy/assignment of a value |
| 1233 | `0x67e58e` | **COPY** | `(ram, 0xb9ace4, 4)` | `(unique, 0x100005c8, 4)` | Direct copy/assignment of a value |
| 1234 | `0x67e58e` | **COPY** | `(ram, 0xb9ace8, 4)` | `(unique, 0x100005cc, 4)` | Direct copy/assignment of a value |
| 1235 | `0x67e58e` | **COPY** | `(ram, 0xb9acf1, 1)` | `(unique, 0x100005d0, 1)` | Direct copy/assignment of a value |
| 1236 | `0x67e58e` | **COPY** | `(ram, 0xb9acf3, 1)` | `(unique, 0x100005d1, 1)` | Direct copy/assignment of a value |
| 1237 | `0x67e58e` | **COPY** | `(ram, 0xc19628, 4)` | `(unique, 0x100005d2, 4)` | Direct copy/assignment of a value |
| 1238 | `0x67e58e` | **COPY** | `(ram, 0xc1962c, 4)` | `(unique, 0x100005d6, 4)` | Direct copy/assignment of a value |
| 1239 | `0x67e58e` | **COPY** | `(ram, 0xc19630, 4)` | `(unique, 0x100005da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1240 | `0x67e599` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1241 | `0x67e599` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1242 | `0x67e599` | **COPY** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4)` | Direct copy/assignment of a value |
| 1243 | `0x67e599` | **COPY** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4)` | Direct copy/assignment of a value |
| 1244 | `0x67e599` | **COPY** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4)` | Direct copy/assignment of a value |
| 1245 | `0x67e599` | **COPY** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4)` | Direct copy/assignment of a value |
| 1246 | `0x67e599` | **COPY** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4)` | Direct copy/assignment of a value |
| 1247 | `0x67e599` | **COPY** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4)` | Direct copy/assignment of a value |
| 1248 | `0x67e599` | **COPY** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1)` | Direct copy/assignment of a value |
| 1249 | `0x67e599` | **COPY** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1)` | Direct copy/assignment of a value |
| 1250 | `0x67e599` | **COPY** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4)` | Direct copy/assignment of a value |
| 1251 | `0x67e599` | **COPY** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4)` | Direct copy/assignment of a value |
| 1252 | `0x67e599` | **COPY** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1253 | `0x67e59a` | **INT_ADD** | `(unique, 0x10000792, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1254 | `0x67e59a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1255 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4), (ram, 0xc19628, 4...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4), (ram, 0xc1962c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x67e59a` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4), (ram, 0xc19630, 4...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x67e59a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000568, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x67e59a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000574, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x67e59a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000580, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x67e59a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x67e59d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1272 | `0x67e5a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1273 | `0x67e5a3` | **CBRANCH** | `` | `(ram, 0x67e5bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1274 | `0x67e5ad` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffff, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 1275 | `0x67e5ad` | **CBRANCH** | `` | `(ram, 0x67e5bc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1276 | `0x67e5b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1277 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x67e5b1` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x67e5b1` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x67e5b1` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x67e5b1` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x67e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x67e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x67e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1292 | `0x67e5b6` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 1293 | `0x67e5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1294 | `0x67e5b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1295 | `0x67e5b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 2)` | Store value to memory address |
| 1296 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x67e5b9` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x67e5b9` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x67e5b9` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x67e5b9` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1308 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4), (ram, 0xc19628, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4), (ram, 0xc1962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x67e5bc` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4), (ram, 0xc19630, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1320 | `0x67e5bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x67e5c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1322 | `0x67e5c8` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1323 | `0x67e5c8` | **COPY** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4)` | Direct copy/assignment of a value |
| 1324 | `0x67e5c8` | **COPY** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4)` | Direct copy/assignment of a value |
| 1325 | `0x67e5c8` | **COPY** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4)` | Direct copy/assignment of a value |
| 1326 | `0x67e5c8` | **COPY** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4)` | Direct copy/assignment of a value |
| 1327 | `0x67e5c8` | **COPY** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4)` | Direct copy/assignment of a value |
| 1328 | `0x67e5c8` | **COPY** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4)` | Direct copy/assignment of a value |
| 1329 | `0x67e5c8` | **COPY** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1)` | Direct copy/assignment of a value |
| 1330 | `0x67e5c8` | **COPY** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1)` | Direct copy/assignment of a value |
| 1331 | `0x67e5c8` | **COPY** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4)` | Direct copy/assignment of a value |
| 1332 | `0x67e5c8` | **COPY** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4)` | Direct copy/assignment of a value |
| 1333 | `0x67e5c8` | **COPY** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1334 | `0x67e5c9` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1335 | `0x67e5c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1336 | `0x67e5c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x67e5cc` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1338 | `0x67e5cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1339 | `0x67e5d2` | **CBRANCH** | `` | `(ram, 0x67e5eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1340 | `0x67e5dc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffff, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 1341 | `0x67e5dc` | **CBRANCH** | `` | `(ram, 0x67e5eb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1342 | `0x67e5e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1343 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x67e5e0` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x67e5e0` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x67e5e0` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x67e5e0` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x67e5e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x67e5e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x67e5e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1358 | `0x67e5e5` | **INT_ADD** | `(unique, 0x1000077e, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 1359 | `0x67e5e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1360 | `0x67e5e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0x67e5e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 2)` | Store value to memory address |
| 1362 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x67e5e8` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x67e5e8` | **INDIRECT** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x67e5e8` | **INDIRECT** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x67e5e8` | **INDIRECT** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1374 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4), (ram, 0xb9acd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4), (ram, 0xb9acd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4), (ram, 0xb9acd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4), (ram, 0xb9ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4), (ram, 0xb9ace4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4), (ram, 0xb9ace8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1), (ram, 0xb9acf1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4), (ram, 0xc19628, 4), (ram, 0xc19628, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4), (ram, 0xc1962c, 4), (ram, 0xc1962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x67e5eb` | **MULTIEQUAL** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4), (ram, 0xc19630, 4), (ram, 0xc19630, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1386 | `0x67e5ec` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1387 | `0x67e5f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1388 | `0x67e5f4` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1389 | `0x67e5f4` | **COPY** | `(ram, 0xb9acd0, 4)` | `(ram, 0xb9acd0, 4)` | Direct copy/assignment of a value |
| 1390 | `0x67e5f4` | **COPY** | `(ram, 0xb9acd4, 4)` | `(ram, 0xb9acd4, 4)` | Direct copy/assignment of a value |
| 1391 | `0x67e5f4` | **COPY** | `(ram, 0xb9acd8, 4)` | `(ram, 0xb9acd8, 4)` | Direct copy/assignment of a value |
| 1392 | `0x67e5f4` | **COPY** | `(ram, 0xb9ace0, 4)` | `(ram, 0xb9ace0, 4)` | Direct copy/assignment of a value |
| 1393 | `0x67e5f4` | **COPY** | `(ram, 0xb9ace4, 4)` | `(ram, 0xb9ace4, 4)` | Direct copy/assignment of a value |
| 1394 | `0x67e5f4` | **COPY** | `(ram, 0xb9ace8, 4)` | `(ram, 0xb9ace8, 4)` | Direct copy/assignment of a value |
| 1395 | `0x67e5f4` | **COPY** | `(ram, 0xb9acf1, 1)` | `(ram, 0xb9acf1, 1)` | Direct copy/assignment of a value |
| 1396 | `0x67e5f4` | **COPY** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1)` | Direct copy/assignment of a value |
| 1397 | `0x67e5f4` | **COPY** | `(ram, 0xc19628, 4)` | `(ram, 0xc19628, 4)` | Direct copy/assignment of a value |
| 1398 | `0x67e5f4` | **COPY** | `(ram, 0xc1962c, 4)` | `(ram, 0xc1962c, 4)` | Direct copy/assignment of a value |
| 1399 | `0x67e5f4` | **COPY** | `(ram, 0xc19630, 4)` | `(ram, 0xc19630, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |