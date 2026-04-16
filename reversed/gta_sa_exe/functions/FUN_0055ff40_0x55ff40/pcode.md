# P-code Listing: `FUN_0055ff40`

> **Function:** `FUN_0055ff40` | **Entry:** `0x55ff40` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined2 | undefined2 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ff40` | **COPY** | `(unique, 0x10000082, 4)` | `(ram, 0xb7c480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x55ff49` | **FLOAT_MULT** | `(unique, 0x10000009, 4)` | `(stack, 0x10, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x55ff64` | **INT_MULT** | `(register, 0xc, 4)` | `(ram, 0xb7c480, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x55ff68` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xb7c550, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x55ff68` | **INT_MULT** | `(unique, 0x10000062, 4)` | `(ram, 0xb7c480, 4), (const, 0xa, 4)` | Integer multiplication |
| 5 | `0x55ff68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4), (unique, 0x10000062, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x55ff6e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 7 | `0x55ff6e` | **COPY** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 8 | `0x55ff6e` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x55ff73` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x55ff73` | **CBRANCH** | `` | `(ram, 0x55ff75, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55ff73` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x55ff73` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 13 | `0x55ff73` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 14 | `0x55ff73` | **BRANCH** | `` | `(ram, 0x55ff73, 1)` | Unconditional jump to target address |
| 15 | `0x55ff73` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x55ff73` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x55ff73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x55ff73` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55ff73` | **MULTIEQUAL** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (ram, 0xb7c480, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x55ff73` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x55ff73` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x55ff73` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 23 | `0x55ff73` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x55ff79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 2)` | Store value to memory address |
| 25 | `0x55ff79` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x55ff79` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xb7c568, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x55ff79` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0x10000082, 4), (const, 0x14, 4)` | Integer multiplication |
| 28 | `0x55ff79` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000072, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x55ff80` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x55ff80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000096, 4), (stack, 0xc, 4)` | Store value to memory address |
| 31 | `0x55ff80` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x55ff80` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0xb7c56c, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x55ff80` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x55ff86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x55ff86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009a, 4), (unique, 0x10...` | Store value to memory address |
| 36 | `0x55ff86` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x55ff86` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0xb7c570, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x55ff86` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x55ff8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 40 | `0x55ff8c` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x55ff8c` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0xb7c574, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x55ff8c` | **INT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000082, 4), (const, 0xa, 4)` | Integer multiplication |
| 43 | `0x55ff8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4), (unique, 0x1000007a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x55ffb5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 45 | `0x55ffb5` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x55ffbb` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000082, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x55ffc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x55ffc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 49 | `0x55ffc4` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(register, 0x14, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x55ffc4` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0xb7c56a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x55ffcb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x55ffcb` | **COPY** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |