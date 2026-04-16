# P-code Listing: `FUN_007cffa0`

> **Function:** `FUN_007cffa0` | **Entry:** `0x7cffa0` | **Total ops:** 316

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007cfe00` | `0x7cfe00` | — | [method.md](../FUN_007cfe00_0x7cfe00/method.md) | No |
| `FUN_007daf10` | `0x7daf10` | — | [method.md](../FUN_007daf10_0x7daf10/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007dc4f0` | `0x7dc4f0` | — | [method.md](../FUN_007dc4f0_0x7dc4f0/method.md) | No |
| `FUN_007dc760` | `0x7dc760` | — | [method.md](../FUN_007dc760_0x7dc760/method.md) | No |
| `FUN_007dc9b0` | `0x7dc9b0` | — | [method.md](../FUN_007dc9b0_0x7dc9b0/method.md) | No |
| `FUN_007dd020` | `0x7dd020` | — | [method.md](../FUN_007dd020_0x7dd020/method.md) | No |
| `FUN_007dd130` | `0x7dd130` | — | [method.md](../FUN_007dd130_0x7dd130/method.md) | No |
| `FUN_007dd3a0` | `0x7dd3a0` | — | [method.md](../FUN_007dd3a0_0x7dd3a0/method.md) | No |
| `FUN_007dd500` | `0x7dd500` | — | [method.md](../FUN_007dd500_0x7dd500/method.md) | No |
| `FUN_007db910` | `0x7db910` | — | [method.md](../FUN_007db910_0x7db910/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007dcd90` | `0x7dcd90` | — | [method.md](../FUN_007dcd90_0x7dcd90/method.md) | No |
| `FUN_007dcc50` | `0x7dcc50` | — | [method.md](../FUN_007dcc50_0x7dcc50/method.md) | No |
| `FUN_007d3480` | `0x7d3480` | — | [method.md](../FUN_007d3480_0x7d3480/method.md) | No |
| `FUN_007da940` | `0x7da940` | — | [method.md](../FUN_007da940_0x7da940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cffae` | **CALL** | `` | `(ram, 0x7cfe00, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0x7cffb3` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x7cffb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7cffb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7cffb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7cffb9` | **INT_AND** | `(unique, 0x100001b9, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x7cffbb` | **CBRANCH** | `` | `(ram, 0x7cffd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7cffbd` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x7cffbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7cffbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7cffc2` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x7cffc2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7cffc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7cffc9` | **CALL** | `` | `(ram, 0x7daf10, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 14 | `0x7cffd1` | **BRANCH** | `` | `(ram, 0x7cffe7, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x7cffd3` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Integer addition |
| 16 | `0x7cffd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7cffd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 18 | `0x7cffd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7cffd7` | **CBRANCH** | `` | `(ram, 0x7cffe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7cffdf` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100001dc, 4)` | Direct function call |
| 21 | `0x7cffdf` | **PTRSUB** | `(unique, 0x100001dc, 4)` | `(const, 0x0, 4), (const, 0x8dee20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x7cffe7` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x7cffe7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7cffe7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 25 | `0x7cffe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x7cffe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7cffeb` | **CBRANCH** | `` | `(ram, 0x7d003d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7cffed` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 29 | `0x7cffed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7cffed` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 31 | `0x7cffed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x7cffed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7cfff4` | **CBRANCH** | `` | `(ram, 0x7d001f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7cfff6` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Integer addition |
| 35 | `0x7cfff6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7cfff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 37 | `0x7cfff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7cfffa` | **CBRANCH** | `` | `(ram, 0x7d001f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7cfffc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7cfffe` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 41 | `0x7cfffe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7cfffe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d0002` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 44 | `0x7d0002` | **CBRANCH** | `` | `(ram, 0x7d001f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7d0004` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 46 | `0x7d0004` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7d0004` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7d0004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7d0007` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 50 | `0x7d0007` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 51 | `0x7d0007` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7d000a` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 53 | `0x7d000a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7d0010` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 55 | `0x7d0012` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x7d0013` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 57 | `0x7d0017` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 58 | `0x7d0017` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7d0017` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x7d0017` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d001d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000220, 4)` | Signed integer less-than (<) |
| 62 | `0x7d001d` | **CBRANCH** | `` | `(ram, 0x7d0004, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7d001d` | **CAST** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7d0023` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Integer addition |
| 65 | `0x7d0023` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7d0023` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7d0026` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 68 | `0x7d0026` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7d0026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7d002b` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 71 | `0x7d002b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7d002b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7d002e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 74 | `0x7d0035` | **CALL** | `` | `(ram, 0x7dc4f0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 75 | `0x7d003d` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 76 | `0x7d003d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7d003d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 78 | `0x7d003d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x7d003d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7d0041` | **CBRANCH** | `` | `(ram, 0x7d0056, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7d0045` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5a, 4)` | Integer addition |
| | | | | | |
| 82 | `0x7d0048` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Integer addition |
| 83 | `0x7d0048` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7d0048` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7d004e` | **CALL** | `` | `(ram, 0x7dc760, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 86 | `0x7d0056` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x7d0056` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7d0056` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 89 | `0x7d0056` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x7d0056` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7d005a` | **CBRANCH** | `` | `(ram, 0x7d0070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7d005c` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(stack, 0x8, 4), (const, 0x7c, 4)` | Integer addition |
| 93 | `0x7d005c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7d005c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7d0061` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x7d0061` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7d0061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7d0068` | **CALL** | `` | `(ram, 0x7dc9b0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 99 | `0x7d0070` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x7d0070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7d0070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7d0073` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x7d0073` | **INT_AND** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x7d0076` | **CBRANCH** | `` | `(ram, 0x7d008f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7d0078` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(stack, 0x8, 4), (const, 0x68, 4)` | Integer addition |
| 106 | `0x7d0078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7d0078` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7d007b` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(stack, 0x8, 4), (const, 0x64, 4)` | Integer addition |
| 109 | `0x7d007b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7d007b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7d0080` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(stack, 0x8, 4), (const, 0x6c, 4)` | Integer addition |
| 112 | `0x7d0080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7d0080` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7d0087` | **CALL** | `` | `(ram, 0x7dd020, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 115 | `0x7d008f` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x7d008f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7d008f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7d0092` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x7d0092` | **INT_AND** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x7d0095` | **CBRANCH** | `` | `(ram, 0x7d00d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7d0097` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 122 | `0x7d0097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x7d0097` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7d009d` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(stack, 0x8, 4), (const, 0xac, 4)` | Integer addition |
| 125 | `0x7d009d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x7d009d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7d00a6` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(stack, 0x8, 4), (const, 0xb5, 4)` | Integer addition |
| 128 | `0x7d00a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x7d00a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7d00ae` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(stack, 0x8, 4), (const, 0xb4, 4)` | Integer addition |
| 131 | `0x7d00ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7d00ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7d00b5` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(stack, 0x8, 4), (const, 0xa8, 4)` | Integer addition |
| 134 | `0x7d00b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x7d00b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7d00bc` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(stack, 0x8, 4), (const, 0xa4, 4)` | Integer addition |
| 137 | `0x7d00bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x7d00bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7d00c3` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(stack, 0x8, 4), (const, 0xa0, 4)` | Integer addition |
| 140 | `0x7d00c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x7d00c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7d00cd` | **CALL** | `` | `(ram, 0x7dd130, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 143 | `0x7d00d5` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x7d00d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7d00d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7d00d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000111, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x7d00d8` | **INT_AND** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 148 | `0x7d00db` | **CBRANCH** | `` | `(ram, 0x7d00fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7d00dd` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(stack, 0x8, 4), (const, 0xf4, 4)` | Integer addition |
| 150 | `0x7d00dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x7d00dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7d00e3` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(stack, 0x8, 4), (const, 0xf0, 4)` | Integer addition |
| 153 | `0x7d00e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x7d00e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7d00ec` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(stack, 0x8, 4), (const, 0xdc, 4)` | Integer addition |
| 156 | `0x7d00ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x7d00ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7d00f5` | **CALL** | `` | `(ram, 0x7dd3a0, 8), (stack, 0x4, 4), (unique, 0x17000, 1)...` | Direct function call |
| | | | | | |
| 159 | `0x7d00fd` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x7d00fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7d00fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7d0100` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 163 | `0x7d0102` | **CBRANCH** | `` | `(ram, 0x7d011b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7d0104` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(stack, 0x8, 4), (const, 0x74, 4)` | Integer addition |
| 165 | `0x7d0104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7d0104` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7d0107` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(stack, 0x8, 4), (const, 0x70, 4)` | Integer addition |
| 168 | `0x7d0107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7d0107` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7d010c` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(stack, 0x8, 4), (const, 0x78, 4)` | Integer addition |
| 171 | `0x7d010c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7d010c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7d0113` | **CALL** | `` | `(ram, 0x7dd500, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 174 | `0x7d011b` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 175 | `0x7d011b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7d011b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7d011e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x7d011e` | **INT_AND** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 179 | `0x7d0121` | **CBRANCH** | `` | `(ram, 0x7d0151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7d0123` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 181 | `0x7d0123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x7d0123` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7d0129` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x7d012d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 185 | `0x7d012d` | **CBRANCH** | `` | `(ram, 0x7d0151, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7d012f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7d0131` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 188 | `0x7d0131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x7d0131` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7d0131` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7d0131` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7d0137` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 193 | `0x7d013b` | **CALL** | `` | `(ram, 0x7db910, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 194 | `0x7d0140` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 195 | `0x7d0140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x7d0140` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7d0149` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x7d014a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 199 | `0x7d014f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 200 | `0x7d014f` | **CBRANCH** | `` | `(ram, 0x7d0131, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7d0151` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 202 | `0x7d0151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7d0151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7d0154` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x7d0158` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 206 | `0x7d0158` | **CBRANCH** | `` | `(ram, 0x7d01c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x7d015a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x7d015c` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 209 | `0x7d015c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x7d015c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7d015c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7d015c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7d015f` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 214 | `0x7d015f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7d0161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 216 | `0x7d0163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x7d0165` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 218 | `0x7d0165` | **CBRANCH** | `` | `(ram, 0x7d0177, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7d016d` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100001d8, 4)` | Direct function call |
| 220 | `0x7d016d` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0x8dedfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x7d0175` | **BRANCH** | `` | `(ram, 0x7d01b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x7d0177` | **CBRANCH** | `` | `(ram, 0x7d0199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7d0179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7d0179` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x7d017c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x7d017c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x7d0185` | **CALL** | `` | `(ram, 0x7dcd90, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 228 | `0x7d018a` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 229 | `0x7d018a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x7d018a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7d0190` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 232 | `0x7d0190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 233 | `0x7d0190` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7d0197` | **BRANCH** | `` | `(ram, 0x7d01bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x7d0199` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x7d019c` | **CBRANCH** | `` | `(ram, 0x7d01bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7d019e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x7d019e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x7d01a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x7d01a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x7d01a9` | **CALL** | `` | `(ram, 0x7dcc50, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 242 | `0x7d01b1` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 243 | `0x7d01b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x7d01b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7d01b4` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 246 | `0x7d01b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 247 | `0x7d01b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7d01bb` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 249 | `0x7d01bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x7d01bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7d01be` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 252 | `0x7d01bf` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 253 | `0x7d01c4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 254 | `0x7d01c4` | **CBRANCH** | `` | `(ram, 0x7d015c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x7d01c6` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 256 | `0x7d01c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 257 | `0x7d01c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x7d01cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x7d01ce` | **CBRANCH** | `` | `(ram, 0x7d0240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x7d01d0` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 261 | `0x7d01d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x7d01d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7d01d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 264 | `0x7d01d9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 265 | `0x7d01dc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 266 | `0x7d01de` | **CBRANCH** | `` | `(ram, 0x7d0240, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7d01e5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x7d01e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d3480, 8), (stack, 0x4, 4), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 269 | `0x7d01ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x7d01f2` | **CBRANCH** | `` | `(ram, 0x7d0227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x7d01f4` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 272 | `0x7d01f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x7d01f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7d01f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x7d01f9` | **CBRANCH** | `` | `(ram, 0x7d0227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x7d01fb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 277 | `0x7d01fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x7d01fe` | **CBRANCH** | `` | `(ram, 0x7d0227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x7d0200` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 280 | `0x7d0200` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x7d0203` | **CBRANCH** | `` | `(ram, 0x7d0227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x7d0205` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| 283 | `0x7d0205` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7d0205` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 285 | `0x7d0205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 286 | `0x7d0205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7d0209` | **CBRANCH** | `` | `(ram, 0x7d0215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x7d020b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x7d020e` | **CBRANCH** | `` | `(ram, 0x7d0215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x7d0210` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 291 | `0x7d0210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x7d0210` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 293 | `0x7d0210` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 294 | `0x7d0210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7d0213` | **CBRANCH** | `` | `(ram, 0x7d0227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x7d0215` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 297 | `0x7d0215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x7d0215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x7d0218` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 300 | `0x7d0218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x7d0218` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7d021f` | **CALL** | `` | `(ram, 0x7da940, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| | | | | | |
| 303 | `0x7d0227` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 304 | `0x7d0227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x7d0227` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7d022d` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 307 | `0x7d022d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x7d022d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7d0233` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 310 | `0x7d0239` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 311 | `0x7d0239` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 312 | `0x7d023c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x100002e8, 4)` | Unsigned integer less-than (<) |
| 313 | `0x7d023c` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x7d023e` | **CBRANCH** | `` | `(ram, 0x7d01e5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x7d0244` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |