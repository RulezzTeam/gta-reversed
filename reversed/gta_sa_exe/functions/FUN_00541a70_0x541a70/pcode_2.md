_Part 2 of 2_ | [Previous part](pcode.md)

---

| 908 | `0x541bcc` | **COPY** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1)` | Direct copy/assignment of a value |
| 909 | `0x541bcc` | **COPY** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1)` | Direct copy/assignment of a value |
| 910 | `0x541bcc` | **COPY** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1)` | Direct copy/assignment of a value |
| 911 | `0x541bcc` | **COPY** | `(ram, 0xb73431, 1)` | `(ram, 0xb73431, 1)` | Direct copy/assignment of a value |
| 912 | `0x541bcc` | **COPY** | `(ram, 0xb73432, 1)` | `(ram, 0xb73432, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |