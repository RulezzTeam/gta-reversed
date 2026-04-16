_Part 2 of 2_ | [Previous part](pcode.md)

---

| 737 | `0x5830d8` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x5830d9` | **INT2FLOAT** | `(unique, 0x10000517, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 739 | `0x5830ec` | **INT2FLOAT** | `(unique, 0x100006fe, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 740 | `0x5830f6` | **FLOAT_MULT** | `(unique, 0x100006da, 4)` | `(unique, 0x100006fe, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 741 | `0x583102` | **FLOAT_MULT** | `(unique, 0x100006de, 4)` | `(unique, 0x100006da, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 742 | `0x583104` | **FLOAT_SUB** | `(unique, 0x100006f2, 4)` | `(unique, 0x10000517, 4), (unique, 0x100006de, 4)` | Floating-point subtraction |
| | | | | | |
| 743 | `0x58310c` | **INT2FLOAT** | `(unique, 0x1000051f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 744 | `0x583114` | **FLOAT_MULT** | `(unique, 0x100006e2, 4)` | `(unique, 0x100006da, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 745 | `0x58311a` | **FLOAT_ADD** | `(unique, 0x100006e6, 4)` | `(unique, 0x100006e2, 4), (unique, 0x10000517, 4)` | Floating-point addition |
| | | | | | |
| 746 | `0x583122` | **INT2FLOAT** | `(unique, 0x10000712, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 747 | `0x583128` | **FLOAT_MULT** | `(unique, 0x10000706, 4)` | `(unique, 0x10000712, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 748 | `0x58312e` | **FLOAT_MULT** | `(unique, 0x1000070a, 4)` | `(unique, 0x10000706, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 749 | `0x583138` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 750 | `0x583138` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x583138` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x583138` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x583138` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x583138` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x583138` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x583138` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100006e6, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x583138` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100006f2, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 758 | `0x583145` | **FLOAT_SUB** | `(unique, 0x1000052b, 4)` | `(unique, 0x1000051f, 4), (unique, 0x1000070a, 4)` | Floating-point subtraction |
| | | | | | |
| 759 | `0x583161` | **FLOAT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x1000070a, 4), (unique, 0x1000051f, 4)` | Floating-point addition |
| | | | | | |
| 760 | `0x583168` | **CALL** | `` | `(ram, 0x7285b0, 8), (unique, 0x10000557, 4), (stack, 0xff...` | Direct function call |
| 761 | `0x583168` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x583168` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x583168` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x583168` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x583168` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x583168` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x583168` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x583168` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 769 | `0x58316d` | **INT2FLOAT** | `(unique, 0x10000736, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 770 | `0x583176` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 771 | `0x58317b` | **FLOAT_MULT** | `(unique, 0x1000071a, 4)` | `(unique, 0x10000736, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 772 | `0x583181` | **FLOAT_MULT** | `(unique, 0x1000071e, 4)` | `(unique, 0x1000071a, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 773 | `0x58318b` | **FLOAT_SUB** | `(unique, 0x10000722, 4)` | `(unique, 0x10000517, 4), (unique, 0x1000071e, 4)` | Floating-point subtraction |
| | | | | | |
| 774 | `0x583195` | **FLOAT_ADD** | `(unique, 0x10000726, 4)` | `(unique, 0x1000071e, 4), (unique, 0x10000517, 4)` | Floating-point addition |
| | | | | | |
| 775 | `0x5831a4` | **INT2FLOAT** | `(unique, 0x1000075a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 776 | `0x5831ad` | **FLOAT_MULT** | `(unique, 0x1000073e, 4)` | `(unique, 0x1000075a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 777 | `0x5831b3` | **FLOAT_MULT** | `(unique, 0x10000742, 4)` | `(unique, 0x1000073e, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 778 | `0x5831bd` | **FLOAT_SUB** | `(unique, 0x10000746, 4)` | `(unique, 0x1000051f, 4), (unique, 0x10000742, 4)` | Floating-point subtraction |
| | | | | | |
| 779 | `0x5831c4` | **FLOAT_ADD** | `(unique, 0x1000074a, 4)` | `(unique, 0x10000742, 4), (unique, 0x1000051f, 4)` | Floating-point addition |
| | | | | | |
| 780 | `0x5831cb` | **CALL** | `` | `(ram, 0x7285b0, 8), (unique, 0x1000074a, 4), (unique, 0x1...` | Direct function call |
| 781 | `0x5831cb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5831cb` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5831cb` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5831cb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5831cb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5831cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5831cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5831cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x5831d3` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x5831d3` | **MULTIEQUAL** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (ram, 0xbaa350, 1)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x5831d3` | **MULTIEQUAL** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (ram, 0xbaa354, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x5831d3` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x5831d3` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 794 | `0x5831d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 795 | `0x5831d7` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 796 | `0x5831d7` | **COPY** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1)` | Direct copy/assignment of a value |
| 797 | `0x5831d7` | **COPY** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4)` | Direct copy/assignment of a value |
| 798 | `0x5831d7` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 799 | `0x5831d7` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |