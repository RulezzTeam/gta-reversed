_Part 2 of 2_ | [Previous part](pcode.md)

---

| 773 | `0x5383b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x5383b7` | **CAST** | `(unique, 0x10000422, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 775 | `0x5383b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x5383bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 777 | `0x5383bb` | **PTRSUB** | `(unique, 0x10000266, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 778 | `0x5383bb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000266, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 779 | `0x5383c2` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 780 | `0x5383c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x5383c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x5383c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 783 | `0x5383c7` | **CBRANCH** | `` | `(ram, 0x538428, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x5383c9` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer addition |
| 785 | `0x5383c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x5383c9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 787 | `0x5383c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 788 | `0x5383c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x5383cd` | **CBRANCH** | `` | `(ram, 0x5383d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x5383cf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x5383cf` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 792 | `0x5383cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 793 | `0x5383cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5383cf` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5383cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 796 | `0x5383d3` | **BRANCH** | `` | `(ram, 0x5383fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 797 | `0x5383d5` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 798 | `0x5383d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x5383d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x5383d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 801 | `0x5383da` | **CBRANCH** | `` | `(ram, 0x5383fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x5383dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 803 | `0x5383de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 804 | `0x5383e5` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 805 | `0x5383e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x5383e5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 807 | `0x5383e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5383e5` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5383e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5383e5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5383e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5383e5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5383e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5383e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5383e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5383e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5383e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5383e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x5383ed` | **CALL** | `` | `(ram, 0x410800, 8), (unique, 0x17000, 1), (register, 0x0, 4)` | Direct function call |
| 820 | `0x5383ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5383ed` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5383ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5383ed` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5383ed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5383ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5383ed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5383ed` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5383ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5383ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5383ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5383ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x5383f7` | **CALL** | `` | `(ram, 0x404200, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 833 | `0x5383f7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5383f7` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5383f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5383f7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5383f7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5383f7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5383f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5383f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5383f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5383f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5383f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 844 | `0x5383fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 845 | `0x5383fc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x5383fc` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x5383fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x5383fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 849 | `0x5383ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 850 | `0x538401` | **CBRANCH** | `` | `(ram, 0x538408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 851 | `0x538403` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 852 | `0x538403` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x538406` | **BRANCH** | `` | `(ram, 0x53840b, 1)` | Unconditional jump to target address |
| | | | | | |
| 854 | `0x538408` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 855 | `0x53840b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 856 | `0x53840f` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 857 | `0x53840f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x53840f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x538412` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 860 | `0x538412` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 861 | `0x538412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x538415` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 863 | `0x538415` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000446, 4)` | Floating-point addition |
| 864 | `0x538415` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 865 | `0x538415` | **CAST** | `(unique, 0x10000446, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x538418` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 867 | `0x538423` | **CBRANCH** | `` | `(ram, 0x538428, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x538425` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x538425` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 870 | `0x538425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 871 | `0x538425` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x538425` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x538425` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 874 | `0x538428` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x538428` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x538428` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 877 | `0x53842e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x538432` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 879 | `0x53843c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 880 | `0x53843c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 881 | `0x53843c` | **COPY** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2)` | Direct copy/assignment of a value |
| 882 | `0x53843c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |