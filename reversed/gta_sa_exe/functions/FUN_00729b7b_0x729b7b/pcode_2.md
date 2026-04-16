_Part 2 of 2_ | [Previous part](pcode.md)

---

| 688 | `0x72a1c4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x72a1c4` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x72a1c4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x72a1c4` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (unique, 0x10000453, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x72a1c4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x72a1c4` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 694 | `0x72a1c9` | **INT_AND** | `(unique, 0x10000659, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 695 | `0x72a1c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x72a1f6` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 697 | `0x72a1f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x72a1f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 699 | `0x72a201` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 700 | `0x72a201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x72a201` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x72a204` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 703 | `0x72a204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x72a204` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x72a230` | **FLOAT_MULT** | `(unique, 0x100002f8, 4)` | `(unique, 0x17200, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 706 | `0x72a260` | **CALL** | `` | `(ram, 0x728cb0, 8)` | Direct function call |
| 707 | `0x72a260` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x72a260` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x72a260` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x72a260` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x72a260` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x72a260` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x72a260` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x72a260` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x72a260` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x100002f8, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x72a260` | **INDIRECT** | `(stack, 0x44, 4)` | `(register, 0x0, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x72a268` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 718 | `0x72a268` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 719 | `0x72a268` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x72a26e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 721 | `0x72a26e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 722 | `0x72a26e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 723 | `0x72a26e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 724 | `0x72a26e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 725 | `0x72a26e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 726 | `0x72a26e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 727 | `0x72a26e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 728 | `0x72a26e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 729 | `0x72a26e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 730 | `0x72a26e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 731 | `0x72a26e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 732 | `0x72a26e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 733 | `0x72a26e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 734 | `0x72a26e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 735 | `0x72a26e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ABS** | Floating-point absolute value |
| **RETURN** | Return from current function |