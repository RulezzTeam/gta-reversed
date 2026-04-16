_Part 2 of 2_ | [Previous part](pcode.md)

---

| 840 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4), (ram, 0xa489e4, 4), (ram, 0xa489e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x46a27f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 843 | `0x46a282` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 844 | `0x46a282` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 845 | `0x46a282` | **COPY** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1)` | Direct copy/assignment of a value |
| 846 | `0x46a282` | **COPY** | `(ram, 0xa447f4, 2)` | `(ram, 0xa447f4, 2)` | Direct copy/assignment of a value |
| 847 | `0x46a282` | **COPY** | `(ram, 0xa447f8, 2)` | `(ram, 0xa447f8, 2)` | Direct copy/assignment of a value |
| 848 | `0x46a282` | **COPY** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2)` | Direct copy/assignment of a value |
| 849 | `0x46a282` | **COPY** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1)` | Direct copy/assignment of a value |
| 850 | `0x46a282` | **COPY** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2)` | Direct copy/assignment of a value |
| 851 | `0x46a282` | **COPY** | `(ram, 0xa489e0, 4)` | `(ram, 0xa489e0, 4)` | Direct copy/assignment of a value |
| 852 | `0x46a282` | **COPY** | `(ram, 0xa489e4, 4)` | `(ram, 0xa489e4, 4)` | Direct copy/assignment of a value |
| 853 | `0x46a282` | **COPY** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| 854 | `0x46a282` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |