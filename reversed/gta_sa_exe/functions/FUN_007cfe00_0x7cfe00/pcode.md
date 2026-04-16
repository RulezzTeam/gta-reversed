# P-code Listing: `FUN_007cfe00`

> **Function:** `FUN_007cfe00` | **Entry:** `0x7cfe00` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007daac0` | `0x7daac0` | — | [method.md](../FUN_007daac0_0x7daac0/method.md) | No |
| `FUN_007dab30` | `0x7dab30` | — | [method.md](../FUN_007dab30_0x7dab30/method.md) | No |
| `FUN_007db190` | `0x7db190` | — | [method.md](../FUN_007db190_0x7db190/method.md) | No |
| `FUN_007db350` | `0x7db350` | — | [method.md](../FUN_007db350_0x7db350/method.md) | No |
| `FUN_007db410` | `0x7db410` | — | [method.md](../FUN_007db410_0x7db410/method.md) | No |
| `FUN_007dbb40` | `0x7dbb40` | — | [method.md](../FUN_007dbb40_0x7dbb40/method.md) | No |
| `FUN_007dbcb0` | `0x7dbcb0` | — | [method.md](../FUN_007dbcb0_0x7dbcb0/method.md) | No |
| `FUN_007d3480` | `0x7d3480` | — | [method.md](../FUN_007d3480_0x7d3480/method.md) | No |
| `FUN_007da940` | `0x7da940` | — | [method.md](../FUN_007da940_0x7da940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cfe05` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7cfe05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7cfe05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7cfe08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7cfe08` | **INT_AND** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7cfe0b` | **CBRANCH** | `` | `(ram, 0x7cff9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7cfe14` | **CALL** | `` | `(ram, 0x7daac0, 8)` | Direct function call |
| | | | | | |
| 7 | `0x7cfe43` | **CALL** | `` | `(ram, 0x7dab30, 8)` | Direct function call |
| | | | | | |
| 8 | `0x7cfe48` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x7cfe48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7cfe48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7cfe4e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x7cfe4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7cfe50` | **CBRANCH** | `` | `(ram, 0x7cfe64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7cfe5c` | **CALL** | `` | `(ram, 0x7db190, 8)` | Direct function call |
| | | | | | |
| 15 | `0x7cfe64` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x7cfe64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7cfe64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7cfe67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x7cfe67` | **INT_AND** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x7cfe6a` | **CBRANCH** | `` | `(ram, 0x7cfe7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7cfe6e` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x7cfe6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7cfe6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7cfe73` | **CALL** | `` | `(ram, 0x7db350, 8), (stack, 0x4, 4), (unique, 0x17000, 1)` | Direct function call |
| | | | | | |
| 25 | `0x7cfe7b` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x7cfe7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7cfe7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7cfe7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7cfe7e` | **INT_AND** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x7cfe81` | **CBRANCH** | `` | `(ram, 0x7cfea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7cfe9b` | **CALL** | `` | `(ram, 0x7db410, 8)` | Direct function call |
| | | | | | |
| 32 | `0x7cfea3` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x7cfea3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7cfea3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 35 | `0x7cfea3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x7cfea3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7cfea7` | **CBRANCH** | `` | `(ram, 0x7cfebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7cfeb4` | **CALL** | `` | `(ram, 0x7dbb40, 8)` | Direct function call |
| | | | | | |
| 39 | `0x7cfebc` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x7cfebc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7cfebc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 42 | `0x7cfebc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x7cfebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7cfec0` | **CBRANCH** | `` | `(ram, 0x7cff1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7cfec2` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 46 | `0x7cfec2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7cfec2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7cfecb` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 49 | `0x7cfecf` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(stack, 0x8, 4), (const, 0x98, 4)` | Integer addition |
| 50 | `0x7cfecf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x7cfecf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7cfed5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 53 | `0x7cfed9` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(stack, 0x8, 4), (const, 0x94, 4)` | Integer addition |
| 54 | `0x7cfed9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x7cfed9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7cfedf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 57 | `0x7cfee3` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0x8, 4), (const, 0x90, 4)` | Integer addition |
| 58 | `0x7cfee3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7cfee3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7cfee9` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 61 | `0x7cfeed` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(stack, 0x8, 4), (const, 0x8c, 4)` | Integer addition |
| 62 | `0x7cfeed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x7cfeed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7cfef3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 65 | `0x7cfef7` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(stack, 0x8, 4), (const, 0x88, 4)` | Integer addition |
| 66 | `0x7cfef7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x7cfef7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7cfefd` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 69 | `0x7cff01` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(stack, 0x8, 4), (const, 0x84, 4)` | Integer addition |
| 70 | `0x7cff01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x7cff01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7cff07` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 73 | `0x7cff0b` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 74 | `0x7cff0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x7cff0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7cff11` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 77 | `0x7cff15` | **CALL** | `` | `(ram, 0x7dbcb0, 8), (stack, 0x4, 4), (unique, 0xaa00, 8),...` | Direct function call |
| | | | | | |
| 78 | `0x7cff1d` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 79 | `0x7cff1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x7cff1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7cff23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x7cff25` | **CBRANCH** | `` | `(ram, 0x7cff91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7cff27` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 84 | `0x7cff27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x7cff27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7cff30` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 87 | `0x7cff30` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 88 | `0x7cff33` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 89 | `0x7cff35` | **CBRANCH** | `` | `(ram, 0x7cff91, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7cff37` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x7cff39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d3480, 8), (stack, 0x4, 4), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 92 | `0x7cff41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x7cff44` | **CBRANCH** | `` | `(ram, 0x7cff78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7cff46` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 95 | `0x7cff46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7cff46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7cff49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x7cff4b` | **CBRANCH** | `` | `(ram, 0x7cff78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7cff4d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 100 | `0x7cff4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7cff50` | **CBRANCH** | `` | `(ram, 0x7cff78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7cff52` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| 103 | `0x7cff52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7cff52` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 105 | `0x7cff52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x7cff52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7cff56` | **CBRANCH** | `` | `(ram, 0x7cff66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7cff58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x7cff5b` | **CBRANCH** | `` | `(ram, 0x7cff66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7cff5d` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 111 | `0x7cff5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7cff5d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 113 | `0x7cff5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x7cff5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7cff64` | **CBRANCH** | `` | `(ram, 0x7cff78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7cff70` | **CALL** | `` | `(ram, 0x7da940, 8), (stack, 0x4, 4), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 117 | `0x7cff78` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 118 | `0x7cff78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x7cff78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7cff7e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 121 | `0x7cff84` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 122 | `0x7cff84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x7cff84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7cff8a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 125 | `0x7cff8a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 126 | `0x7cff8d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000205, 4)` | Unsigned integer less-than (<) |
| 127 | `0x7cff8d` | **CAST** | `(unique, 0x10000205, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7cff8f` | **CBRANCH** | `` | `(ram, 0x7cff37, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7cff91` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 130 | `0x7cff91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7cff91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7cff95` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 133 | `0x7cff99` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 134 | `0x7cff99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 135 | `0x7cff99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7cff9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |