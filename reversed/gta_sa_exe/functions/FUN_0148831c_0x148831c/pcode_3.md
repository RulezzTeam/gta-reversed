_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1791 | `0x14887c9` | **COPY** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4)` | Direct copy/assignment of a value |
| 1792 | `0x14887c9` | **COPY** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4)` | Direct copy/assignment of a value |
| 1793 | `0x14887c9` | **COPY** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4)` | Direct copy/assignment of a value |
| 1794 | `0x14887c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |