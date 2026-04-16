# P-code Listing: `FUN_0059ca10`

> **Function:** `FUN_0059ca10` | **Entry:** `0x59ca10` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006b1480` | `0x6b1480` | — | [method.md](../FUN_006b1480_0x6b1480/method.md) | No |
| `FUN_006b1350` | `0x6b1350` | — | [method.md](../FUN_006b1350_0x6b1350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ca1a` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 1 | `0x59ca1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x59ca1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59ca29` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x59ca2c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x59ca2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x59ca31` | **CBRANCH** | `` | `(ram, 0x59ca48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x59ca33` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x59ca36` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x59ca3d` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 10 | `0x59ca3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 11 | `0x59ca3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x59ca43` | **CALL** | `` | `(ram, 0x6b1480, 8), (const, 0x0, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 13 | `0x59ca48` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 14 | `0x59ca48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x59ca48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x59ca50` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x59ca52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x59ca52` | **INT_AND** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x59ca55` | **CBRANCH** | `` | `(ram, 0x59ca73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x59ca59` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x59ca5b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf0, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x59ca62` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 23 | `0x59ca68` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 24 | `0x59ca68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 25 | `0x59ca68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x59ca6e` | **CALL** | `` | `(ram, 0x6b1480, 8), (const, 0x1, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 27 | `0x59ca73` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 28 | `0x59ca73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x59ca73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x59ca7b` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x59ca7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x59ca7d` | **INT_AND** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x59ca80` | **CBRANCH** | `` | `(ram, 0x59ca94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x59ca84` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 35 | `0x59ca86` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x59ca8c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 37 | `0x59ca8e` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 38 | `0x59ca8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 39 | `0x59ca8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x59ca94` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 41 | `0x59ca94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x59ca94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x59ca9c` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 44 | `0x59ca9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x59ca9e` | **INT_AND** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0xf000, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x59caa1` | **CBRANCH** | `` | `(ram, 0x59cab5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x59caa5` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 48 | `0x59caa7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf000, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x59caad` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 50 | `0x59caaf` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 51 | `0x59caaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 52 | `0x59caaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x59cab5` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 54 | `0x59cab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x59cab5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x59cabd` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 57 | `0x59cabf` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0xf0000, 4)` | Bitwise AND |
| 58 | `0x59cabf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x59cac5` | **CBRANCH** | `` | `(ram, 0x59cae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x59cac9` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 61 | `0x59cacb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf0000, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x59cad2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 63 | `0x59cad8` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 64 | `0x59cad8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 65 | `0x59cad8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x59cade` | **CALL** | `` | `(ram, 0x6b1480, 8), (const, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 67 | `0x59cae3` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 68 | `0x59cae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x59cae3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x59caeb` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 71 | `0x59caed` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0xf00000, 4)` | Bitwise AND |
| 72 | `0x59caed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x59caf3` | **CBRANCH** | `` | `(ram, 0x59cb11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x59caf7` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 75 | `0x59caf9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf00000, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x59cb00` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 77 | `0x59cb06` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 78 | `0x59cb06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 79 | `0x59cb06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x59cb0c` | **CALL** | `` | `(ram, 0x6b1350, 8), (const, 0x5, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 81 | `0x59cb11` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 82 | `0x59cb11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x59cb11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x59cb19` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 85 | `0x59cb1b` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0xf000000, 4)` | Bitwise AND |
| 86 | `0x59cb1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x59cb21` | **CBRANCH** | `` | `(ram, 0x59cb3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x59cb25` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 89 | `0x59cb27` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf000000, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x59cb2e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 91 | `0x59cb34` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (const, 0x5b4, 4)` | Integer addition |
| 92 | `0x59cb34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 93 | `0x59cb34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x59cb3a` | **CALL** | `` | `(ram, 0x6b1350, 8), (const, 0x6, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 95 | `0x59cb42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |