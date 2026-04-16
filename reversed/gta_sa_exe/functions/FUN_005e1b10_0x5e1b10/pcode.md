# P-code Listing: `FUN_005e1b10`

> **Function:** `FUN_005e1b10` | **Entry:** `0x5e1b10` | **Total ops:** 492

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_00406d70` | `0x406d70` | — | [method.md](../FUN_00406d70_0x406d70/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0055e770` | `0x55e770` | — | [method.md](../FUN_0055e770_0x55e770/method.md) | No |
| `FUN_0044e480` | `0x44e480` | — | [method.md](../FUN_0044e480_0x44e480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e1b18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5e1b1e` | **CBRANCH** | `` | `(ram, 0x5e1f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5e1b24` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 3 | `0x5e1b24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x5e1b24` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x5e1b24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x5e1b24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5e1b2b` | **CBRANCH** | `` | `(ram, 0x5e1b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5e1b33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 9 | `0x5e1b33` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5e1b33` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5e1b38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5e1b3a` | **CBRANCH** | `` | `(ram, 0x5e1b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e1b42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 14 | `0x5e1b42` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5e1b42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5e1b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5e1b49` | **CBRANCH** | `` | `(ram, 0x5e1b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5e1b4b` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 19 | `0x5e1b4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x5e1b4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5e1b51` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x5e1b51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5e1b51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5e1b54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5e1b56` | **CBRANCH** | `` | `(ram, 0x5e1f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5e1b5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5e1b5e` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 28 | `0x5e1b5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5e1b5e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x5e1b5e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5e1b5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5e1b5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5e1b61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5e1b64` | **CBRANCH** | `` | `(ram, 0x5e1f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5e1b6a` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x5e1b6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5e1b6a` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5e1b6a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5e1b6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5e1b6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x5e1b6f` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 42 | `0x5e1b6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x5e1b6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5e1b79` | **CBRANCH** | `` | `(ram, 0x5e1b89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5e1b7e` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x5e1b7e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5e1b7e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5e1b88` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x5e1b88` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 50 | `0x5e1b88` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5e1b8d` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x5e1b8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 53 | `0x5e1b8d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5e1b8d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5e1b8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5e1b95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x5e1b95` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 58 | `0x5e1b95` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5e1b96` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 60 | `0x5e1b96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x5e1b96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5e1b9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x5e1b9e` | **CBRANCH** | `` | `(ram, 0x5e1f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5e1ba4` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 65 | `0x5e1ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x5e1ba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5e1bae` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x5e1bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5e1bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5e1bb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x5e1bb3` | **CBRANCH** | `` | `(ram, 0x5e1bc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5e1bba` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0x17200, 4)` | Direct function call |
| 73 | `0x5e1bba` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e1bba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e1bba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5e1bbf` | **BRANCH** | `` | `(ram, 0x5e1bc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x5e1bc5` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x5e1bc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 79 | `0x5e1bc5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e1bc5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e1bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5e1bc8` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(register, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 83 | `0x5e1bc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x5e1bc8` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5e1bc8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5e1bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5e1bc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5e1bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x5e1bd0` | **CBRANCH** | `` | `(ram, 0x5e1d73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5e1bd6` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 91 | `0x5e1bd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x5e1bd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5e1bdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x5e1bde` | **CBRANCH** | `` | `(ram, 0x5e1ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5e1be4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x5e1be7` | **CBRANCH** | `` | `(ram, 0x5e1ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5e1bed` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 98 | `0x5e1bed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5e1bed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5e1bf0` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 101 | `0x5e1bf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x5e1bf6` | **CBRANCH** | `` | `(ram, 0x5e1ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5e1bfc` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 104 | `0x5e1bfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x5e1bfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 106 | `0x5e1bfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5e1c03` | **CBRANCH** | `` | `(ram, 0x5e1ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5e1c09` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x5e1c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5e1c09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5e1c0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x5e1c0e` | **CBRANCH** | `` | `(ram, 0x5e1c15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5e1c10` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 114 | `0x5e1c10` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5e1c13` | **BRANCH** | `` | `(ram, 0x5e1c18, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x5e1c15` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 117 | `0x5e1c15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5e1c18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 119 | `0x5e1c18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5e1c1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x5e1c1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5e1c25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5e1c25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5e1c30` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x5e1c3a` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x5e1c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x5e1c3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5e1c3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x5e1c3f` | **CBRANCH** | `` | `(ram, 0x5e1c46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5e1c41` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 131 | `0x5e1c44` | **BRANCH** | `` | `(ram, 0x5e1c49, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x5e1c46` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 133 | `0x5e1c49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x5e1c4e` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 135 | `0x5e1c4e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5e1c4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5e1c4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5e1c4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5e1c4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000008a, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5e1c53` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 141 | `0x5e1c57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x5e1c5c` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 143 | `0x5e1c5f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x5e1c65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 145 | `0x5e1c65` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5e1c65` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5e1c65` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5e1c65` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5e1c65` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x5e1c6e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x5e1c73` | **CALL** | `(unique, 0x100003e1, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 152 | `0x5e1c73` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5e1c73` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5e1c73` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5e1c73` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5e1c73` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5e1c73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5e1c78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x5e1c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x5e1c7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x5e1c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5e1c7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5e1c98` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x5e1ca4` | **CALL** | `(unique, 0x100003e5, 10)` | `(ram, 0x406da0, 8), (unique, 0x7600, 4), (ram, 0xb7cb5c, 4)` | Direct function call |
| 165 | `0x5e1ca4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e1ca4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5e1ca4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5e1ca4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5e1ca4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5e1ca4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5e1ca9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 172 | `0x5e1ca9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x5e1cb0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x5e1cb4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 175 | `0x5e1cb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0xa900, 4)` | Direct function call |
| 176 | `0x5e1cb8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5e1cb8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x5e1cc1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x5e1cc6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 183 | `0x5e1cc6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5e1cc6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5e1cc6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5e1cc6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5e1cc6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x5e1cd3` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 189 | `0x5e1cd3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5e1cd3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5e1cd3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5e1cd3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e1cd3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x5e1cdc` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 195 | `0x5e1cdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 196 | `0x5e1cdc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5e1cdc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5e1cdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5e1cdf` | **BRANCH** | `` | `(ram, 0x5e1d1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x5e1ce4` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x4, 4), (const, 0x56c, 4)` | Integer addition |
| 201 | `0x5e1ce4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x5e1cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x5e1cf0` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4), (const, 0x570, 4)` | Integer addition |
| 204 | `0x5e1cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x5e1cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5e1cf3` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(register, 0x4, 4), (const, 0x574, 4)` | Integer addition |
| 207 | `0x5e1cf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x5e1cf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5e1cfc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x5e1d03` | **CALL** | `(unique, 0x100003cd, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 211 | `0x5e1d03` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5e1d03` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5e1d03` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5e1d03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5e1d08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 216 | `0x5e1d0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x5e1d0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x5e1d1c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5e1d1c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5e1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5e1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5e1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x5e1d20` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 224 | `0x5e1d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x5e1d20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x5e1d26` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 227 | `0x5e1d26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x5e1d26` | **FLOAT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 229 | `0x5e1d26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5e1d2c` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 231 | `0x5e1d2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x5e1d2c` | **FLOAT_SUB** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 233 | `0x5e1d2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x5e1d37` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 235 | `0x5e1d37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x5e1d37` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 237 | `0x5e1d37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x5e1d3d` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 239 | `0x5e1d3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x5e1d3d` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 241 | `0x5e1d3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5e1d4a` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 243 | `0x5e1d4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x5e1d4a` | **FLOAT_MULT** | `(unique, 0x10000235, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 245 | `0x5e1d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5e1d4d` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 247 | `0x5e1d4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x5e1d4d` | **FLOAT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x10000235, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 249 | `0x5e1d4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x5e1d53` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 251 | `0x5e1d53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 252 | `0x5e1d53` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5e1d53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5e1d53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5e1d5f` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 256 | `0x5e1d5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x5e1d5f` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 258 | `0x5e1d5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5e1d62` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 260 | `0x5e1d62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x5e1d62` | **FLOAT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 262 | `0x5e1d62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x5e1d68` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 264 | `0x5e1d68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 265 | `0x5e1d68` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5e1d68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5e1d68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x5e1d6e` | **BRANCH** | `` | `(ram, 0x5e1e6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x5e1d73` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 270 | `0x5e1d73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x5e1d73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x5e1d80` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e770, 8), (unique, 0x17000, 1)` | Direct function call |
| 273 | `0x5e1d80` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5e1d80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5e1d80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x5e1d85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x5e1d87` | **CBRANCH** | `` | `(ram, 0x5e1e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x5e1d8d` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 279 | `0x5e1d8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x5e1d8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x5e1d93` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 282 | `0x5e1d9e` | **CBRANCH** | `` | `(ram, 0x5e1db7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x5e1da0` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(register, 0x4, 4), (const, 0x57c, 4)` | Integer addition |
| 284 | `0x5e1da0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x5e1da0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x5e1da6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 287 | `0x5e1db1` | **CBRANCH** | `` | `(ram, 0x5e1e4c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x5e1db7` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 289 | `0x5e1db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x5e1db7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x5e1dbd` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(register, 0x4, 4), (const, 0x57c, 4)` | Integer addition |
| 292 | `0x5e1dbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x5e1dbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x5e1dcf` | **CALL** | `` | `(ram, 0x44e480, 8)` | Direct function call |
| 295 | `0x5e1dcf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5e1dcf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5e1dcf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x5e1dd8` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x5e1dde` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 300 | `0x5e1dde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x5e1dde` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5e1dde` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5e1dde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5e1de5` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 305 | `0x5e1de5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x5e1de5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5e1de5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5e1de5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5e1dec` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 310 | `0x5e1dec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xba83126...` | Store value to memory address |
| 311 | `0x5e1dec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5e1dec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5e1dec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x5e1df3` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 315 | `0x5e1df3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x5e1df3` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 317 | `0x5e1df3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x5e1e01` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x5e1e07` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 320 | `0x5e1e07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x5e1e07` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 322 | `0x5e1e07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5e1e15` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0xa900, 4), (unique, 0x10000156, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x5e1e1d` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (unique, 0x10000142, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x5e1e21` | **FLOAT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x100001a2, 4), (unique, 0x10000166, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x5e1e23` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 327 | `0x5e1e2e` | **CBRANCH** | `` | `(ram, 0x5e1e68, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x5e1e34` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016e, 4)` | Floating-point multiplication |
| | | | | | |
| 329 | `0x5e1e36` | **FLOAT_SUB** | `(unique, 0x10000192, 4)` | `(unique, 0x10000142, 4), (unique, 0x1000017a, 4)` | Floating-point subtraction |
| | | | | | |
| 330 | `0x5e1e3e` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x1000016e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x5e1e42` | **FLOAT_SUB** | `(unique, 0x10000186, 4)` | `(unique, 0x10000156, 4), (unique, 0x10000182, 4)` | Floating-point subtraction |
| | | | | | |
| 332 | `0x5e1e4a` | **BRANCH** | `` | `(ram, 0x5e1e6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x5e1e4c` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 334 | `0x5e1e4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 335 | `0x5e1e4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5e1e52` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 337 | `0x5e1e52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x5e1e52` | **FLOAT_SUB** | `(unique, 0x100001b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 339 | `0x5e1e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x5e1e59` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 341 | `0x5e1e59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x5e1e59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x5e1e5f` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 344 | `0x5e1e5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x5e1e5f` | **FLOAT_SUB** | `(unique, 0x100001c2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 346 | `0x5e1e5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x5e1e66` | **BRANCH** | `` | `(ram, 0x5e1e6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x5e1e6a` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 349 | `0x5e1e6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x5e1e6a` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5e1e6a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5e1e6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000fa, 4), (unique, 0x10000192, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5e1e6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000186, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5e1e6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5e1e6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x5e1e70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x5e1e72` | **CBRANCH** | `` | `(ram, 0x5e1f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x5e1e78` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 359 | `0x5e1e78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x5e1e78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x5e1e7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x5e1e80` | **CBRANCH** | `` | `(ram, 0x5e1f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x5e1e86` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 364 | `0x5e1e86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x5e1e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x5e1e89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ca, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 367 | `0x5e1e89` | **INT_AND** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 368 | `0x5e1e8c` | **CBRANCH** | `` | `(ram, 0x5e1e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x5e1e8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ce, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 370 | `0x5e1e8e` | **INT_AND** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 371 | `0x5e1e91` | **CBRANCH** | `` | `(ram, 0x5e1f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x5e1e9b` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 373 | `0x5e1e9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x5e1e9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x5e1e9e` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 376 | `0x5e1ea2` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 377 | `0x5e1ea5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x5e1eac` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 379 | `0x5e1eb0` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x100002eb, 4), (unique, 0x1000025f, 4)` | Floating-point addition |
| | | | | | |
| 380 | `0x5e1eb2` | **FLOAT_SQRT** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4)` | Floating-point square root |
| | | | | | |
| 381 | `0x5e1ebc` | **CBRANCH** | `` | `(ram, 0x5e1f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x5e1ebe` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 383 | `0x5e1ebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 384 | `0x5e1ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 385 | `0x5e1ebe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x5e1ec5` | **CBRANCH** | `` | `(ram, 0x5e1ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x5e1ecf` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x5e1ed5` | **BRANCH** | `` | `(ram, 0x5e1f1d, 1)` | Unconditional jump to target address |
| 389 | `0x5e1ed5` | **COPY** | `(unique, 0x10000341, 4)` | `(unique, 0x100002db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x5e1ed7` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 391 | `0x5e1ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 392 | `0x5e1ed7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x5e1edd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x5e1ee0` | **CBRANCH** | `` | `(ram, 0x5e1f0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x5e1ee7` | **CALL** | `(unique, 0x1000043b, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 396 | `0x5e1ee7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5e1ee7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5e1ee7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5e1ee7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5e1ee7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5e1ee7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000043b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x5e1eec` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3d23d70b, 4)` | P-code operation |
| | | | | | |
| 403 | `0x5e1ef4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 404 | `0x5e1ef7` | **CBRANCH** | `` | `(ram, 0x5e1f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x5e1eff` | **FLOAT_MULT** | `(unique, 0x100002cf, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3951b718, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x5e1f05` | **BRANCH** | `` | `(ram, 0x5e1f1d, 1)` | Unconditional jump to target address |
| 407 | `0x5e1f05` | **COPY** | `(unique, 0x10000345, 4)` | `(unique, 0x100002cf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x5e1f0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 409 | `0x5e1f0b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5e1f0b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5e1f0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5e1f0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x5e1f0d` | **CBRANCH** | `` | `(ram, 0x5e1f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 414 | `0x5e1f0d` | **COPY** | `(unique, 0x10000349, 4)` | `(unique, 0x10000267, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x5e1f0f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5e1f0f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5e1f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5e1f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x5e1f17` | **FLOAT_MULT** | `(unique, 0x100002c3, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 420 | `0x5e1f1d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5e1f1d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5e1f1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5e1f1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5e1f1d` | **MULTIEQUAL** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000341, 4), (unique, 0x10000345, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x5e1f25` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000267, 4), (unique, 0x1000026f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 426 | `0x5e1f28` | **CBRANCH** | `` | `(ram, 0x5e1f83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x5e1f2a` | **FLOAT_DIV** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000267, 4)` | Floating-point division |
| | | | | | |
| 428 | `0x5e1f2e` | **BRANCH** | `` | `(ram, 0x5e1f6d, 1)` | Unconditional jump to target address |
| | | | | | |
| 429 | `0x5e1f30` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 430 | `0x5e1f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 431 | `0x5e1f30` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 432 | `0x5e1f30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 433 | `0x5e1f30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x5e1f3a` | **CBRANCH** | `` | `(ram, 0x5e1f85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x5e1f3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 436 | `0x5e1f3e` | **CBRANCH** | `` | `(ram, 0x5e1f85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x5e1f44` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 438 | `0x5e1f4c` | **FLOAT_MULT** | `(unique, 0x100002a7, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 439 | `0x5e1f50` | **FLOAT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x100002a7, 4), (unique, 0x1000029b, 4)` | Floating-point addition |
| | | | | | |
| 440 | `0x5e1f52` | **FLOAT_SQRT** | `(unique, 0x10000293, 4)` | `(unique, 0x10000297, 4)` | Floating-point square root |
| | | | | | |
| 441 | `0x5e1f5a` | **FLOAT_MULT** | `(unique, 0x100002b3, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x5e1f66` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000293, 4), (unique, 0x100002b3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 443 | `0x5e1f69` | **CBRANCH** | `` | `(ram, 0x5e1f81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x5e1f6b` | **FLOAT_DIV** | `(unique, 0x1000028f, 4)` | `(unique, 0x100002b3, 4), (unique, 0x10000293, 4)` | Floating-point division |
| | | | | | |
| 445 | `0x5e1f6d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x5e1f6d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x5e1f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5e1f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5e1f6d` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000273, 4), (unique, 0x1000028f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x5e1f71` | **FLOAT_MULT** | `(unique, 0x1000027f, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000027b, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x5e1f77` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0x1000027b, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x5e1f7f` | **BRANCH** | `` | `(ram, 0x5e1f85, 1)` | Unconditional jump to target address |
| | | | | | |
| 453 | `0x5e1f85` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5e1f85` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5e1f85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000027f, 4), (stack, 0xffffffffffffffc4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5e1f85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000283, 4), (stack, 0xffffffffffffffc8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x5e1f89` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 458 | `0x5e1f89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x5e1f89` | **FLOAT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 460 | `0x5e1f89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x5e1f8c` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 462 | `0x5e1f8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 463 | `0x5e1f8c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5e1f8c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5e1f8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x5e1f93` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 467 | `0x5e1f93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x5e1f93` | **FLOAT_ADD** | `(unique, 0x100001fb, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 469 | `0x5e1f93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x5e1f96` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 471 | `0x5e1f96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 472 | `0x5e1f96` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5e1f96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5e1f96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x5e1f99` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 476 | `0x5e1f99` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x5e1f9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 478 | `0x5e1f9e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 479 | `0x5e1f9e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 480 | `0x5e1f9e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 481 | `0x5e1f9e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 482 | `0x5e1f9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 483 | `0x5e1f9e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 484 | `0x5e1f9e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 485 | `0x5e1f9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 486 | `0x5e1f9e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 487 | `0x5e1f9e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 488 | `0x5e1f9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 489 | `0x5e1f9e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 490 | `0x5e1f9e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 491 | `0x5e1f9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |