# P-code Listing: `FUN_007ded70`

> **Function:** `FUN_007ded70` | **Entry:** `0x7ded70` | **Total ops:** 137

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
| `FUN_007d1520` | `0x7d1520` | — | [method.md](../FUN_007d1520_0x7d1520/method.md) | No |
| `FUN_007d14d0` | `0x7d14d0` | — | [method.md](../FUN_007d14d0_0x7d14d0/method.md) | No |
| `FUN_007deed0` | `0x7deed0` | — | [method.md](../FUN_007deed0_0x7deed0/method.md) | No |
| `FUN_007d14a0` | `0x7d14a0` | — | [method.md](../FUN_007d14a0_0x7d14a0/method.md) | No |
| `FUN_007defe0` | `0x7defe0` | — | [method.md](../FUN_007defe0_0x7defe0/method.md) | No |
| `FUN_007df370` | `0x7df370` | — | [method.md](../FUN_007df370_0x7df370/method.md) | No |
| `FUN_007df260` | `0x7df260` | — | [method.md](../FUN_007df260_0x7df260/method.md) | No |
| `FUN_007d1730` | `0x7d1730` | — | [method.md](../FUN_007d1730_0x7d1730/method.md) | No |
| `FUN_007d1470` | `0x7d1470` | — | [method.md](../FUN_007d1470_0x7d1470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ded75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7ded77` | **CBRANCH** | `` | `(ram, 0x7deec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7ded7d` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 3 | `0x7ded7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7ded7d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 5 | `0x7ded7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x7ded7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7ded84` | **CBRANCH** | `` | `(ram, 0x7deda2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7ded86` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 9 | `0x7ded86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7ded86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7ded89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7ded8b` | **CBRANCH** | `` | `(ram, 0x7deda2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7ded8d` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 14 | `0x7ded8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x7ded8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7ded93` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 17 | `0x7ded99` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x7ded9d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x6800, 4...` | Indirect (virtual/computed) function call |
| | | | | | |
| 19 | `0x7deda2` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 20 | `0x7deda2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7deda2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7deda5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 23 | `0x7deda5` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100000ca, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7deda5` | **INT_RIGHT** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000de, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x7deda5` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7deda7` | **CBRANCH** | `` | `(ram, 0x7dedc4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7deda9` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 28 | `0x7deda9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7deda9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7dedaf` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 31 | `0x7dedaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7dedaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7dedb2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x7dedb4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 35 | `0x7dedbc` | **CALL** | `` | `(ram, 0x7d1520, 8), (unique, 0x6800, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 36 | `0x7dedc4` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 37 | `0x7dedc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7dedc4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 39 | `0x7dedc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7dedc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7dedcb` | **CBRANCH** | `` | `(ram, 0x7dede4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7dedcd` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 43 | `0x7dedcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x7dedcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7dedd3` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 46 | `0x7dedd9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x7deddc` | **CALL** | `` | `(ram, 0x7d14d0, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 48 | `0x7dede4` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 49 | `0x7dede4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7dede4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 51 | `0x7dede4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x7dede4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7dede8` | **CBRANCH** | `` | `(ram, 0x7dee0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7dedea` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 55 | `0x7dedea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x7dedea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7dedf2` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4), (const, 0x127, 4)` | Integer addition |
| 58 | `0x7dedf2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7dedf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7dedf8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x7dedfa` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 62 | `0x7dee02` | **CALL** | `` | `(ram, 0x7deed0, 8), (unique, 0x6800, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 63 | `0x7dee0a` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 64 | `0x7dee0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7dee0a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 66 | `0x7dee0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x7dee0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7dee0e` | **CBRANCH** | `` | `(ram, 0x7dee27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7dee10` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 70 | `0x7dee10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x7dee10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7dee16` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 73 | `0x7dee1c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x7dee1f` | **CALL** | `` | `(ram, 0x7d14a0, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 75 | `0x7dee27` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 76 | `0x7dee27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7dee27` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 78 | `0x7dee27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x7dee27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7dee2b` | **CBRANCH** | `` | `(ram, 0x7dee4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7dee2d` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 82 | `0x7dee2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x7dee2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7dee33` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x181, 4)` | Integer addition |
| | | | | | |
| 85 | `0x7dee39` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 86 | `0x7dee3b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 87 | `0x7dee43` | **CALL** | `` | `(ram, 0x7defe0, 8), (unique, 0x6800, 4), (register, 0x8, ...` | Direct function call |
| | | | | | |
| 88 | `0x7dee4b` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 89 | `0x7dee4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7dee4b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 91 | `0x7dee4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x7dee4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7dee52` | **CBRANCH** | `` | `(ram, 0x7dee6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7dee54` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 95 | `0x7dee54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7dee54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7dee5a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 98 | `0x7dee60` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x7dee63` | **CALL** | `` | `(ram, 0x7df370, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 100 | `0x7dee6b` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 101 | `0x7dee6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7dee6b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 103 | `0x7dee6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7dee6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7dee72` | **CBRANCH** | `` | `(ram, 0x7dee8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7dee74` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 107 | `0x7dee74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x7dee74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7dee7a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 110 | `0x7dee80` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x7dee83` | **CALL** | `` | `(ram, 0x7df260, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 112 | `0x7dee8b` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 113 | `0x7dee8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7dee8b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x7dee8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x7dee8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7dee8f` | **CBRANCH** | `` | `(ram, 0x7deea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7dee91` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 119 | `0x7dee91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x7dee91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7dee97` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 122 | `0x7dee9d` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 123 | `0x7deea0` | **CALL** | `` | `(ram, 0x7d1730, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 124 | `0x7deea8` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 125 | `0x7deea8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x7deea8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 127 | `0x7deea8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x7deea8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7deeac` | **CBRANCH** | `` | `(ram, 0x7deec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7deeae` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 131 | `0x7deeae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7deeae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7deeb4` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 134 | `0x7deeba` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 135 | `0x7deebd` | **CALL** | `` | `(ram, 0x7d1470, 8), (register, 0x18, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 136 | `0x7deec6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |