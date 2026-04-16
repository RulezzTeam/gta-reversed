# P-code Listing: `FUN_0054d920`

> **Function:** `FUN_0054d920` | **Entry:** `0x54d920` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00601180` | `0x601180` | — | [method.md](../FUN_00601180_0x601180/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0054ba60` | `0x54ba60` | — | [method.md](../FUN_0054ba60_0x54ba60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d928` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x54d928` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x54d928` | **CAST** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x54d928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x54d92c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x54d92c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x54d92f` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x54d932` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 8 | `0x54d934` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x54d936` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 10 | `0x54d936` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x54d936` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x54d939` | **CBRANCH** | `` | `(ram, 0x54d9b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x54d93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x54d93b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x54d941` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x54d943` | **CBRANCH** | `` | `(ram, 0x54d973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x54d945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x54d945` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x19000, 4)` | Bitwise AND |
| 19 | `0x54d945` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x54d945` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x54d94c` | **CBRANCH** | `` | `(ram, 0x54d973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x54d94e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000169, 4)` | Load value from memory address |
| 23 | `0x54d94e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x54d94e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x54d94e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x54d94e` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x54d955` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x54d955` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x54d955` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x54d95f` | **CBRANCH** | `` | `(ram, 0x54d973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x54d961` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x54d961` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x54d967` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x54d96a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 35 | `0x54d96d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 36 | `0x54d96d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x54d96d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x54d973` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x54d979` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 40 | `0x54d979` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x54d979` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x54d979` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x54d979` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x54d97e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x54d980` | **CBRANCH** | `` | `(ram, 0x54d9b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x54d988` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601180, 8)` | Direct function call |
| 47 | `0x54d988` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x54d988` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x54d988` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x54d988` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x54d98d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x54d98f` | **CBRANCH** | `` | `(ram, 0x54d9b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x54d997` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601180, 8)` | Direct function call |
| 54 | `0x54d997` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x54d997` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x54d997` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x54d997` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x54d99c` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 59 | `0x54d99c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x54d99c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x54d99f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x54d9a1` | **CBRANCH** | `` | `(ram, 0x54d9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x54d9a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x54d9a5` | **CBRANCH** | `` | `(ram, 0x54d9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x54d9a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x54d9a9` | **CBRANCH** | `` | `(ram, 0x54d9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x54d9ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x54d9ad` | **CBRANCH** | `` | `(ram, 0x54d9b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x54d9af` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x54d9af` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Bitwise OR |
| 71 | `0x54d9af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 72 | `0x54d9af` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x54d9af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x54d9b6` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 75 | `0x54d9b6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x54d9b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x54d9b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x54d9b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x54d9bf` | **CBRANCH** | `` | `(ram, 0x54d9ca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x54d9c1` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 81 | `0x54d9c8` | **BRANCH** | `` | `(ram, 0x54d9d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x54d9ca` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 83 | `0x54d9ca` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x54d9ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x54d9ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x54d9ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x54d9cf` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x54d9d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 89 | `0x54d9d8` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x54d9d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x54d9d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x54d9d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x54d9da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x54d9e1` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 95 | `0x54d9e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x54d9e1` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 97 | `0x54d9e1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x54d9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x54d9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x54d9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x54d9e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x54d9e8` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x54d9f1` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x54d9f7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000080, 4)` | P-code operation |
| | | | | | |
| 105 | `0x54d9fa` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 106 | `0x54d9fa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x54d9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x54d9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x54d9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x54d9ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 111 | `0x54d9ff` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x54d9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x54d9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x54d9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x54da08` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x54da12` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x54da18` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000a0, 4)` | P-code operation |
| | | | | | |
| 118 | `0x54da1b` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 119 | `0x54da1b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x54da1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x54da1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x54da20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 123 | `0x54da20` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x54da20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x54da20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x54da29` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x54da31` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x54da37` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000bc, 4)` | P-code operation |
| | | | | | |
| 129 | `0x54da3a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 130 | `0x54da3a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x54da3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x54da3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 133 | `0x54da3f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x54da3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x54da48` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x54da50` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x54da56` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d8, 4)` | P-code operation |
| | | | | | |
| 138 | `0x54da59` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 139 | `0x54da59` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x54da61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 141 | `0x54da61` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x54da6c` | **INT_SLESS** | `(unique, 0x1000014a, 1)` | `(register, 0x0, 4), (unique, 0x1000014b, 4)` | Signed integer less-than (<) |
| 143 | `0x54da6c` | **CBRANCH** | `` | `(ram, 0x54da9b, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 144 | `0x54da6c` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x54da6c` | **MULTIEQUAL** | `(unique, 0x1000014f, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000156, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x54da6c` | **COPY** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x54da78` | **INT_SLESSEQUAL** | `(unique, 0x10000151, 1)` | `(unique, 0x10000152, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 148 | `0x54da78` | **CBRANCH** | `` | `(ram, 0x54da96, 1), (unique, 0x10000151, 1)` | Conditional branch based on boolean condition |
| 149 | `0x54da78` | **MULTIEQUAL** | `(unique, 0x10000152, 4)` | `(unique, 0x10000159, 4), (unique, 0x1000015d, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x54da78` | **MULTIEQUAL** | `(unique, 0x10000156, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000014f, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x54da84` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x54ba60, 8), (unique, 0x10000152, 4), (unique, 0x1...` | Direct function call |
| 152 | `0x54da84` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000156, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x54da89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x54da8b` | **CBRANCH** | `` | `(ram, 0x54daa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x54da8d` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000152, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x54da90` | **COPY** | `(unique, 0x10000159, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x54da96` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x1000014b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x54da9b` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000014f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x54da9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x54daa4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x54daa4` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x54daa8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x54daae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 164 | `0x54daae` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |