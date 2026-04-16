_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 771 | `0x4e9c53` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x118, 4)` | Integer addition |
| 772 | `0x4e9c53` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 773 | `0x4e9c53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000226, 4), (unique, 0x17...` | Store value to memory address |
| 774 | `0x4e9c53` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4e9c53` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4e9c53` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4e9c53` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4e9c53` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4e9c53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4e9c53` | **CAST** | `(unique, 0x10000226, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x4e9c5a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 782 | `0x4e9c5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 783 | `0x4e9c5a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000022a, 1)` | Sign-extend integer to a larger bit-width |
| 784 | `0x4e9c5a` | **CAST** | `(unique, 0x1000022a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x4e9c61` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 786 | `0x4e9c61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 787 | `0x4e9c67` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 788 | `0x4e9c6a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x124, 4)` | Integer addition |
| 789 | `0x4e9c6a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 790 | `0x4e9c6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 791 | `0x4e9c6a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4e9c6a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4e9c6a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4e9c6a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4e9c6a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4e9c6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x4e9c71` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 798 | `0x4e9c71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 799 | `0x4e9c71` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000022b, 1)` | Sign-extend integer to a larger bit-width |
| 800 | `0x4e9c71` | **CAST** | `(unique, 0x1000022b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x4e9c78` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 802 | `0x4e9c78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022c, 4)` | Load value from memory address |
| 803 | `0x4e9c78` | **CAST** | `(unique, 0x1000022c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x4e9c7e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 805 | `0x4e9c81` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer addition |
| 806 | `0x4e9c81` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 807 | `0x4e9c81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000230, 4), (unique, 0x17...` | Store value to memory address |
| 808 | `0x4e9c81` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4e9c81` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4e9c81` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4e9c81` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4e9c81` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4e9c81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4e9c81` | **CAST** | `(unique, 0x10000230, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x4e9c88` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 816 | `0x4e9c88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 817 | `0x4e9c88` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000234, 1)` | Sign-extend integer to a larger bit-width |
| 818 | `0x4e9c88` | **CAST** | `(unique, 0x10000234, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x4e9c8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 820 | `0x4e9c8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 821 | `0x4e9c95` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 822 | `0x4e9c98` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x125, 4)` | Integer addition |
| 823 | `0x4e9c98` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 824 | `0x4e9c98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 825 | `0x4e9c98` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4e9c98` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4e9c98` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4e9c98` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4e9c98` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4e9c98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 831 | `0x4e9c9f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 832 | `0x4e9c9f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4e9c9f` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x4e9c9f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4e9c9f` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x4e9c9f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4e9c9f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x4e9c9f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4e9c9f` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x4e9c9f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4e9c9f` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x4e9c9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4e9c9f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 844 | `0x4e9ca2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 845 | `0x4e9ca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 846 | `0x4e9ca2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4e9ca2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4e9ca2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4e9ca2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4e9ca2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4e9ca2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x4e9ca6` | **CALL** | `` | `(ram, 0x406aad, 8), (register, 0x18, 4), (register, 0x14, 4)` | Direct function call |
| 853 | `0x4e9ca6` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 854 | `0x4e9ca6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4e9ca6` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 856 | `0x4e9ca6` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4e9ca6` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 858 | `0x4e9ca6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4e9ca6` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 860 | `0x4e9ca6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4e9ca6` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 862 | `0x4e9ca6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4e9ca6` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 864 | `0x4e9ca6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4e9ca6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |