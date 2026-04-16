_Part 2 of 2_ | [Previous part](pcode.md)

---

| 827 | `0x513211` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 828 | `0x513211` | **COPY** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4)` | Direct copy/assignment of a value |
| 829 | `0x513211` | **COPY** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4)` | Direct copy/assignment of a value |
| 830 | `0x513211` | **COPY** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4)` | Direct copy/assignment of a value |
| 831 | `0x513211` | **COPY** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4)` | Direct copy/assignment of a value |
| 832 | `0x513211` | **COPY** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4)` | Direct copy/assignment of a value |
| 833 | `0x513211` | **COPY** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4)` | Direct copy/assignment of a value |
| 834 | `0x513211` | **COPY** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4)` | Direct copy/assignment of a value |
| 835 | `0x513211` | **COPY** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1)` | Direct copy/assignment of a value |
| 836 | `0x513211` | **COPY** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4)` | Direct copy/assignment of a value |
| 837 | `0x513211` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 838 | `0x513211` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 839 | `0x513211` | **COPY** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4)` | Direct copy/assignment of a value |
| 840 | `0x513211` | **COPY** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4)` | Direct copy/assignment of a value |
| 841 | `0x513211` | **COPY** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4)` | Direct copy/assignment of a value |
| 842 | `0x513211` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 843 | `0x513211` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 844 | `0x513211` | **COPY** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4)` | Direct copy/assignment of a value |
| 845 | `0x513211` | **COPY** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4)` | Direct copy/assignment of a value |
| 846 | `0x513211` | **COPY** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4)` | Direct copy/assignment of a value |
| 847 | `0x513211` | **COPY** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4)` | Direct copy/assignment of a value |
| 848 | `0x513211` | **COPY** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4)` | Direct copy/assignment of a value |
| 849 | `0x513211` | **COPY** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4)` | Direct copy/assignment of a value |
| 850 | `0x513211` | **COPY** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4)` | Direct copy/assignment of a value |
| 851 | `0x513211` | **COPY** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1)` | Direct copy/assignment of a value |
| 852 | `0x513211` | **COPY** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4)` | Direct copy/assignment of a value |
| 853 | `0x513211` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 854 | `0x513211` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |