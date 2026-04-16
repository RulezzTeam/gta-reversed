_Part 2 of 2_ | [Previous part](pcode.md)

---

| 684 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 685 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 686 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 687 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 688 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 689 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 690 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 691 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 692 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 693 | `0x107d0af` | **COPY** | `(ram, 0x139606c, 4)` | `(ram, 0x139606c, 4)` | Direct copy/assignment of a value |
| 694 | `0x107d0af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 695 | `0x107d0af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |