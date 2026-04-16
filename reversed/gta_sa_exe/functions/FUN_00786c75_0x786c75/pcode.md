_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00786c75`

> **Function:** `FUN_00786c75` | **Entry:** `0x786c75` | **Total ops:** 793

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00785f7c` | `0x785f7c` | — | [method.md](../FUN_00785f7c_0x785f7c/method.md) | No |
| `FUN_007851da` | `0x7851da` | — | [method.md](../FUN_007851da_0x7851da/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x786c81` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x786c81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x786c81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x786c84` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x786c84` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x786c84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x786c84` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x786c87` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x786c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x786c87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x786c8d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x786c8d` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x786c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x786c8d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x786c90` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 15 | `0x786c90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x786c90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x786c97` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x786c97` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 19 | `0x786c97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x786c97` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x786c9a` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 22 | `0x786c9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x786c9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x786ca1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x786ca1` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x786ca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x786ca1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x786ca7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100003f8, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x786ca7` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x786ca7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x786ca7` | **CAST** | `(unique, 0x100003f8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 32 | `0x786ca7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x786cad` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000400, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x786cad` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x786cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x786cad` | **CAST** | `(unique, 0x10000400, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 37 | `0x786cad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x786cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x786cb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x786cb9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x786cb9` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 42 | `0x786cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x786cb9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x786cbe` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x786cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x786cc9` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 47 | `0x786cc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x786cc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x786ccc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x786ccc` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 51 | `0x786ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x786ccc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x786ccf` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x786ccf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x786ccf` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x786ccf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x786ccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x786cd9` | **CBRANCH** | `` | `(ram, 0x786ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x786ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x786ce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x786ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x786ce5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 63 | `0x786ce5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x786ce8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x786ce8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 66 | `0x786ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x786ceb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x786cee` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 69 | `0x786cf0` | **INT_AND** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| 70 | `0x786cf0` | **INT_NOTEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x786cf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 72 | `0x786cf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x786cf8` | **CBRANCH** | `` | `(ram, 0x786d4d, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x786cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x786cff` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x786d05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x50000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x786d0b` | **CBRANCH** | `` | `(ram, 0x786d4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x786d0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x786d0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x786d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x786d10` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 82 | `0x786d10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x786d13` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 84 | `0x786d13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x786d19` | **CBRANCH** | `` | `(ram, 0x786d22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x786d1b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x786d20` | **BRANCH** | `` | `(ram, 0x786d3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x786d22` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 89 | `0x786d22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x786d28` | **CBRANCH** | `` | `(ram, 0x786d31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x786d2a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4000000, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x786d2f` | **BRANCH** | `` | `(ram, 0x786d3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x786d31` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 94 | `0x786d31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x786d37` | **CBRANCH** | `` | `(ram, 0x786d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x786d39` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2000000, 4)` | Bitwise OR |
| | | | | | |
| 97 | `0x786d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 98 | `0x786d3e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x786d3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x786d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x786d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x786d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x786d44` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 104 | `0x786d44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x786d47` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x786d4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x786d4a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Bitwise OR |
| 108 | `0x786d4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 109 | `0x786d4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x786d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x786d4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x786d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x786d50` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 114 | `0x786d50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x786d53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x786d53` | **INT_AND** | `(unique, 0x1000003d, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x786d55` | **CBRANCH** | `` | `(ram, 0x786d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x786d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x786d5c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x786d61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x786d66` | **CBRANCH** | `` | `(ram, 0x786d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x786d68` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x786d68` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Bitwise OR |
| 124 | `0x786d68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 125 | `0x786d68` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x786d6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x786d71` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x786d76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x786d7b` | **CBRANCH** | `` | `(ram, 0x786ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x786d81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x786d85` | **CBRANCH** | `` | `(ram, 0x786d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 132 | `0x786d85` | **COPY** | `(unique, 0x100003d4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x786d87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000418, 4)` | Load value from memory address |
| 134 | `0x786d87` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 135 | `0x786d87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x786d87` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x786d87` | **CAST** | `(unique, 0x10000418, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x786d8b` | **CBRANCH** | `` | `(ram, 0x786d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x786d98` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 140 | `0x786d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x786d98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x786d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x786d9d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x786d9d` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x786d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 146 | `0x786d9d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x786da0` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x786da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x786da0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x786da3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 151 | `0x786da3` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 152 | `0x786da8` | **CBRANCH** | `` | `(ram, 0x786dcf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x786daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x786daa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 155 | `0x786daa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x786dae` | **CBRANCH** | `` | `(ram, 0x786dcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x786db0` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000055c, 4)` | Load value from memory address |
| 158 | `0x786db0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x786db0` | **CAST** | `(unique, 0x1000055c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x786db3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 161 | `0x786dc1` | **CBRANCH** | `` | `(ram, 0x787092, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x786dca` | **BRANCH** | `` | `(ram, 0x787092, 1)` | Unconditional jump to target address |
| 163 | `0x786dca` | **COPY** | `(unique, 0x100003a8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x786dd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x786dd5` | **CBRANCH** | `` | `(ram, 0x787092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x786dde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x786de0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 168 | `0x786de0` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 169 | `0x786de0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 170 | `0x786de0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x786de3` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 172 | `0x786de3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x786de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x786de6` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise AND |
| 175 | `0x786de6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x786def` | **CBRANCH** | `` | `(ram, 0x786e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x786df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x786df1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 179 | `0x786df1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x786df5` | **CBRANCH** | `` | `(ram, 0x786e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x786df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x786df9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0x786df9` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 184 | `0x786df9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 185 | `0x786df9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x786dfc` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 187 | `0x786dfc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x786dfc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 189 | `0x786dfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x786dfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x786e00` | **CBRANCH** | `` | `(ram, 0x786e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x786e02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x786e02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 194 | `0x786e02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x786e06` | **CBRANCH** | `` | `(ram, 0x786e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x786e08` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000438, 4)` | Load value from memory address |
| 197 | `0x786e08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x786e08` | **CAST** | `(unique, 0x10000438, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x786e0b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000043c, 4)` | Load value from memory address |
| 200 | `0x786e0b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point inequality comparison |
| 201 | `0x786e0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x786e0b` | **CAST** | `(unique, 0x1000043c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x786e13` | **CBRANCH** | `` | `(ram, 0x786d8d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x786e19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x786e1d` | **CBRANCH** | `` | `(ram, 0x786ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x786e23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x786e23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x786e26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x786e29` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x786e2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000239, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x786e2f` | **INT_AND** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 212 | `0x786e33` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x786e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x786e3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x786e3f` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 216 | `0x786e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x786e3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x786e42` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 219 | `0x786e42` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 220 | `0x786e42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 221 | `0x786e42` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x786e45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x786e47` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 224 | `0x786e4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x786e51` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x786e57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x786e5b` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x786e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x786e60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 230 | `0x786e60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x786e64` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x786e68` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000448, 4)` | Load value from memory address |
| 233 | `0x786e68` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 234 | `0x786e68` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x786e68` | **CAST** | `(unique, 0x10000448, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x786e70` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x786e72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x786e74` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 239 | `0x786e74` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 240 | `0x786e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 241 | `0x786e74` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x786e77` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 243 | `0x786e77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x786e77` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 245 | `0x786e77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 246 | `0x786e77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x786e7b` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x786e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x786e7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 250 | `0x786e7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x786e81` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x786e85` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000454, 4)` | Load value from memory address |
| 253 | `0x786e85` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point equality comparison |
| 254 | `0x786e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 255 | `0x786e85` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x786e8d` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x786e8f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x786e91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x786e91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x786e94` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x786e94` | **CBRANCH** | `` | `(ram, 0x786eb0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x786e96` | **LOAD** | `(unique, 0x10000458, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x786e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x786e96` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x786e9c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x786e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x786e9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 268 | `0x786ea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x786ea4` | **CBRANCH** | `` | `(ram, 0x786eb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x786ea6` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x786eaa` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 272 | `0x786eab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x786eab` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 274 | `0x786eab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x786eae` | **CBRANCH** | `` | `(ram, 0x786e9c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x786eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x786eb0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x786eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x786eb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x786eb6` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 281 | `0x786eb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x786eb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x786eb9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 284 | `0x786eb9` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 285 | `0x786eb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 286 | `0x786eb9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x786ebc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 288 | `0x786ebc` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 289 | `0x786ebc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 290 | `0x786ebc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x786ebf` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 292 | `0x786ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x786ebf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x786ec2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 295 | `0x786ec2` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 296 | `0x786ec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 297 | `0x786ec2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x786ec5` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 299 | `0x786ec5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x786ec5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 301 | `0x786ec5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 302 | `0x786ec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x786ec9` | **CBRANCH** | `` | `(ram, 0x786ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x786ecb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 305 | `0x786ecb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 307 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 308 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 311 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x786ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 318 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 319 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 320 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 322 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 323 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 324 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 325 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 326 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 327 | `0x786ed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 328 | `0x786ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x786ed7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 330 | `0x786ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x786ed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x786edb` | **CBRANCH** | `` | `(ram, 0x786ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x786edd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000248, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 334 | `0x786edd` | **INT_AND** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x786ee1` | **CBRANCH** | `` | `(ram, 0x787015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x786eea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x786eea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x786eed` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 339 | `0x786eed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x786eed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x786ef0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 342 | `0x786ef0` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 343 | `0x786ef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 344 | `0x786ef0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x786ef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 346 | `0x786ef5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 347 | `0x786efa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x786eff` | **CBRANCH** | `` | `(ram, 0x787015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x786f05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 350 | `0x786f09` | **CBRANCH** | `` | `(ram, 0x787015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x786f12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x786f12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 353 | `0x786f12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x786f16` | **CBRANCH** | `` | `(ram, 0x787015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x786f1e` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000047c, 4)` | Load value from memory address |
| 356 | `0x786f1e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 357 | `0x786f1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x786f1e` | **CAST** | `(unique, 0x1000047c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x786f26` | **CBRANCH** | `` | `(ram, 0x787015, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x786f2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 361 | `0x786f31` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 362 | `0x786f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x786f31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x786f37` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 365 | `0x786f37` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 366 | `0x786f37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 367 | `0x786f37` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x786f3a` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 369 | `0x786f3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x786f3a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 371 | `0x786f3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 372 | `0x786f3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x786f3e` | **CBRANCH** | `` | `(ram, 0x787015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x786f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x786f44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 376 | `0x786f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x786f48` | **CBRANCH** | `` | `(ram, 0x787015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x786f50` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000048c, 4)` | Load value from memory address |
| 379 | `0x786f50` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point equality comparison |
| 380 | `0x786f50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x786f50` | **CAST** | `(unique, 0x1000048c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x786f58` | **CBRANCH** | `` | `(ram, 0x787015, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x786f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x786f5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x786f61` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x786f65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 387 | `0x786f67` | **CBRANCH** | `` | `(ram, 0x786f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x786f69` | **LOAD** | `(unique, 0x10000490, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x786f69` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x786f69` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x786f6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 392 | `0x786f6c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x786f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x786f6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x786f71` | **CBRANCH** | `` | `(ram, 0x786f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x786f73` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0x10000494, 4), (const, 0x1, 4)` | Integer addition |
| 397 | `0x786f73` | **CAST** | `(unique, 0x10000494, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 398 | `0x786f73` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x786f76` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x786f79` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 401 | `0x786f7c` | **CBRANCH** | `` | `(ram, 0x786f6c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x786f7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x786f7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x786f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x786f84` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x786f8b` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 407 | `0x786f8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x786f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x786f90` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 410 | `0x786f96` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004a0, 4), (const, 0x4, 4)` | Integer multiplication |
| 411 | `0x786f96` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 412 | `0x786f96` | **CAST** | `(unique, 0x100004a0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 413 | `0x786f96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x786fa6` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100004a8, 4), (unique, 0x17200, 4)` | Integer addition |
| 415 | `0x786fa6` | **CAST** | `(unique, 0x100004a8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x786fa8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 417 | `0x786fa8` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 418 | `0x786fa8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x786fab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x786fab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x786fab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x786fae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 423 | `0x786fb0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 424 | `0x786fb0` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 425 | `0x786fb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 426 | `0x786fb0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x786fb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 428 | `0x786fb5` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 429 | `0x786fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x786fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x786fb8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 432 | `0x786fb8` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 433 | `0x786fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 434 | `0x786fb8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x786fbb` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 436 | `0x786fbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x786fbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x786fbe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 439 | `0x786fbe` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 440 | `0x786fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 441 | `0x786fbe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x786fc4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004c4, 4), (const, 0x4, 4)` | Integer multiplication |
| 443 | `0x786fc4` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 444 | `0x786fc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 445 | `0x786fc4` | **CAST** | `(unique, 0x100004c4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 446 | `0x786fc4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x786fc7` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 448 | `0x786fc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x786fc7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 450 | `0x786fc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 451 | `0x786fc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x786fce` | **CBRANCH** | `` | `(ram, 0x786ffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x786fd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 454 | `0x786fd5` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 455 | `0x786fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x786fd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x786fd8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 458 | `0x786fd8` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 459 | `0x786fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 460 | `0x786fd8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x786fdb` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 462 | `0x786fdb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x786fdb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 464 | `0x786fdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 465 | `0x786fdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x786fdf` | **CBRANCH** | `` | `(ram, 0x786ffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x786fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x786fe4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 469 | `0x786fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x786fe8` | **CBRANCH** | `` | `(ram, 0x786ffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x786fea` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100004dc, 4)` | Load value from memory address |
| 472 | `0x786fea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x786fea` | **CAST** | `(unique, 0x100004dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x786fed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 475 | `0x786ff8` | **CBRANCH** | `` | `(ram, 0x78708f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x786ff8` | **COPY** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x787001` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x100004e0, 4), (const, 0x1, 4)` | Integer addition |
| 478 | `0x787001` | **CAST** | `(unique, 0x100004e0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 479 | `0x787001` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x787004` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4), (co...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x787007` | **INT_2COMP** | `(unique, 0x10000329, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| 482 | `0x787007` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000329, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x787009` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 484 | `0x78700d` | **CBRANCH** | `` | `(ram, 0x786fab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x787015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x787015` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 487 | `0x787015` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x787015` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x787015` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x787015` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x787019` | **CBRANCH** | `` | `(ram, 0x786ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x78701f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000259, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 493 | `0x78701f` | **INT_AND** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 494 | `0x787023` | **CBRANCH** | `` | `(ram, 0x786ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x78702c` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 496 | `0x78702c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x78702c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x78702f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x78702f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x787032` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 501 | `0x787032` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 502 | `0x787032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 503 | `0x787032` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x787035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 505 | `0x787037` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 506 | `0x78703c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x787041` | **CBRANCH** | `` | `(ram, 0x786ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x787047` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x78704b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 510 | `0x78704f` | **CBRANCH** | `` | `(ram, 0x7870b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x787054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x787054` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 513 | `0x787054` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x787058` | **CBRANCH** | `` | `(ram, 0x7870b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x78705a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 516 | `0x78705c` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 517 | `0x78705c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x78705c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x78705f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 520 | `0x78705f` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 521 | `0x78705f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 522 | `0x78705f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x787062` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 524 | `0x787062` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x787062` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 526 | `0x787062` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 527 | `0x787062` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x787066` | **CBRANCH** | `` | `(ram, 0x7870b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x787068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x787068` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 531 | `0x787068` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x78706c` | **CBRANCH** | `` | `(ram, 0x7870b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x787070` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100004fc, 4)` | Load value from memory address |
| 534 | `0x787070` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 535 | `0x787070` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 536 | `0x787070` | **CAST** | `(unique, 0x100004fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x787078` | **CBRANCH** | `` | `(ram, 0x78709a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x78707c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000500, 4)` | Load value from memory address |
| 539 | `0x78707c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point equality comparison |
| 540 | `0x78707c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 541 | `0x78707c` | **CAST** | `(unique, 0x10000500, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x787084` | **CBRANCH** | `` | `(ram, 0x78709a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x787086` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x22000001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x78708d` | **BRANCH** | `` | `(ram, 0x7870b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 545 | `0x787092` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 546 | `0x787092` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003a8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x787092` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 548 | `0x787092` | **CAST** | `(unique, 0x10000560, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x78709c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000504, 4)` | Load value from memory address |
| 550 | `0x78709c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point equality comparison |
| 551 | `0x78709c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 552 | `0x78709c` | **CAST** | `(unique, 0x10000504, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x7870a4` | **CBRANCH** | `` | `(ram, 0x7870b9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x7870a8` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000508, 4)` | Load value from memory address |
| 555 | `0x7870a8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 556 | `0x7870a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 557 | `0x7870a8` | **CAST** | `(unique, 0x10000508, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x7870b0` | **CBRANCH** | `` | `(ram, 0x7870b9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x7870b2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x23000001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x7870b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x7870b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7870b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x7870bc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x7870be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 565 | `0x7870c0` | **CBRANCH** | `` | `(ram, 0x7870d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x7870c2` | **LOAD** | `(unique, 0x1000050c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x7870c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 568 | `0x7870c2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x7870c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 570 | `0x7870c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7870c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 572 | `0x7870c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 573 | `0x7870ca` | **CBRANCH** | `` | `(ram, 0x7870d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x7870cc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 575 | `0x7870cd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x7870d0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 577 | `0x7870d2` | **CBRANCH** | `` | `(ram, 0x7870c5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x7870d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x7870d4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7870d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x7870d7` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x7870db` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 583 | `0x7870db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x7870db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x7870e0` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 586 | `0x7870ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 587 | `0x7870ed` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 588 | `0x7870ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x7870f0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 590 | `0x7870f2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 591 | `0x7870f2` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 592 | `0x7870f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x7870fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 594 | `0x7870fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7870fb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6c00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7870fb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x7870fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 598 | `0x7870fd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 599 | `0x7870fd` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 600 | `0x7870fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 601 | `0x7870fd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x787100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 603 | `0x787102` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 604 | `0x787102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x787102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x787105` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 607 | `0x787105` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 608 | `0x787105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 609 | `0x787105` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x787108` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 611 | `0x787108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x787108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x78710e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 614 | `0x78710e` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 615 | `0x78710e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 616 | `0x78710e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x787111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x787111` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 619 | `0x787111` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 620 | `0x787115` | **CBRANCH** | `` | `(ram, 0x78718e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x78711a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 622 | `0x78711c` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 623 | `0x78711c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x78711c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x78711f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 626 | `0x78711f` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 627 | `0x78711f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 628 | `0x78711f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x787122` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 630 | `0x787122` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x787122` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 632 | `0x787122` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 633 | `0x787122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x787126` | **CBRANCH** | `` | `(ram, 0x78718e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x787128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x787128` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 637 | `0x78712e` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 638 | `0x78712e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x78712e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x787131` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 641 | `0x787131` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 642 | `0x787131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 643 | `0x787131` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x787134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 645 | `0x787136` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 646 | `0x78713b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 647 | `0x787140` | **CBRANCH** | `` | `(ram, 0x78718e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x787142` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x787144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 650 | `0x787144` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x787147` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 652 | `0x787147` | **CBRANCH** | `` | `(ram, 0x787161, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x787147` | **COPY** | `(unique, 0x100003c0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x787149` | **LOAD** | `(unique, 0x10000544, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x787149` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 656 | `0x787149` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x78714c` | **BRANCH** | `` | `(ram, 0x787151, 1)` | Unconditional jump to target address |
| 658 | `0x78714c` | **COPY** | `(unique, 0x100003cc, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x787151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 660 | `0x787151` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 661 | `0x787151` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x787151` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x787151` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003cc, 4), (unique, 0x100003c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 664 | `0x787153` | **CBRANCH** | `` | `(ram, 0x787161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 665 | `0x787153` | **COPY** | `(unique, 0x100003c4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x787155` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |

---

[Next part →](pcode_2.md)