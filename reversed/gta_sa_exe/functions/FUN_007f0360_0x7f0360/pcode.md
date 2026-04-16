# P-code Listing: `FUN_007f0360`

> **Function:** `FUN_007f0360` | **Entry:** `0x7f0360` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f036c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x90, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x7f0372` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 2 | `0x7f0374` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x94, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7f0374` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000015, 4), (unique, 0x68...` | Store value to memory address |
| 4 | `0x7f0374` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7f037a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7f037a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 7 | `0x7f037d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000019, 4), (unique, 0x68...` | Store value to memory address |
| 8 | `0x7f037d` | **CAST** | `(unique, 0x10000019, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7f0384` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7f0384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x7f0387` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7f0387` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 13 | `0x7f038a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7f038a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x7f038a` | **CAST** | `(unique, 0x1000001d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7f038d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7f038d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000021, 4), (const, 0x3f8...` | Store value to memory address |
| 18 | `0x7f038d` | **CAST** | `(unique, 0x10000021, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7f0390` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7f0390` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000025, 4), (const, 0x3f8...` | Store value to memory address |
| 21 | `0x7f0390` | **CAST** | `(unique, 0x10000025, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f0393` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7f0393` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000029, 4), (const, 0x3f8...` | Store value to memory address |
| 24 | `0x7f0393` | **CAST** | `(unique, 0x10000029, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7f0396` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7f0396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002d, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7f0396` | **CAST** | `(unique, 0x1000002d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7f0399` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f0399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000031, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7f0399` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7f039c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7f039c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000035, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x7f039c` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7f039f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7f039f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000039, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x7f039f` | **CAST** | `(unique, 0x10000039, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7f03a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7f03a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003d, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x7f03a2` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7f03a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7f03a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000041, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x7f03a5` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7f03a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x48, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7f03a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000045, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x7f03a8` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7f03ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7f03ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x7f03ab` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7f03ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7f03ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x7f03ae` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7f03b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7f03b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (const, 0x200...` | Store value to memory address |
| 54 | `0x7f03b1` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7f03b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7f03b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (const, 0x3f8...` | Store value to memory address |
| 57 | `0x7f03b8` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7f03bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7f03bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (const, 0x3f8...` | Store value to memory address |
| 60 | `0x7f03bb` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7f03be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7f03be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005d, 4), (const, 0x3f8...` | Store value to memory address |
| 63 | `0x7f03be` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7f03c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7f03c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000061, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x7f03c1` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7f03c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7f03c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000065, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x7f03c4` | **CAST** | `(unique, 0x10000065, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7f03c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7f03c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000069, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x7f03c7` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7f03ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x74, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7f03ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006d, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x7f03ca` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7f03cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7f03cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000071, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x7f03cd` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7f03d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7f03d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000075, 4), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x7f03d0` | **CAST** | `(unique, 0x10000075, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7f03d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x88, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7f03d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000079, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x7f03d3` | **CAST** | `(unique, 0x10000079, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7f03d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7f03d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007d, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x7f03d9` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7f03df` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7f03df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000081, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x7f03df` | **CAST** | `(unique, 0x10000081, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7f03e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7f03e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000085, 4), (const, 0x200...` | Store value to memory address |
| 93 | `0x7f03e5` | **CAST** | `(unique, 0x10000085, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7f03ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7f03ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000089, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x7f03ec` | **CAST** | `(unique, 0x10000089, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7f03f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7f03f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008d, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x7f03f2` | **CAST** | `(unique, 0x1000008d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7f03f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7f03f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000091, 4), (stack, 0x4, 4)` | Store value to memory address |
| 102 | `0x7f03f8` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7f03fe` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x10000011, 4), (stack, 0x4, 4)` | Direct function call |
| 104 | `0x7f03fe` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0x8e2270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x7f0406` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |