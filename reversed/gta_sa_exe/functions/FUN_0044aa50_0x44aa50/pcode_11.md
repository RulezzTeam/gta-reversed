_Part 11 of 13_ | [Previous part](pcode_10.md) | [Next part](pcode_12.md)

---

| 8683 | `0x44c428` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 8684 | `0x44c428` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8685 | `0x44c428` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8686 | `0x44c428` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8687 | `0x44c428` | **MULTIEQUAL** | `(unique, 0x100017d4, 1)` | `(unique, 0x100017d7, 1), (unique, 0x100017d7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8688 | `0x44c434` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x45840800, 4), (unique, 0x10001abd, 4)` | Floating-point less-than |
| 8689 | `0x44c434` | **CAST** | `(unique, 0x10001abd, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8690 | `0x44c437` | **CBRANCH** | `` | `(ram, 0x44c447, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8691 | `0x44c439` | **BOOL_NEGATE** | `(unique, 0x100017d5, 1)` | `(unique, 0x100017d4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 8692 | `0x44c43b` | **CBRANCH** | `` | `(ram, 0x44c447, 1), (unique, 0x100017d5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8693 | `0x44c43d` | **INT_ADD** | `(unique, 0x10001ac1, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8694 | `0x44c43d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8695 | `0x44c43d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 8696 | `0x44c43d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ac1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8697 | `0x44c441` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8698 | `0x44c447` | **INT_ADD** | `(unique, 0x10001ac5, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 8699 | `0x44c447` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8700 | `0x44c447` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ac5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8701 | `0x44c44b` | **COPY** | `(stack, 0xfffffffffffffe04, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8702 | `0x44c44e` | **INT_ADD** | `(unique, 0x10001ac9, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8703 | `0x44c44e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 8704 | `0x44c44e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8705 | `0x44c44e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8706 | `0x44c44e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8707 | `0x44c44e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8708 | `0x44c44e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8709 | `0x44c44e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8710 | `0x44c44e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8711 | `0x44c44e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8712 | `0x44c44e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8713 | `0x44c44e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8714 | `0x44c44e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8715 | `0x44c44e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8716 | `0x44c44e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 8717 | `0x44c44e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ac9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8718 | `0x44c452` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4489f0, 8), (unique, 0x17000, 1), (const, 0x3, 4)` | Direct function call |
| 8719 | `0x44c452` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8720 | `0x44c452` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8721 | `0x44c452` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8722 | `0x44c452` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8723 | `0x44c452` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8724 | `0x44c452` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8725 | `0x44c452` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8726 | `0x44c452` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8727 | `0x44c452` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8728 | `0x44c452` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8729 | `0x44c452` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8730 | `0x44c452` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8731 | `0x44c452` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8732 | `0x44c452` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8733 | `0x44c452` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8734 | `0x44c452` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8735 | `0x44c452` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 8736 | `0x44c452` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8737 | `0x44c457` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 8738 | `0x44c45d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10001812, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8739 | `0x44c45d` | **PTRSUB** | `(unique, 0x10001812, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8740 | `0x44c465` | **CALL** | `` | `(ram, 0x449a50, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 8741 | `0x44c465` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8742 | `0x44c465` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8743 | `0x44c465` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8744 | `0x44c465` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8745 | `0x44c465` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8746 | `0x44c465` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8747 | `0x44c465` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8748 | `0x44c465` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8749 | `0x44c465` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8750 | `0x44c465` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8751 | `0x44c465` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8752 | `0x44c465` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8753 | `0x44c465` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8754 | `0x44c465` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8755 | `0x44c465` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8756 | `0x44c465` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 8757 | `0x44c465` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8758 | `0x44c474` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8759 | `0x44c474` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8760 | `0x44c474` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 8761 | `0x44c474` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 8762 | `0x44c474` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 8763 | `0x44c474` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 8764 | `0x44c474` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 8765 | `0x44c474` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 8766 | `0x44c474` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 8767 | `0x44c474` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 8768 | `0x44c474` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 8769 | `0x44c474` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 8770 | `0x44c474` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 8771 | `0x44c474` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8772 | `0x44c477` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8773 | `0x44c481` | **CALL** | `(unique, 0x10001a61, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8774 | `0x44c481` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8775 | `0x44c481` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8776 | `0x44c481` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8777 | `0x44c481` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8778 | `0x44c481` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8779 | `0x44c481` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8780 | `0x44c481` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8781 | `0x44c481` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8782 | `0x44c481` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8783 | `0x44c481` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8784 | `0x44c481` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8785 | `0x44c481` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8786 | `0x44c481` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8787 | `0x44c481` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8788 | `0x44c481` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8789 | `0x44c481` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 8790 | `0x44c481` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8791 | `0x44c486` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8792 | `0x44c492` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8793 | `0x44c492` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8794 | `0x44c492` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8795 | `0x44c492` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8796 | `0x44c492` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8797 | `0x44c492` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8798 | `0x44c492` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8799 | `0x44c492` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8800 | `0x44c492` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8801 | `0x44c492` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8802 | `0x44c492` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8803 | `0x44c492` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8804 | `0x44c492` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8805 | `0x44c492` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8806 | `0x44c492` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8807 | `0x44c492` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 8808 | `0x44c492` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8809 | `0x44c497` | **INT_ADD** | `(unique, 0x10001a65, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 8810 | `0x44c497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8811 | `0x44c497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8812 | `0x44c49a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8813 | `0x44c4a3` | **CALL** | `(unique, 0x10001a69, 10)` | `(ram, 0x447d80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 8814 | `0x44c4a3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8815 | `0x44c4a3` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8816 | `0x44c4a3` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8817 | `0x44c4a3` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8818 | `0x44c4a3` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8819 | `0x44c4a3` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8820 | `0x44c4a3` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8821 | `0x44c4a3` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8822 | `0x44c4a3` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8823 | `0x44c4a3` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8824 | `0x44c4a3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8825 | `0x44c4a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8826 | `0x44c4a3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8827 | `0x44c4a3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8828 | `0x44c4a3` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8829 | `0x44c4a3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 8830 | `0x44c4a3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001a69, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8831 | `0x44c4a8` | **FLOAT2FLOAT** | `(unique, 0x10001a73, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 8832 | `0x44c4a8` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001a73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8833 | `0x44c4ac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8834 | `0x44c4b6` | **COPY** | `(unique, 0x100017ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8835 | `0x44c4b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8836 | `0x44c4b8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8837 | `0x44c4b8` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8838 | `0x44c4b8` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8839 | `0x44c4b8` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8840 | `0x44c4b8` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8841 | `0x44c4b8` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8842 | `0x44c4b8` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8843 | `0x44c4b8` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8844 | `0x44c4b8` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8845 | `0x44c4b8` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8846 | `0x44c4b8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8847 | `0x44c4b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8848 | `0x44c4b8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8849 | `0x44c4b8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0xa900, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8850 | `0x44c4b8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8851 | `0x44c4b8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8852 | `0x44c4b8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8853 | `0x44c4bd` | **INT_ADD** | `(unique, 0x10001a77, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 8854 | `0x44c4bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8855 | `0x44c4bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8856 | `0x44c4c0` | **FLOAT_SUB** | `(unique, 0x100017dd, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 8857 | `0x44c4c9` | **INT_ADD** | `(unique, 0x10001a7b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 8858 | `0x44c4c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8859 | `0x44c4c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8860 | `0x44c4ce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100017dd, 4)` | Floating-point less-than |
| | | | | | |
| 8861 | `0x44c4d1` | **CBRANCH** | `` | `(ram, 0x44c4f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8862 | `0x44c4d3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8863 | `0x44c4dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8864 | `0x44c4dd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8865 | `0x44c4dd` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8866 | `0x44c4dd` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8867 | `0x44c4dd` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8868 | `0x44c4dd` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8869 | `0x44c4dd` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8870 | `0x44c4dd` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8871 | `0x44c4dd` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8872 | `0x44c4dd` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8873 | `0x44c4dd` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8874 | `0x44c4dd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8875 | `0x44c4dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8876 | `0x44c4dd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8877 | `0x44c4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8878 | `0x44c4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8879 | `0x44c4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 8880 | `0x44c4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8881 | `0x44c4e2` | **INT_ADD** | `(unique, 0x10001a7f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 8882 | `0x44c4e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8883 | `0x44c4e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8884 | `0x44c4e5` | **INT_ADD** | `(unique, 0x10001a83, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 8885 | `0x44c4e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8886 | `0x44c4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8887 | `0x44c4ed` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 8888 | `0x44c4f0` | **CBRANCH** | `` | `(ram, 0x44c4f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8889 | `0x44c4f2` | **COPY** | `(unique, 0x100017ee, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8890 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8891 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 8892 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8893 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8894 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 8895 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 8896 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 8897 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 8898 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 8899 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 8900 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8901 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8902 | `0x44c4f4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 8903 | `0x44c4f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 8904 | `0x44c4f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8905 | `0x44c4f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8906 | `0x44c4f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8907 | `0x44c4f4` | **MULTIEQUAL** | `(unique, 0x100017ec, 1)` | `(unique, 0x100017ef, 1), (unique, 0x100017ef, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8908 | `0x44c4f8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001a87, 4), (const, 0x45610000, 4)` | Floating-point less-than |
| 8909 | `0x44c4f8` | **CAST** | `(unique, 0x10001a87, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8910 | `0x44c503` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8911 | `0x44c50b` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x100017ec, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8912 | `0x44c511` | **INT_ADD** | `(unique, 0x10001a8b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 8913 | `0x44c511` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8914 | `0x44c511` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8915 | `0x44c516` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4489f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 8916 | `0x44c516` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8917 | `0x44c516` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8918 | `0x44c516` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8919 | `0x44c516` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8920 | `0x44c516` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8921 | `0x44c516` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8922 | `0x44c516` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8923 | `0x44c516` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8924 | `0x44c516` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8925 | `0x44c516` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8926 | `0x44c516` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8927 | `0x44c516` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8928 | `0x44c516` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8929 | `0x44c516` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8930 | `0x44c516` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8931 | `0x44c516` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 8932 | `0x44c516` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8933 | `0x44c51b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 8934 | `0x44c521` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10001816, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8935 | `0x44c521` | **PTRSUB** | `(unique, 0x10001816, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8936 | `0x44c529` | **CALL** | `` | `(ram, 0x448330, 8), (register, 0x0, 4)` | Direct function call |
| 8937 | `0x44c529` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8938 | `0x44c529` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8939 | `0x44c529` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8940 | `0x44c529` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8941 | `0x44c529` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8942 | `0x44c529` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8943 | `0x44c529` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8944 | `0x44c529` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8945 | `0x44c529` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8946 | `0x44c529` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8947 | `0x44c529` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8948 | `0x44c529` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8949 | `0x44c529` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8950 | `0x44c529` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8951 | `0x44c529` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8952 | `0x44c529` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 8953 | `0x44c529` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8954 | `0x44c52e` | **INT_ADD** | `(unique, 0x10001a8f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 8955 | `0x44c52e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8956 | `0x44c52e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8957 | `0x44c533` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4489f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 8958 | `0x44c533` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8959 | `0x44c533` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8960 | `0x44c533` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8961 | `0x44c533` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8962 | `0x44c533` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8963 | `0x44c533` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8964 | `0x44c533` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8965 | `0x44c533` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8966 | `0x44c533` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8967 | `0x44c533` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8968 | `0x44c533` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8969 | `0x44c533` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8970 | `0x44c533` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8971 | `0x44c533` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8972 | `0x44c533` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8973 | `0x44c533` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8974 | `0x44c533` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8975 | `0x44c538` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 8976 | `0x44c53e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000181a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8977 | `0x44c53e` | **PTRSUB** | `(unique, 0x1000181a, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8978 | `0x44c546` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4485c0, 8), (register, 0x0, 4)` | Direct function call |
| 8979 | `0x44c546` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8980 | `0x44c546` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8981 | `0x44c546` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8982 | `0x44c546` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8983 | `0x44c546` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8984 | `0x44c546` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8985 | `0x44c546` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8986 | `0x44c546` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8987 | `0x44c546` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8988 | `0x44c546` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8989 | `0x44c546` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8990 | `0x44c546` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8991 | `0x44c546` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8992 | `0x44c546` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8993 | `0x44c546` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8994 | `0x44c546` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 8995 | `0x44c546` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8996 | `0x44c54b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8997 | `0x44c54d` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8998 | `0x44c554` | **INT_ADD** | `(unique, 0x10001a93, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8999 | `0x44c554` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 9000 | `0x44c554` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9001 | `0x44c554` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9002 | `0x44c554` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9003 | `0x44c554` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9004 | `0x44c554` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9005 | `0x44c554` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9006 | `0x44c554` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9007 | `0x44c554` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9008 | `0x44c554` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9009 | `0x44c554` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9010 | `0x44c554` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9011 | `0x44c554` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9012 | `0x44c554` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 9013 | `0x44c554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9014 | `0x44c561` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9015 | `0x44c561` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 9016 | `0x44c561` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 9017 | `0x44c561` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 9018 | `0x44c561` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 9019 | `0x44c561` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 9020 | `0x44c561` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 9021 | `0x44c561` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 9022 | `0x44c561` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 9023 | `0x44c561` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 9024 | `0x44c561` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 9025 | `0x44c561` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 9026 | `0x44c561` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 9027 | `0x44c561` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9028 | `0x44c564` | **INT_ADD** | `(unique, 0x10001a29, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 9029 | `0x44c564` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9030 | `0x44c564` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9031 | `0x44c571` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 9032 | `0x44c578` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9033 | `0x44c582` | **CALL** | `(unique, 0x10001a2d, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 9034 | `0x44c582` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9035 | `0x44c582` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9036 | `0x44c582` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9037 | `0x44c582` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9038 | `0x44c582` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9039 | `0x44c582` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9040 | `0x44c582` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9041 | `0x44c582` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9042 | `0x44c582` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9043 | `0x44c582` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9044 | `0x44c582` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9045 | `0x44c582` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9046 | `0x44c582` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9047 | `0x44c582` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9048 | `0x44c582` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9049 | `0x44c582` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9050 | `0x44c582` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9051 | `0x44c587` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9052 | `0x44c593` | **CALL** | `(unique, 0x10001a31, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 9053 | `0x44c593` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9054 | `0x44c593` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9055 | `0x44c593` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9056 | `0x44c593` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9057 | `0x44c593` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9058 | `0x44c593` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9059 | `0x44c593` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9060 | `0x44c593` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9061 | `0x44c593` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9062 | `0x44c593` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9063 | `0x44c593` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9064 | `0x44c593` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9065 | `0x44c593` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9066 | `0x44c593` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9067 | `0x44c593` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9068 | `0x44c593` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 9069 | `0x44c593` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9070 | `0x44c598` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9071 | `0x44c5a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 9072 | `0x44c5a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9073 | `0x44c5a4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9074 | `0x44c5a4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9075 | `0x44c5a4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9076 | `0x44c5a4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9077 | `0x44c5a4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9078 | `0x44c5a4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9079 | `0x44c5a4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9080 | `0x44c5a4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9081 | `0x44c5a4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9082 | `0x44c5a4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9083 | `0x44c5a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9084 | `0x44c5a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9085 | `0x44c5a4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9086 | `0x44c5a4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| 9087 | `0x44c5a4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9088 | `0x44c5a9` | **INT_ADD** | `(unique, 0x10001a35, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 9089 | `0x44c5a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9090 | `0x44c5a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9091 | `0x44c5ac` | **INT_ADD** | `(unique, 0x10001a39, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 9092 | `0x44c5ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9093 | `0x44c5ac` | **FLOAT_ADD** | `(unique, 0x10001458, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 9094 | `0x44c5ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9095 | `0x44c5b1` | **FLOAT_MULT** | `(unique, 0x1000145c, 4)` | `(unique, 0x10001458, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 9096 | `0x44c5b7` | **INT_ADD** | `(unique, 0x10001a3d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 9097 | `0x44c5b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9098 | `0x44c5b7` | **FLOAT_SUB** | `(unique, 0x10001460, 4)` | `(unique, 0xa900, 4), (unique, 0x1000145c, 4)` | Floating-point subtraction |
| 9099 | `0x44c5b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9100 | `0x44c5ba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9101 | `0x44c5c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 9102 | `0x44c5c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9103 | `0x44c5c6` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9104 | `0x44c5c6` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9105 | `0x44c5c6` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9106 | `0x44c5c6` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9107 | `0x44c5c6` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9108 | `0x44c5c6` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9109 | `0x44c5c6` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9110 | `0x44c5c6` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9111 | `0x44c5c6` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9112 | `0x44c5c6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9113 | `0x44c5c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9114 | `0x44c5c6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9115 | `0x44c5c6` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x10001460, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9116 | `0x44c5c6` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9117 | `0x44c5c6` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| 9118 | `0x44c5c6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9119 | `0x44c5cb` | **INT_ADD** | `(unique, 0x10001a41, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 9120 | `0x44c5cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9121 | `0x44c5cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9122 | `0x44c5ce` | **INT_ADD** | `(unique, 0x10001a45, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 9123 | `0x44c5ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9124 | `0x44c5ce` | **FLOAT_ADD** | `(unique, 0x10001480, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 9125 | `0x44c5ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9126 | `0x44c5d4` | **FLOAT_MULT** | `(unique, 0x10001484, 4)` | `(unique, 0x10001480, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 9127 | `0x44c5da` | **INT_ADD** | `(unique, 0x10001a49, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 9128 | `0x44c5da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9129 | `0x44c5da` | **FLOAT_SUB** | `(unique, 0x10001488, 4)` | `(unique, 0xa900, 4), (unique, 0x10001484, 4)` | Floating-point subtraction |
| 9130 | `0x44c5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9131 | `0x44c5dd` | **FLOAT_MULT** | `(unique, 0x1000148c, 4)` | `(unique, 0x10001488, 4), (stack, 0xfffffffffffffe30, 4)` | Floating-point multiplication |
| | | | | | |
| 9132 | `0x44c5e1` | **INT_ADD** | `(unique, 0x10001a4d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 9133 | `0x44c5e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9134 | `0x44c5e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9135 | `0x44c5e4` | **INT_ADD** | `(unique, 0x10001a51, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 9136 | `0x44c5e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9137 | `0x44c5e4` | **FLOAT_ADD** | `(unique, 0x100014c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 9138 | `0x44c5e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9139 | `0x44c5e7` | **FLOAT_MULT** | `(unique, 0x100014b8, 4)` | `(unique, 0x100014c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 9140 | `0x44c5ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9141 | `0x44c5ed` | **FLOAT_SUB** | `(unique, 0x100014b4, 4)` | `(unique, 0xa900, 4), (unique, 0x100014b8, 4)` | Floating-point subtraction |
| | | | | | |
| 9142 | `0x44c5f0` | **INT_ADD** | `(unique, 0x10001a55, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 9143 | `0x44c5f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9144 | `0x44c5f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9145 | `0x44c5f3` | **INT_ADD** | `(unique, 0x10001a59, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 9146 | `0x44c5f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9147 | `0x44c5f3` | **FLOAT_ADD** | `(unique, 0x100014dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 9148 | `0x44c5f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9149 | `0x44c5f6` | **FLOAT_MULT** | `(unique, 0x100014d4, 4)` | `(unique, 0x100014dc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 9150 | `0x44c5fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9151 | `0x44c5fc` | **FLOAT_SUB** | `(unique, 0x100014d0, 4)` | `(unique, 0xa900, 4), (unique, 0x100014d4, 4)` | Floating-point subtraction |
| | | | | | |
| 9152 | `0x44c5fe` | **FLOAT_MULT** | `(unique, 0x100014ac, 4)` | `(unique, 0x100014d0, 4), (unique, 0x100014b4, 4)` | Floating-point multiplication |
| | | | | | |
| 9153 | `0x44c600` | **FLOAT_ADD** | `(unique, 0x1000149c, 4)` | `(unique, 0x100014ac, 4), (unique, 0x1000148c, 4)` | Floating-point addition |
| | | | | | |
| 9154 | `0x44c60a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000149c, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9155 | `0x44c60d` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9156 | `0x44c613` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f, 1)` | Bitwise AND |
| 9157 | `0x44c613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9158 | `0x44c61a` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9159 | `0x44c623` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 9160 | `0x44c623` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9161 | `0x44c623` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9162 | `0x44c623` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9163 | `0x44c623` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9164 | `0x44c623` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9165 | `0x44c623` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9166 | `0x44c623` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9167 | `0x44c623` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9168 | `0x44c623` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9169 | `0x44c623` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9170 | `0x44c623` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9171 | `0x44c623` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9172 | `0x44c623` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9173 | `0x44c623` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9174 | `0x44c623` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9175 | `0x44c623` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9176 | `0x44c623` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9177 | `0x44c62e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x447720, 8), (register, 0x0, 4)` | Direct function call |
| 9178 | `0x44c62e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9179 | `0x44c62e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9180 | `0x44c62e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9181 | `0x44c62e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9182 | `0x44c62e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9183 | `0x44c62e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9184 | `0x44c62e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9185 | `0x44c62e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9186 | `0x44c62e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9187 | `0x44c62e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9188 | `0x44c62e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9189 | `0x44c62e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9190 | `0x44c62e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9191 | `0x44c62e` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9192 | `0x44c62e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9193 | `0x44c62e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| 9194 | `0x44c62e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x13fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9195 | `0x44c633` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9196 | `0x44c635` | **CBRANCH** | `` | `(ram, 0x44c652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9197 | `0x44c63a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 9198 | `0x44c63a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9199 | `0x44c63a` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9200 | `0x44c63a` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9201 | `0x44c63a` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9202 | `0x44c63a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9203 | `0x44c63a` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9204 | `0x44c63a` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9205 | `0x44c63a` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9206 | `0x44c63a` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9207 | `0x44c63a` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9208 | `0x44c63a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9209 | `0x44c63a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9210 | `0x44c63a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9211 | `0x44c63a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9212 | `0x44c63a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9213 | `0x44c63a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| 9214 | `0x44c63a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1410, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9215 | `0x44c645` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448ee0, 8), (register, 0x0, 4)` | Direct function call |
| 9216 | `0x44c645` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9217 | `0x44c645` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9218 | `0x44c645` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9219 | `0x44c645` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9220 | `0x44c645` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9221 | `0x44c645` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9222 | `0x44c645` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9223 | `0x44c645` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9224 | `0x44c645` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9225 | `0x44c645` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9226 | `0x44c645` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9227 | `0x44c645` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9228 | `0x44c645` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9229 | `0x44c645` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9230 | `0x44c645` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9231 | `0x44c645` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| 9232 | `0x44c645` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1420, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9233 | `0x44c64a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9234 | `0x44c64c` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9235 | `0x44c652` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9236 | `0x44c652` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 9237 | `0x44c652` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9238 | `0x44c652` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9239 | `0x44c652` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 9240 | `0x44c652` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 9241 | `0x44c652` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 9242 | `0x44c652` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 9243 | `0x44c652` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 9244 | `0x44c652` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 9245 | `0x44c652` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9246 | `0x44c652` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9247 | `0x44c652` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 9248 | `0x44c652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 9249 | `0x44c652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 9250 | `0x44c652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 9251 | `0x44c652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9252 | `0x44c655` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x449100, 8), (const, 0x0, 4)` | Direct function call |
| 9253 | `0x44c655` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9254 | `0x44c655` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9255 | `0x44c655` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9256 | `0x44c655` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9257 | `0x44c655` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9258 | `0x44c655` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9259 | `0x44c655` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9260 | `0x44c655` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9261 | `0x44c655` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9262 | `0x44c655` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9263 | `0x44c655` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9264 | `0x44c655` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9265 | `0x44c655` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9266 | `0x44c655` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9267 | `0x44c655` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9268 | `0x44c655` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| 9269 | `0x44c655` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9270 | `0x44c65a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9271 | `0x44c65a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 9272 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9273 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 9274 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9275 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9276 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 9277 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 9278 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 9279 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 9280 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 9281 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 9282 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9283 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9284 | `0x44c65a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9285 | `0x44c65c` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9286 | `0x44c662` | **INT_ADD** | `(unique, 0x10001fd8, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 9287 | `0x44c662` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9288 | `0x44c662` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 9289 | `0x44c662` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1...` | SSA phi-node: merge values from multiple contro... |
| 9290 | `0x44c662` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 9291 | `0x44c662` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 9292 | `0x44c662` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 9293 | `0x44c662` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1...` | SSA phi-node: merge values from multiple contro... |
| 9294 | `0x44c662` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1...` | SSA phi-node: merge values from multiple contro... |
| 9295 | `0x44c662` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1...` | SSA phi-node: merge values from multiple contro... |
| 9296 | `0x44c662` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 9297 | `0x44c662` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 9298 | `0x44c662` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 9299 | `0x44c662` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 9300 | `0x44c662` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 9301 | `0x44c662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9302 | `0x44c666` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 9303 | `0x44c668` | **INT_ADD** | `(unique, 0x10001fdc, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 9304 | `0x44c668` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 9305 | `0x44c668` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9306 | `0x44c668` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9307 | `0x44c668` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9308 | `0x44c668` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9309 | `0x44c668` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9310 | `0x44c668` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9311 | `0x44c668` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9312 | `0x44c668` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9313 | `0x44c668` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9314 | `0x44c668` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9315 | `0x44c668` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9316 | `0x44c668` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9317 | `0x44c668` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified thro... |
| 9318 | `0x44c668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9319 | `0x44c66b` | **INT_ADD** | `(unique, 0x10001fe0, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 9320 | `0x44c66b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 9321 | `0x44c66b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9322 | `0x44c66b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9323 | `0x44c66b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9324 | `0x44c66b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9325 | `0x44c66b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9326 | `0x44c66b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9327 | `0x44c66b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9328 | `0x44c66b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9329 | `0x44c66b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9330 | `0x44c66b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9331 | `0x44c66b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9332 | `0x44c66b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9333 | `0x44c66b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 9334 | `0x44c66b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9335 | `0x44c678` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9336 | `0x44c678` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 9337 | `0x44c678` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 9338 | `0x44c678` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 9339 | `0x44c678` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 9340 | `0x44c678` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 9341 | `0x44c678` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 9342 | `0x44c678` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 9343 | `0x44c678` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 9344 | `0x44c678` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 9345 | `0x44c678` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 9346 | `0x44c678` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 9347 | `0x44c678` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 9348 | `0x44c678` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9349 | `0x44c67e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 9350 | `0x44c67e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9351 | `0x44c67e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9352 | `0x44c67e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9353 | `0x44c67e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9354 | `0x44c67e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9355 | `0x44c67e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9356 | `0x44c67e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9357 | `0x44c67e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9358 | `0x44c67e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9359 | `0x44c67e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9360 | `0x44c67e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9361 | `0x44c67e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9362 | `0x44c67e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9363 | `0x44c67e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9364 | `0x44c67e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 9365 | `0x44c67e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9366 | `0x44c686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9367 | `0x44c688` | **CBRANCH** | `` | `(ram, 0x44c69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9368 | `0x44c68d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 9369 | `0x44c68d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9370 | `0x44c68d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9371 | `0x44c68d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9372 | `0x44c68d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9373 | `0x44c68d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9374 | `0x44c68d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9375 | `0x44c68d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9376 | `0x44c68d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9377 | `0x44c68d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9378 | `0x44c68d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9379 | `0x44c68d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9380 | `0x44c68d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9381 | `0x44c68d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9382 | `0x44c68d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9383 | `0x44c68d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 9384 | `0x44c68d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9385 | `0x44c695` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 9386 | `0x44c695` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9387 | `0x44c695` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 9388 | `0x44c695` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9389 | `0x44c695` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9390 | `0x44c695` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 9391 | `0x44c695` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 9392 | `0x44c695` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 9393 | `0x44c695` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 9394 | `0x44c695` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 9395 | `0x44c695` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 9396 | `0x44c695` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9397 | `0x44c695` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9398 | `0x44c695` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 9399 | `0x44c695` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 9400 | `0x44c695` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 9401 | `0x44c695` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9402 | `0x44c698` | **CALL** | `` | `(ram, 0x449220, 8), (register, 0x0, 4)` | Direct function call |
| 9403 | `0x44c698` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9404 | `0x44c698` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9405 | `0x44c698` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9406 | `0x44c698` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9407 | `0x44c698` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9408 | `0x44c698` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9409 | `0x44c698` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9410 | `0x44c698` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9411 | `0x44c698` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9412 | `0x44c698` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9413 | `0x44c698` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9414 | `0x44c698` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9415 | `0x44c698` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9416 | `0x44c698` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9417 | `0x44c698` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 9418 | `0x44c698` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9419 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 9420 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1...` | SSA phi-node: merge values from multiple contro... |
| 9421 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 9422 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 9423 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 9424 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1...` | SSA phi-node: merge values from multiple contro... |
| 9425 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1...` | SSA phi-node: merge values from multiple contro... |
| 9426 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1...` | SSA phi-node: merge values from multiple contro... |
| 9427 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 9428 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 9429 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 9430 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 9431 | `0x44c69d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 9432 | `0x44c69d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 9433 | `0x44c69d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 9434 | `0x44c69d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9435 | `0x44c69f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a750, 8)` | Direct function call |
| 9436 | `0x44c69f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9437 | `0x44c69f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9438 | `0x44c69f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9439 | `0x44c69f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9440 | `0x44c69f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9441 | `0x44c69f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9442 | `0x44c69f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9443 | `0x44c69f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9444 | `0x44c69f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9445 | `0x44c69f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9446 | `0x44c69f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9447 | `0x44c69f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9448 | `0x44c69f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9449 | `0x44c69f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9450 | `0x44c69f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 9451 | `0x44c69f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9452 | `0x44c6a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9453 | `0x44c6a6` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9454 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9455 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 9456 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9457 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9458 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 9459 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 9460 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 9461 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 9462 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 9463 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 9464 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9465 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9466 | `0x44c6ac` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9467 | `0x44c6ad` | **INT_ADD** | `(unique, 0x10001f60, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 9468 | `0x44c6ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 9469 | `0x44c6ad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9470 | `0x44c6ad` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9471 | `0x44c6ad` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9472 | `0x44c6ad` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9473 | `0x44c6ad` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9474 | `0x44c6ad` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9475 | `0x44c6ad` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9476 | `0x44c6ad` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9477 | `0x44c6ad` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9478 | `0x44c6ad` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9479 | `0x44c6ad` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9480 | `0x44c6ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9481 | `0x44c6ad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 9482 | `0x44c6ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9483 | `0x44c6ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9484 | `0x44c6ba` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 9485 | `0x44c6ba` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 9486 | `0x44c6ba` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 9487 | `0x44c6ba` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 9488 | `0x44c6ba` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 9489 | `0x44c6ba` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 9490 | `0x44c6ba` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 9491 | `0x44c6ba` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 9492 | `0x44c6ba` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 9493 | `0x44c6ba` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 9494 | `0x44c6ba` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 9495 | `0x44c6ba` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 9496 | `0x44c6ba` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9497 | `0x44c6c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 9498 | `0x44c6c0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9499 | `0x44c6c0` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9500 | `0x44c6c0` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9501 | `0x44c6c0` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9502 | `0x44c6c0` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9503 | `0x44c6c0` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9504 | `0x44c6c0` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9505 | `0x44c6c0` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9506 | `0x44c6c0` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9507 | `0x44c6c0` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9508 | `0x44c6c0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9509 | `0x44c6c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9510 | `0x44c6c0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9511 | `0x44c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9512 | `0x44c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 9513 | `0x44c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9514 | `0x44c6cb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x447720, 8), (register, 0x0, 4)` | Direct function call |
| 9515 | `0x44c6cb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9516 | `0x44c6cb` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9517 | `0x44c6cb` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9518 | `0x44c6cb` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9519 | `0x44c6cb` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9520 | `0x44c6cb` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9521 | `0x44c6cb` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9522 | `0x44c6cb` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9523 | `0x44c6cb` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9524 | `0x44c6cb` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9525 | `0x44c6cb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9526 | `0x44c6cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9527 | `0x44c6cb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9528 | `0x44c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9529 | `0x44c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| 9530 | `0x44c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1485, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9531 | `0x44c6d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9532 | `0x44c6d2` | **BRANCH** | `` | `(ram, 0x44b9c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 9533 | `0x44c6d7` | **INT_ADD** | `(unique, 0x10001ff0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 9534 | `0x44c6d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001ff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9535 | `0x44c6da` | **INT_ADD** | `(unique, 0x10001ff8, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 9536 | `0x44c6da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9537 | `0x44c6da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9538 | `0x44c6da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9539 | `0x44c6dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 9540 | `0x44c6e3` | **CALL** | `(unique, 0x10001ffc, 10)` | `(ram, 0x447d80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 9541 | `0x44c6e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9542 | `0x44c6e3` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9543 | `0x44c6e3` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9544 | `0x44c6e3` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9545 | `0x44c6e3` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9546 | `0x44c6e3` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9547 | `0x44c6e3` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9548 | `0x44c6e3` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9549 | `0x44c6e3` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9550 | `0x44c6e3` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9551 | `0x44c6e3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9552 | `0x44c6e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9553 | `0x44c6e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9554 | `0x44c6e3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9555 | `0x44c6e3` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 9556 | `0x44c6e3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_12.md)