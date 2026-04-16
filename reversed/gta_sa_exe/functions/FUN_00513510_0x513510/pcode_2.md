_Part 2 of 2_ | [Previous part](pcode.md)

---

| 715 | `0x513b74` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x513b74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x513b80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 718 | `0x513b82` | **FLOAT_MULT** | `(unique, 0x10000918, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8cccb4, 4)` | Floating-point multiplication |
| | | | | | |
| 719 | `0x513b88` | **CBRANCH** | `` | `(ram, 0x513bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 720 | `0x513b8a` | **INT_ADD** | `(unique, 0x10000aef, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 721 | `0x513b8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 722 | `0x513b8a` | **FLOAT_ADD** | `(unique, 0x10000920, 4)` | `(unique, 0x10000918, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 723 | `0x513b8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x513b90` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000920, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 725 | `0x513b9b` | **CBRANCH** | `` | `(ram, 0x513bd0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x513ba7` | **INT_ADD** | `(unique, 0x10000af3, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 727 | `0x513ba7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 728 | `0x513ba7` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x513ba7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x513ba7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x513ba7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x513ba7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x513bb4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 734 | `0x513bb4` | **COPY** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4)` | Direct copy/assignment of a value |
| 735 | `0x513bb4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 736 | `0x513bb4` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 737 | `0x513bb4` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x513bb5` | **INT_ADD** | `(unique, 0x10000aeb, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 739 | `0x513bb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 740 | `0x513bb5` | **FLOAT_SUB** | `(unique, 0x1000091c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000918, 4)` | Floating-point subtraction |
| 741 | `0x513bb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x513bc3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000091c, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 743 | `0x513bc6` | **CBRANCH** | `` | `(ram, 0x513bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x513bca` | **COPY** | `(unique, 0x10000928, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x513bd0` | **MULTIEQUAL** | `(unique, 0x10000924, 4)` | `(unique, 0x10000920, 4), (unique, 0x1000091c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 746 | `0x513bd1` | **INT_ADD** | `(unique, 0x10000af7, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 747 | `0x513bd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 748 | `0x513bd1` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x513bd1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x513bd1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x513bd1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x513bd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x513bdf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 754 | `0x513bdf` | **COPY** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4)` | Direct copy/assignment of a value |
| 755 | `0x513bdf` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 756 | `0x513bdf` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 757 | `0x513bdf` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |