# P-code Listing: `FUN_005d2220`

> **Function:** `FUN_005d2220` | **Entry:** `0x5d2220` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059b9f0` | `0x59b9f0` | — | [method.md](../FUN_0059b9f0_0x59b9f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2225` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5d2225` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d2225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d222c` | **CALL** | `` | `(ram, 0x59b9f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5d2231` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x5d2231` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5d2231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5d2234` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (const, 0x13d, 4)` | Integer addition |
| 8 | `0x5d2234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 9 | `0x5d2234` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5d223a` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 11 | `0x5d223a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5d223a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5d223e` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 14 | `0x5d223e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 15 | `0x5d223e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5d2245` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 17 | `0x5d2245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5d2245` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5d2248` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 20 | `0x5d2248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x5d2248` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5d224e` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 23 | `0x5d224e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5d224e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5d2251` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 26 | `0x5d2251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x5d2251` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5d2254` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 29 | `0x5d2254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5d2254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5d2257` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 32 | `0x5d2257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x5d2257` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5d225d` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 35 | `0x5d225d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5d225d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5d2260` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 38 | `0x5d2260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 39 | `0x5d2260` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5d2266` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer addition |
| 41 | `0x5d2266` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5d2266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5d2269` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 44 | `0x5d2269` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 45 | `0x5d2269` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5d226f` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 47 | `0x5d226f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5d226f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5d2272` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x145, 4)` | Integer addition |
| 50 | `0x5d2272` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 51 | `0x5d2272` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5d2278` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 53 | `0x5d2278` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5d2278` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x5d2278` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x5d2278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5d227c` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 58 | `0x5d227c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5d227c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5d2284` | **CBRANCH** | `` | `(ram, 0x5d228a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5d2286` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x5d2288` | **BRANCH** | `` | `(ram, 0x5d228d, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x5d228a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x5d228d` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 65 | `0x5d228d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 66 | `0x5d228d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5d228d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5d2290` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 69 | `0x5d2290` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5d2290` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 71 | `0x5d2290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x5d2290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5d2294` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 74 | `0x5d2294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5d2294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5d2297` | **CBRANCH** | `` | `(ram, 0x5d22a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5d2299` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 78 | `0x5d229f` | **BRANCH** | `` | `(ram, 0x5d22a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x5d22a1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x5d22a7` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 81 | `0x5d22a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 82 | `0x5d22a7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5d22a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5d22aa` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 85 | `0x5d22aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5d22aa` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 87 | `0x5d22aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x5d22aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5d22ad` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 90 | `0x5d22ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5d22ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5d22b0` | **CBRANCH** | `` | `(ram, 0x5d22b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x5d22b2` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 94 | `0x5d22b7` | **BRANCH** | `` | `(ram, 0x5d22be, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x5d22b9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x5d22be` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 97 | `0x5d22be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 98 | `0x5d22be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5d22be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5d22c1` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 101 | `0x5d22c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5d22c1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 103 | `0x5d22c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x5d22c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5d22c5` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 106 | `0x5d22c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x5d22c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5d22c8` | **CBRANCH** | `` | `(ram, 0x5d22d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5d22ca` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 110 | `0x5d22cf` | **BRANCH** | `` | `(ram, 0x5d22d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x5d22d1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| | | | | | |
| 112 | `0x5d22d6` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 113 | `0x5d22d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 114 | `0x5d22d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5d22d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5d22d9` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 117 | `0x5d22d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5d22d9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 119 | `0x5d22d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x5d22d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5d22dd` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 122 | `0x5d22dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5d22dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5d22e0` | **CBRANCH** | `` | `(ram, 0x5d22e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x5d22e2` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise OR |
| | | | | | |
| 126 | `0x5d22e7` | **BRANCH** | `` | `(ram, 0x5d22ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x5d22e9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x5d22ee` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 129 | `0x5d22ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 130 | `0x5d22ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5d22ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5d22f1` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 133 | `0x5d22f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5d22f1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 135 | `0x5d22f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x5d22f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5d22f5` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 138 | `0x5d22f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x5d22f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5d22f8` | **CBRANCH** | `` | `(ram, 0x5d2301, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x5d22fa` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 142 | `0x5d22ff` | **BRANCH** | `` | `(ram, 0x5d2306, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x5d2301` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x5d2306` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 145 | `0x5d2306` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 146 | `0x5d2306` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5d2306` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5d2309` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 149 | `0x5d2309` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x5d2309` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 151 | `0x5d2309` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x5d2309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5d230d` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 154 | `0x5d230d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5d230d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5d2310` | **CBRANCH** | `` | `(ram, 0x5d231f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5d2312` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise OR |
| | | | | | |
| 158 | `0x5d2318` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 159 | `0x5d2318` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 160 | `0x5d2318` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5d231c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x5d231f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x5d2325` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 164 | `0x5d2325` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 165 | `0x5d2325` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5d2329` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |