_Part 2 of 2_ | [Previous part](pcode.md)

---

| 820 | `0x7f70d2` | **COPY** | `(ram, 0xc9c058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x7f70d9` | **COPY** | `(ram, 0xc9c054, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 822 | `0x7f70e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 823 | `0x7f70e2` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 824 | `0x7f70e2` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 825 | `0x7f70e2` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 826 | `0x7f70e2` | **COPY** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4)` | Direct copy/assignment of a value |
| 827 | `0x7f70e2` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 828 | `0x7f70e2` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 829 | `0x7f70e2` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 830 | `0x7f70e2` | **COPY** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4)` | Direct copy/assignment of a value |
| 831 | `0x7f70e2` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 832 | `0x7f70e2` | **COPY** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4)` | Direct copy/assignment of a value |
| 833 | `0x7f70e2` | **COPY** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4)` | Direct copy/assignment of a value |
| 834 | `0x7f70e2` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 835 | `0x7f70e2` | **COPY** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4)` | Direct copy/assignment of a value |
| 836 | `0x7f70e2` | **COPY** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4)` | Direct copy/assignment of a value |
| 837 | `0x7f70e2` | **COPY** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4)` | Direct copy/assignment of a value |
| 838 | `0x7f70e2` | **COPY** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4)` | Direct copy/assignment of a value |
| 839 | `0x7f70e2` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| 840 | `0x7f70e2` | **COPY** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4)` | Direct copy/assignment of a value |
| 841 | `0x7f70e2` | **COPY** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4)` | Direct copy/assignment of a value |
| 842 | `0x7f70e2` | **COPY** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4)` | Direct copy/assignment of a value |
| 843 | `0x7f70e2` | **COPY** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |