# P-code Listing: `FUN_007e2b20`

> **Function:** `FUN_007e2b20` | **Entry:** `0x7e2b20` | **Total ops:** 491

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007e1bf0` | `0x7e1bf0` | — | [method.md](../FUN_007e1bf0_0x7e1bf0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d21c0` | `0x7d21c0` | — | [method.md](../FUN_007d21c0_0x7d21c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2b2f` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7e2b34` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7e2b39` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 3 | `0x7e2b39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7e2b39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7e2b3c` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7e2b41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7e2b41` | **INT_AND** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7e2b43` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7e2b48` | **CBRANCH** | `` | `(ram, 0x7e2b6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7e2b50` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100002fc, 4)` | Direct function call |
| 11 | `0x7e2b50` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e2b50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7e2b50` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7e2b50` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7e2b50` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7e2b50` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(const, 0x0, 4), (const, 0x8e05c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x7e2b58` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 18 | `0x7e2b58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x7e2b58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 20 | `0x7e2b58` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7e2b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7e2b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7e2b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7e2b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7e2b58` | **COPY** | `(unique, 0x10000315, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 26 | `0x7e2b58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7e2b5f` | **CBRANCH** | `` | `(ram, 0x7e2d64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7e2b65` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7e2b6a` | **BRANCH** | `` | `(ram, 0x7e2d6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x7e2b6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x7e2b6f` | **INT_AND** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x7e2b71` | **CBRANCH** | `` | `(ram, 0x7e2c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7e2b7d` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002f8, 4)` | Direct function call |
| 34 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7e2b7d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7e2b7d` | **PTRSUB** | `(unique, 0x100002f8, 4)` | `(const, 0x0, 4), (const, 0x8e05b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x7e2b82` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 45 | `0x7e2b82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x7e2b82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7e2b95` | **INT_LESS** | `(unique, 0x100002d3, 1)` | `(unique, 0x17200, 4), (unique, 0x100002d4, 4)` | Unsigned integer less-than (<) |
| 48 | `0x7e2b95` | **CBRANCH** | `` | `(ram, 0x7e2bc0, 1), (unique, 0x100002d3, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002d4, 4)` | `(unique, 0x1000031d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002d8, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002dc, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002dd, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002de, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002df, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002e0, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002e1, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002e2, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7e2b95` | **MULTIEQUAL** | `(unique, 0x100002e3, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7e2b95` | **COPY** | `(unique, 0x1000031d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7e2b97` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 61 | `0x7e2b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x7e2b97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7e2b9d` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 64 | `0x7e2b9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x7e2b9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7e2ba6` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 67 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002d8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100002dc, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x100002dd, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x100002de, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100002df, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100002e0, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100002e1, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100002e2, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7e2ba6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100002e3, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x7e2bae` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 77 | `0x7e2bae` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7e2bae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7e2bae` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7e2bae` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7e2bae` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7e2bae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7e2bae` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7e2bae` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7e2bae` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x7e2bba` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002d4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 87 | `0x7e2bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x7e2bc2` | **CBRANCH** | `` | `(ram, 0x7e2bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7e2bc4` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 90 | `0x7e2bc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x7e2bc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7e2bcd` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 93 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002d8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100002dc, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x100002dd, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x100002de, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100002df, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100002e0, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100002e1, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100002e2, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7e2bcd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100002e3, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x7e2bd5` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 103 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7e2bd5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x7e2bdd` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 113 | `0x7e2bdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100002d8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100002dc, 1), (stack, 0xfffffffffffffff4, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x100002dd, 1), (stack, 0xfffffffffffffff5, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x100002de, 1), (stack, 0xfffffffffffffff6, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100002df, 1), (stack, 0xfffffffffffffff7, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100002e0, 1), (stack, 0xfffffffffffffff8, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100002e1, 1), (stack, 0xfffffffffffffff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100002e2, 1), (stack, 0xfffffffffffffffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7e2bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100002e3, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7e2bdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7e2be3` | **COPY** | `(unique, 0x10000129, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7e2be8` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 126 | `0x7e2be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x7e2bea` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 128 | `0x7e2bea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7e2bea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7e2bed` | **CBRANCH** | `` | `(ram, 0x7e2bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7e2bef` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x7e2bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x7e2bf9` | **CBRANCH** | `` | `(ram, 0x7e2c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7e2bfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000111, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x7e2bfd` | **INT_AND** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x7e2c00` | **CBRANCH** | `` | `(ram, 0x7e2c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7e2c02` | **COPY** | `(unique, 0x10000128, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7e2c04` | **MULTIEQUAL** | `(unique, 0x10000125, 1)` | `(unique, 0x10000129, 1), (unique, 0x10000128, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7e2c04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x7e2c0c` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 141 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7e2c0c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x7e2c14` | **BOOL_NEGATE** | `(unique, 0x10000127, 1)` | `(unique, 0x10000125, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 151 | `0x7e2c16` | **CBRANCH** | `` | `(ram, 0x7e2ecd, 1), (unique, 0x10000127, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x7e2c1c` | **PIECE** | `(unique, 0x10000292, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 153 | `0x7e2c1c` | **PIECE** | `(unique, 0x10000294, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x10000292, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 154 | `0x7e2c20` | **PIECE** | `(unique, 0x1000029b, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 155 | `0x7e2c20` | **PIECE** | `(unique, 0x1000029d, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000029b, 2)` | Concatenate two values into a larger one |
| 156 | `0x7e2c20` | **INT_ZEXT** | `(unique, 0x10000297, 4)` | `(unique, 0x1000029d, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x7e2c24` | **PIECE** | `(unique, 0x100002a4, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 158 | `0x7e2c24` | **INT_ZEXT** | `(unique, 0x100002a0, 4)` | `(unique, 0x100002a4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 159 | `0x7e2c28` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100002c2, 4), (const, 0xff, 4)` | Bitwise AND |
| 160 | `0x7e2c28` | **INT_ZEXT** | `(unique, 0x100002c2, 4)` | `(unique, 0x10000294, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 161 | `0x7e2c2e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 162 | `0x7e2c31` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000297, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x7e2c36` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 164 | `0x7e2c36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x7e2c36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7e2c3c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 167 | `0x7e2c3e` | **INT_ZEXT** | `(unique, 0x100002a9, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 168 | `0x7e2c42` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 169 | `0x7e2c45` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002a0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 170 | `0x7e2c50` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 171 | `0x7e2c52` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 172 | `0x7e2c55` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100002a9, 4)` | Integer addition |
| | | | | | |
| 173 | `0x7e2c59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x7e2c60` | **CBRANCH** | `` | `(ram, 0x7e2ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7e2c6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000131, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 176 | `0x7e2c6b` | **INT_AND** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 177 | `0x7e2c6d` | **CBRANCH** | `` | `(ram, 0x7e2c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7e2c75` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002f4, 4)` | Direct function call |
| 179 | `0x7e2c75` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7e2c75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7e2c75` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7e2c75` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7e2c75` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7e2c75` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(const, 0x0, 4), (const, 0x8e0598, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x7e2c7a` | **BRANCH** | `` | `(ram, 0x7e2b55, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x7e2c7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x7e2c81` | **CBRANCH** | `` | `(ram, 0x7e2b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7e2c87` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 189 | `0x7e2c87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7e2c87` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 191 | `0x7e2c87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x7e2c87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7e2c8b` | **CBRANCH** | `` | `(ram, 0x7e2b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7e2c97` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002f0, 4)` | Direct function call |
| 195 | `0x7e2c97` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7e2c97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7e2c97` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7e2c97` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7e2c97` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7e2c97` | **PTRSUB** | `(unique, 0x100002f0, 4)` | `(const, 0x0, 4), (const, 0x8e0580, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x7e2c9c` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 202 | `0x7e2c9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x7e2c9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7e2caf` | **INT_LESS** | `(unique, 0x100002c6, 1)` | `(unique, 0x17200, 4), (unique, 0x100002c7, 4)` | Unsigned integer less-than (<) |
| 205 | `0x7e2caf` | **CBRANCH** | `` | `(ram, 0x7e2cda, 1), (unique, 0x100002c6, 1)` | Conditional branch based on boolean condition |
| 206 | `0x7e2caf` | **MULTIEQUAL** | `(unique, 0x100002c7, 4)` | `(unique, 0x10000319, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7e2caf` | **MULTIEQUAL** | `(unique, 0x100002cb, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7e2caf` | **MULTIEQUAL** | `(unique, 0x100002cf, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7e2caf` | **MULTIEQUAL** | `(unique, 0x100002d0, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7e2caf` | **MULTIEQUAL** | `(unique, 0x100002d1, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7e2caf` | **MULTIEQUAL** | `(unique, 0x100002d2, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7e2caf` | **COPY** | `(unique, 0x10000319, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x7e2cb1` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 214 | `0x7e2cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x7e2cb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7e2cb7` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 217 | `0x7e2cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x7e2cb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7e2cc0` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 220 | `0x7e2cc0` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002cb, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7e2cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100002cf, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7e2cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x100002d0, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7e2cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x100002d1, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7e2cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100002d2, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x7e2cc8` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 226 | `0x7e2cc8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7e2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7e2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7e2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7e2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x7e2cd4` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002c7, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 232 | `0x7e2cda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x7e2cdc` | **CBRANCH** | `` | `(ram, 0x7e2cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7e2cde` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 235 | `0x7e2cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x7e2cde` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7e2ce7` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 238 | `0x7e2ce7` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002cb, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7e2ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100002cf, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7e2ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x100002d0, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7e2ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x100002d1, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7e2ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100002d2, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x7e2cef` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 244 | `0x7e2cef` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7e2cef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7e2cef` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7e2cef` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7e2cef` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x7e2cf7` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 250 | `0x7e2cf7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x7e2cf7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100002cb, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7e2cf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100002cf, 1), (stack, 0xfffffffffffffff4, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7e2cf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x100002d0, 1), (stack, 0xfffffffffffffff5, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7e2cf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x100002d1, 1), (stack, 0xfffffffffffffff6, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7e2cf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100002d2, 1), (stack, 0xfffffffffffffff7, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7e2cf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7e2cfd` | **COPY** | `(unique, 0x100001b5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x7e2d02` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 259 | `0x7e2d02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x7e2d04` | **CBRANCH** | `` | `(ram, 0x7e2d19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x7e2d06` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 262 | `0x7e2d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x7e2d06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7e2d09` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x7e2d0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x7e2d15` | **CBRANCH** | `` | `(ram, 0x7e2d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7e2d19` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 268 | `0x7e2d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x7e2d19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x7e2d1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 271 | `0x7e2d1c` | **INT_AND** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 272 | `0x7e2d1f` | **CBRANCH** | `` | `(ram, 0x7e2d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x7e2d21` | **COPY** | `(unique, 0x100001b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x7e2d23` | **MULTIEQUAL** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b5, 1), (unique, 0x100001b4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7e2d23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x7e2d2b` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 277 | `0x7e2d2b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7e2d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7e2d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7e2d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7e2d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x7e2d33` | **BOOL_NEGATE** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001b1, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 283 | `0x7e2d35` | **CBRANCH** | `` | `(ram, 0x7e2ecd, 1), (unique, 0x100001b3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x7e2d3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x7e2d40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 286 | `0x7e2d40` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7e2d40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7e2d40` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7e2d40` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7e2d40` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x7e2d45` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 292 | `0x7e2d45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x7e2d45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x7e2d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x7e2d59` | **CBRANCH** | `` | `(ram, 0x7e2ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x7e2d66` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(stack, 0x4, 4), (const, 0x12a, 4)` | Integer addition |
| 297 | `0x7e2d66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 298 | `0x7e2d66` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x7e2d66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7e2d6e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x7e2d72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x7e2d74` | **CBRANCH** | `` | `(ram, 0x7e2deb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x7e2d7c` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002ec, 4)` | Direct function call |
| 304 | `0x7e2d7c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7e2d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7e2d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7e2d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7e2d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7e2d7c` | **PTRSUB** | `(unique, 0x100002ec, 4)` | `(const, 0x0, 4), (const, 0x8e0564, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x7e2d81` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 311 | `0x7e2d81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x7e2d81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7e2d90` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000315, 4)` | Unsigned integer less-than (<) |
| 314 | `0x7e2d90` | **CBRANCH** | `` | `(ram, 0x7e2dbb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x7e2d92` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 316 | `0x7e2d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x7e2d92` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000315, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7e2d92` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7e2d92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7e2d92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7e2d92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7e2d92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7e2d92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7e2d98` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 325 | `0x7e2d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x7e2d98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x7e2da1` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 328 | `0x7e2da1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7e2da1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7e2da1` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7e2da1` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7e2da1` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x7e2da9` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 334 | `0x7e2da9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7e2da9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7e2da9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7e2da9` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7e2da9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x7e2db5` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 340 | `0x7e2db9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 341 | `0x7e2db9` | **CBRANCH** | `` | `(ram, 0x7e2d92, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x7e2dbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 343 | `0x7e2dbb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000315, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7e2dbb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7e2dbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7e2dbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7e2dbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7e2dbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x7e2dbd` | **CBRANCH** | `` | `(ram, 0x7e2dd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x7e2dbf` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 351 | `0x7e2dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x7e2dbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7e2dc8` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 354 | `0x7e2dc8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7e2dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7e2dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7e2dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7e2dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x7e2dd0` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 360 | `0x7e2dd0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7e2dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7e2dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7e2dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7e2dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x7e2dd8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7e2dd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7e2dd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7e2dd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x7e2dd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x7e2dd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 371 | `0x7e2dd9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7e2dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7e2dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7e2dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7e2dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x7e2de1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x7e2de3` | **CBRANCH** | `` | `(ram, 0x7e2ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x7e2deb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x7e2df2` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 380 | `0x7e2df2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7e2df2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7e2df2` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7e2df2` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7e2df2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x7e2df7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x7e2dfe` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 387 | `0x7e2dfe` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7e2dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7e2dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7e2dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7e2dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x7e2e04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 393 | `0x7e2e04` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7e2e04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7e2e04` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7e2e04` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7e2e04` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x7e2e0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x7e2e0e` | **CBRANCH** | `` | `(ram, 0x7e2e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x7e2e10` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 401 | `0x7e2e10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 402 | `0x7e2e10` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7e2e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7e2e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7e2e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7e2e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7e2e10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x7e2e16` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 409 | `0x7e2e16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x7e2e18` | **CBRANCH** | `` | `(ram, 0x7e2e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x7e2e1a` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 412 | `0x7e2e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x7e2e1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x7e2e1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 415 | `0x7e2e1d` | **INT_AND** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 416 | `0x7e2e20` | **CBRANCH** | `` | `(ram, 0x7e2e2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x7e2e22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 418 | `0x7e2e24` | **CBRANCH** | `` | `(ram, 0x7e2e44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x7e2e26` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 420 | `0x7e2e26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7e2e26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7e2e29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000252, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 423 | `0x7e2e29` | **INT_AND** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 424 | `0x7e2e2c` | **CBRANCH** | `` | `(ram, 0x7e2e44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x7e2e34` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100002e4, 4)` | Direct function call |
| 426 | `0x7e2e34` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7e2e34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7e2e34` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7e2e34` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7e2e34` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7e2e34` | **PTRSUB** | `(unique, 0x100002e4, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x7e2e43` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 433 | `0x7e2e4a` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100002e8, 4)` | Direct function call |
| 434 | `0x7e2e4a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7e2e4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7e2e4a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7e2e4a` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7e2e4a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7e2e4a` | **PTRSUB** | `(unique, 0x100002e8, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x7e2e59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 441 | `0x7e2e5a` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 442 | `0x7e2e5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 443 | `0x7e2e5a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 444 | `0x7e2e5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 445 | `0x7e2e5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7e2e61` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 447 | `0x7e2e61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x7e2e67` | **CBRANCH** | `` | `(ram, 0x7e2ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x7e2e71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 450 | `0x7e2e77` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(stack, 0x4, 4), (const, 0x17d, 4)` | Integer addition |
| 451 | `0x7e2e77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 452 | `0x7e2e77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7e2e84` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Integer addition |
| 454 | `0x7e2e84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 455 | `0x7e2e84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x7e2e8a` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(stack, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 457 | `0x7e2e8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 458 | `0x7e2e8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x7e2e90` | **CALL** | `` | `(ram, 0x7d21c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 460 | `0x7e2e90` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7e2e90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7e2e90` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7e2e90` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7e2e90` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x7e2e9f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 466 | `0x7e2eab` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(stack, 0x4, 4), (const, 0x17f, 4)` | Integer addition |
| 467 | `0x7e2eab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 468 | `0x7e2eab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x7e2eb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 470 | `0x7e2eb3` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(stack, 0x4, 4), (const, 0x17d, 4)` | Integer addition |
| 471 | `0x7e2eb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 472 | `0x7e2eb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x7e2eb9` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Integer addition |
| 474 | `0x7e2eb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 475 | `0x7e2eb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x7e2ebf` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(stack, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 477 | `0x7e2ebf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 478 | `0x7e2ebf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x7e2ec5` | **CALL** | `` | `(ram, 0x7d21c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 480 | `0x7e2ec5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7e2ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7e2ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7e2ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7e2ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x7e2ed4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 486 | `0x7e2ed4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 487 | `0x7e2ed4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 488 | `0x7e2ed4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 489 | `0x7e2ed4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 490 | `0x7e2ed4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |