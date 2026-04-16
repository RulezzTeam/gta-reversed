# P-code Listing: `FUN_005cf580`

> **Function:** `FUN_005cf580` | **Entry:** `0x5cf580` | **Total ops:** 133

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
| `FUN_005cf830` | `0x5cf830` | — | [method.md](../FUN_005cf830_0x5cf830/method.md) | No |
| `FUN_005cf810` | `0x5cf810` | — | [method.md](../FUN_005cf810_0x5cf810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cf58a` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x5cf58d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5cf58d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5cf591` | **CBRANCH** | `` | `(ram, 0x5cf598, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5cf596` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 5 | `0x5cf596` | **CBRANCH** | `` | `(ram, 0x5cf5ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5cf598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5cf59a` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x5cf59a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe, 4)` | Store value to memory address |
| 9 | `0x5cf59a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5cf5a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5cf5a3` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x5cf5a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 13 | `0x5cf5a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5cf5a6` | **LOAD** | `(unique, 0x100000c1, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 15 | `0x5cf5a6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5cf5a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x5cf5a9` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 18 | `0x5cf5ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5cf5b1` | **CBRANCH** | `` | `(ram, 0x5cf614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5cf5b3` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 21 | `0x5cf5b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5cf5b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5cf5b6` | **INT_NOTEQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x10000095, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5cf5b8` | **CBRANCH** | `` | `(ram, 0x5cf5dd, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5cf5b8` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5cf5c0` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x10000095, 4), (const, 0x22, 4)` | Integer addition |
| 27 | `0x5cf5c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5cf5c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5cf5c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5cf5c5` | **CBRANCH** | `` | `(ram, 0x5cf5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5cf5c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 32 | `0x5cf5cc` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000095, 4), (const, 0x22, 4)` | Integer addition |
| 33 | `0x5cf5cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x5cf5cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5cf5d0` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x10000095, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x5cf5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5cf5d0` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x5cf5d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5cf5d6` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000095, 4), (const, 0x24, 4)` | Integer addition |
| 40 | `0x5cf5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5cf5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5cf5dd` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 43 | `0x5cf5dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5cf5dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5cf5e0` | **INT_NOTEQUAL** | `(unique, 0x1000009e, 1)` | `(unique, 0x1000009a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x5cf5e2` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 47 | `0x5cf5e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x5cf5e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5cf5e9` | **CBRANCH** | `` | `(ram, 0x5cf60d, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5cf5e9` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5cf5f0` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x1000009a, 4), (const, 0x22, 4)` | Integer addition |
| 52 | `0x5cf5f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5cf5f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5cf5f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5cf5f5` | **CBRANCH** | `` | `(ram, 0x5cf606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5cf5f7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 57 | `0x5cf5fc` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x1000009a, 4), (const, 0x22, 4)` | Integer addition |
| 58 | `0x5cf5fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x5cf5fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5cf600` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x1000009a, 4), (const, 0x30, 4)` | Integer addition |
| 61 | `0x5cf600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5cf600` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x5cf600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5cf606` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000009a, 4), (const, 0x24, 4)` | Integer addition |
| 65 | `0x5cf606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5cf606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5cf60d` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 68 | `0x5cf60d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x5cf60d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5cf614` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 71 | `0x5cf614` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 72 | `0x5cf614` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 73 | `0x5cf614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 74 | `0x5cf614` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5cf618` | **INT_NOTEQUAL** | `(unique, 0x100000a3, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x5cf61a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 77 | `0x5cf61a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x5cf61a` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 79 | `0x5cf61a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x5cf61a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5cf622` | **CBRANCH** | `` | `(ram, 0x5cf64d, 1), (unique, 0x100000a3, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5cf622` | **MULTIEQUAL** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5cf622` | **COPY** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5cf624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5cf624` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5cf627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5cf627` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5cf62a` | **LOAD** | `(unique, 0x100000fd, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009f, 4)` | Load value from memory address |
| 89 | `0x5cf62a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5cf62c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 91 | `0x5cf62c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 92 | `0x5cf633` | **CALL** | `` | `(ram, 0x5cf830, 8), (stack, 0x4, 4), (unique, 0x1000009f,...` | Direct function call |
| | | | | | |
| 93 | `0x5cf638` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 94 | `0x5cf638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x5cf638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5cf63b` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x7400, 4)` | Integer subtraction |
| | | | | | |
| 97 | `0x5cf642` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 98 | `0x5cf642` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 99 | `0x5cf642` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5cf647` | **COPY** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5cf64d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 102 | `0x5cf64d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x5cf64d` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 104 | `0x5cf64d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 105 | `0x5cf64d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5cf651` | **INT_NOTEQUAL** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x5cf653` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 108 | `0x5cf653` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 109 | `0x5cf653` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 110 | `0x5cf653` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x5cf653` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5cf65b` | **CBRANCH** | `` | `(ram, 0x5cf685, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5cf65b` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5cf65b` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5cf660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x5cf660` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5cf663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5cf663` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x5cf666` | **LOAD** | `(unique, 0x10000111, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4)` | Load value from memory address |
| 120 | `0x5cf666` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5cf668` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 122 | `0x5cf668` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 123 | `0x5cf66f` | **CALL** | `` | `(ram, 0x5cf810, 8), (stack, 0x4, 4), (unique, 0x100000a4,...` | Direct function call |
| | | | | | |
| 124 | `0x5cf674` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 125 | `0x5cf674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5cf674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5cf677` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x7400, 4)` | Integer subtraction |
| | | | | | |
| 128 | `0x5cf67e` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 129 | `0x5cf67e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 130 | `0x5cf67e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5cf683` | **COPY** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5cf689` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |