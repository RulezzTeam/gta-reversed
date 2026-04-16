# P-code Listing: `FUN_005c9710`

> **Function:** `FUN_005c9710` | **Entry:** `0x5c9710` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9710` | **COPY** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000068, 4)` | Direct copy/assignment of a value |
| 1 | `0x5c9710` | **CAST** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5c9716` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x5c9716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5c9716` | **CAST** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x5c9716` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5c971e` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 7 | `0x5c971e` | **CALLIND** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 8 | `0x5c971e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| 9 | `0x5c971e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c9720` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x19c, 4)` | Integer addition |
| 11 | `0x5c9720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 12 | `0x5c9720` | **CAST** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x5c9720` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c9726` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 15 | `0x5c9726` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x5c9510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5c972c` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0x24, 4)` | Integer addition |
| 17 | `0x5c972c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5c972c` | **CAST** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x5c972c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5c972f` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008c, 4), (const, 0xc4, 4)` | Integer addition |
| 21 | `0x5c972f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5c972f` | **CAST** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x5c972f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5c973c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 25 | `0x5c973c` | **CBRANCH** | `` | `(ram, 0x5c978c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5c973f` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 27 | `0x5c973f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5c9747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5c974a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5c9750` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x1000005c, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x5c9750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5c9750` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5c9750` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5c9750` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5c9750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5c975b` | **LOAD** | `(unique, 0x1000009c, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 37 | `0x5c975b` | **CALLIND** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000005c, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 38 | `0x5c975b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| 39 | `0x5c975b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5c9765` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 41 | `0x5c9767` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 42 | `0x5c9767` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5c976c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5c976c` | **CBRANCH** | `` | `(ram, 0x5c976e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5c976c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x5c976c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x5c976c` | **BRANCH** | `` | `(ram, 0x5c976c, 1)` | Unconditional jump to target address |
| 48 | `0x5c976c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5c976c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5c976c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5c976c` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5c9771` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 53 | `0x5c9778` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000005c, 4), (const, 0x24, 4)` | Integer addition |
| 54 | `0x5c9778` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5c9778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5c977b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x5c977c` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5c977f` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5c9788` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 60 | `0x5c9788` | **CBRANCH** | `` | `(ram, 0x5c9750, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5c978e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |