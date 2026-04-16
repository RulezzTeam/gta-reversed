_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 674 | `0x62403c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x62403e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x624040` | **BRANCH** | `` | `(ram, 0x624054, 1)` | Unconditional jump to target address |
| | | | | | |
| 677 | `0x624042` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 678 | `0x624042` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x624047` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 680 | `0x624047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 681 | `0x624047` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x624047` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x624047` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x62404d` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 685 | `0x62404d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x62404d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x624050` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x624054` | **CALL** | `` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 689 | `0x624054` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x624054` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x624054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x624054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x624054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x624054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x624059` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 696 | `0x624059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x624059` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x62405f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 699 | `0x624061` | **CBRANCH** | `` | `(ram, 0x624069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x624063` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 701 | `0x624063` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x624063` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 703 | `0x624063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 704 | `0x624063` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x624063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x624067` | **BRANCH** | `` | `(ram, 0x62406d, 1)` | Unconditional jump to target address |
| | | | | | |
| 707 | `0x624069` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 708 | `0x624069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 709 | `0x624069` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x624069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x62406d` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 712 | `0x62406d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 1)` | Store value to memory address |
| 713 | `0x62406d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x62406d` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x62406d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x624073` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 717 | `0x624073` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 718 | `0x624073` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x624073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x624076` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 721 | `0x624076` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 722 | `0x624076` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x624076` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x62407a` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 725 | `0x62407a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 726 | `0x62407a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x62407a` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x62407a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x62407f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 730 | `0x62407f` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |