# P-code Listing: `FUN_01159210`

> **Function:** `FUN_01159210` | **Entry:** `0x1159210` | **Total ops:** 266

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01137d70` | `0x1137d70` | — | [method.md](../FUN_01137d70_0x1137d70/method.md) | No |
| `FUN_011388b0` | `0x11388b0` | — | [method.md](../FUN_011388b0_0x11388b0/method.md) | No |
| `?` | `(unique, 0x10000114, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ee, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000110, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1159227` | **CALL** | `` | `(ram, 0x1137d70, 8)` | Direct function call |
| 1 | `0x1159227` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1159227` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1159227` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1159227` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1159227` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1159227` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1159227` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1159227` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1159227` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1159227` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1159227` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1159227` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1159227` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1159233` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1159238, 4)` | Direct copy/assignment of a value |
| 15 | `0x1159233` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11388b0, 8)` | Direct function call |
| 16 | `0x1159233` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1159233` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1159233` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1159233` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1159233` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1159233` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1159233` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1159233` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1159233` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1159233` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1159233` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1159233` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1159233` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1159233` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1159233` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 31 | `0x1159233` | **COPY** | `(unique, 0x10000114, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x115923b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x115923d` | **CBRANCH** | `` | `(ram, 0x1159249, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x115923f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000c01, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1159248` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x1159248` | **COPY** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4)` | Direct copy/assignment of a value |
| 37 | `0x1159248` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 38 | `0x1159248` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 39 | `0x1159248` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 40 | `0x1159248` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 41 | `0x1159248` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 42 | `0x1159248` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 43 | `0x1159248` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 44 | `0x1159248` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 45 | `0x1159248` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 46 | `0x1159248` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x115924e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x14cac94, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x115924e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4)` | Load value from memory address |
| 49 | `0x115924e` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1159266` | **COPY** | `(register, 0x18, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x115926b` | **BRANCH** | `` | `(ram, 0x1159270, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x1159270` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(unique, 0x17200, 4), (ram, 0x1421e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (ram, 0x1421e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (ram, 0x14cac90, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1159270` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1159270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1159270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x1159271` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x115927b` | **CALLIND** | `` | `(unique, 0x10000114, 4), (unique, 0x7600, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 68 | `0x115927b` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x115927b` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x115927b` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x115927b` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x115927b` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x115927b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x115927b` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x115927b` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x115927b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x115927b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x115927b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x115927b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000118, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x115927b` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x115927b` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x115927b` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x154587c, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x115927b` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1159280` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x1159285` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1159289` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ee, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x1159289` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1159289` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1159289` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1159289` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1159289` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1159289` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1159289` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1159289` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1159289` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1159289` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1159289` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1159289` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x7600, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1159289` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1159289` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x115928f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x1159292` | **CBRANCH** | `` | `(ram, 0x11592ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x115929b` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x115929f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x1421e30, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 105 | `0x115929f` | **CBRANCH** | `` | `(ram, 0x11592aa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x11592a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x11592a3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x11592a8` | **BRANCH** | `` | `(ram, 0x11592b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x11592aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x11592af` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x11592b4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x11592b4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x11592b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x11592bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x11592c0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4), (unique, 0x7600, 4), (register, ...` | Indirect (virtual/computed) function call |
| 116 | `0x11592c0` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11592c0` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x11592c0` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x11592c0` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11592c0` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11592c0` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11592c0` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11592c0` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x11592c0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11592c0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x11592c0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11592c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x11592c0` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11592c0` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x11592c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x11592c5` | **CBRANCH** | `` | `(ram, 0x1159321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x11592c8` | **CALLIND** | `` | `(ram, 0x1557632, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 133 | `0x11592c8` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x11592c8` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11592c8` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11592c8` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11592c8` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x11592c8` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11592c8` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x11592c8` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11592c8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x11592c8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11592c8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11592c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11592c8` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11592c8` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x11592ce` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (ram, 0x1421e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (ram, 0x14cac90, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x11592ce` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x11592ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x11592ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x11592d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5a, 4), (unique, 0x10000120, 4)` | Signed integer less-than (<) |
| 162 | `0x11592d2` | **CBRANCH** | `` | `(ram, 0x1159270, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x11592d2` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x11592d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x11592d9` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x20019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x11592e9` | **CALLIND** | `(unique, 0x10000124, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 167 | `0x11592e9` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11592e9` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11592e9` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11592e9` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11592e9` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11592e9` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11592e9` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11592e9` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11592e9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11592e9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11592e9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x11592e9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11592e9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x7600, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11592e9` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11592e9` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11592e9` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x1545804, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x11592e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x11592ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x11592f5` | **CBRANCH** | `` | `(ram, 0x115932e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x11592f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x1159300` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x1159305` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x1159319` | **CALLIND** | `` | `(ram, 0x1557952, 4), (register, 0x1c, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 190 | `0x1159319` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1159319` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1159319` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1159319` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1159319` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1159319` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1159319` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1159319` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1159319` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1159319` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1159319` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1159319` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1159319` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1159319` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1159319` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1159319` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x15457fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x115931f` | **BRANCH** | `` | `(ram, 0x1159332, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x1159324` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000c01, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x115932d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 209 | `0x115932d` | **COPY** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4)` | Direct copy/assignment of a value |
| 210 | `0x115932d` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 211 | `0x115932d` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 212 | `0x115932d` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 213 | `0x115932d` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 214 | `0x115932d` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 215 | `0x115932d` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 216 | `0x115932d` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 217 | `0x115932d` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 218 | `0x115932d` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 219 | `0x115932d` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x115932e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (ram, 0x1421e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (ram, 0x14cac90, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1159332` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1159332` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1159332` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1159332` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1159332` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x1159337` | **CALLIND** | `` | `(ram, 0x1557946, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| 237 | `0x1159337` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1159337` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1159337` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1159337` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1159337` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1159337` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1159337` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1159337` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1159337` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1159337` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1159337` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1159337` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1159337` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1159337` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1159337` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x115933d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x1159344` | **COPY** | `(ram, 0x1421e44, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x1159352` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 255 | `0x1159352` | **COPY** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4)` | Direct copy/assignment of a value |
| 256 | `0x1159352` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 257 | `0x1159352` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 258 | `0x1159352` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 259 | `0x1159352` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 260 | `0x1159352` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 261 | `0x1159352` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 262 | `0x1159352` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 263 | `0x1159352` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 264 | `0x1159352` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 265 | `0x1159352` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |