# P-code Listing: `FUN_007c11ed`

> **Function:** `FUN_007c11ed` | **Entry:** `0x7c11ed` | **Total ops:** 159

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c11fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7c120b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2 | `0x7c120b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000258, 4), (unique, 0x17...` | Store value to memory address |
| 3 | `0x7c120b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4), (unique, 0x17...` | Store value to memory address |
| 4 | `0x7c120b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000260, 4), (unique, 0x17...` | Store value to memory address |
| 5 | `0x7c120b` | **PTRADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7c120b` | **PTRADD** | `(unique, 0x1000025c, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7c120b` | **PTRADD** | `(unique, 0x10000260, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7c120e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7c120e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7c121f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x7c121f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000288, 4), (unique, 0x17...` | Store value to memory address |
| 12 | `0x7c121f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028c, 4), (unique, 0x17...` | Store value to memory address |
| 13 | `0x7c121f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000290, 4), (unique, 0x17...` | Store value to memory address |
| 14 | `0x7c121f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7c121f` | **PTRADD** | `(unique, 0x10000288, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7c121f` | **PTRADD** | `(unique, 0x1000028c, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7c121f` | **PTRADD** | `(unique, 0x10000290, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7c1223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7c1223` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7c1234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x7c1234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b8, 4), (unique, 0x17...` | Store value to memory address |
| 22 | `0x7c1234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002bc, 4), (unique, 0x17...` | Store value to memory address |
| 23 | `0x7c1234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c0, 4), (unique, 0x17...` | Store value to memory address |
| 24 | `0x7c1234` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7c1234` | **PTRADD** | `(unique, 0x100002b8, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7c1234` | **PTRADD** | `(unique, 0x100002bc, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7c1234` | **PTRADD** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7c1238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7c1238` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7c1249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x7c1249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4), (unique, 0x17...` | Store value to memory address |
| 32 | `0x7c1249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ec, 4), (unique, 0x17...` | Store value to memory address |
| 33 | `0x7c1249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f0, 4), (unique, 0x17...` | Store value to memory address |
| 34 | `0x7c1249` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7c1249` | **PTRADD** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7c1249` | **PTRADD** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7c1249` | **PTRADD** | `(unique, 0x100002f0, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7c124d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7c124d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7c125e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x7c125e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000318, 4), (unique, 0x17...` | Store value to memory address |
| 42 | `0x7c125e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031c, 4), (unique, 0x17...` | Store value to memory address |
| 43 | `0x7c125e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000320, 4), (unique, 0x17...` | Store value to memory address |
| 44 | `0x7c125e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7c125e` | **PTRADD** | `(unique, 0x10000318, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7c125e` | **PTRADD** | `(unique, 0x1000031c, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7c125e` | **PTRADD** | `(unique, 0x10000320, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7c1262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7c1262` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7c1273` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 51 | `0x7c1273` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000348, 4), (unique, 0x17...` | Store value to memory address |
| 52 | `0x7c1273` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034c, 4), (unique, 0x17...` | Store value to memory address |
| 53 | `0x7c1273` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000350, 4), (unique, 0x17...` | Store value to memory address |
| 54 | `0x7c1273` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7c1273` | **PTRADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7c1273` | **PTRADD** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7c1273` | **PTRADD** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7c1277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7c1277` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7c1288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0x7c1288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000378, 4), (unique, 0x17...` | Store value to memory address |
| 62 | `0x7c1288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037c, 4), (unique, 0x17...` | Store value to memory address |
| 63 | `0x7c1288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000380, 4), (unique, 0x17...` | Store value to memory address |
| 64 | `0x7c1288` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7c1288` | **PTRADD** | `(unique, 0x10000378, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7c1288` | **PTRADD** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7c1288` | **PTRADD** | `(unique, 0x10000380, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7c128c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7c128c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7c129d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 71 | `0x7c129d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a8, 4), (unique, 0x17...` | Store value to memory address |
| 72 | `0x7c129d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ac, 4), (unique, 0x17...` | Store value to memory address |
| 73 | `0x7c129d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b0, 4), (unique, 0x17...` | Store value to memory address |
| 74 | `0x7c129d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7c129d` | **PTRADD** | `(unique, 0x100003a8, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7c129d` | **PTRADD** | `(unique, 0x100003ac, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7c129d` | **PTRADD** | `(unique, 0x100003b0, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7c12a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7c12a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7c12b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 81 | `0x7c12b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d8, 4), (unique, 0x17...` | Store value to memory address |
| 82 | `0x7c12b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003dc, 4), (unique, 0x17...` | Store value to memory address |
| 83 | `0x7c12b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e0, 4), (unique, 0x17...` | Store value to memory address |
| 84 | `0x7c12b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7c12b2` | **PTRADD** | `(unique, 0x100003d8, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7c12b2` | **PTRADD** | `(unique, 0x100003dc, 4)` | `(register, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7c12b2` | **PTRADD** | `(unique, 0x100003e0, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7c12b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7c12b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7c12ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 91 | `0x7c12ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000408, 4), (unique, 0x17...` | Store value to memory address |
| 92 | `0x7c12ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040c, 4), (unique, 0x17...` | Store value to memory address |
| 93 | `0x7c12ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000410, 4), (unique, 0x17...` | Store value to memory address |
| 94 | `0x7c12ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7c12ca` | **PTRADD** | `(unique, 0x10000408, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7c12ca` | **PTRADD** | `(unique, 0x1000040c, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7c12ca` | **PTRADD** | `(unique, 0x10000410, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7c12d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7c12d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7c12e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 101 | `0x7c12e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000438, 4), (unique, 0x17...` | Store value to memory address |
| 102 | `0x7c12e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000043c, 4), (unique, 0x17...` | Store value to memory address |
| 103 | `0x7c12e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000440, 4), (unique, 0x17...` | Store value to memory address |
| 104 | `0x7c12e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7c12e2` | **PTRADD** | `(unique, 0x10000438, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7c12e2` | **PTRADD** | `(unique, 0x1000043c, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7c12e2` | **PTRADD** | `(unique, 0x10000440, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7c12e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7c12e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7c12fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x7c12fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000468, 4), (unique, 0x17...` | Store value to memory address |
| 112 | `0x7c12fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000046c, 4), (unique, 0x17...` | Store value to memory address |
| 113 | `0x7c12fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000470, 4), (unique, 0x17...` | Store value to memory address |
| 114 | `0x7c12fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7c12fa` | **PTRADD** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7c12fa` | **PTRADD** | `(unique, 0x1000046c, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7c12fa` | **PTRADD** | `(unique, 0x10000470, 4)` | `(register, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7c1301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x7c1301` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7c1312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 121 | `0x7c1312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000498, 4), (unique, 0x17...` | Store value to memory address |
| 122 | `0x7c1312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000049c, 4), (unique, 0x17...` | Store value to memory address |
| 123 | `0x7c1312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a0, 4), (unique, 0x17...` | Store value to memory address |
| 124 | `0x7c1312` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7c1312` | **PTRADD** | `(unique, 0x10000498, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7c1312` | **PTRADD** | `(unique, 0x1000049c, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7c1312` | **PTRADD** | `(unique, 0x100004a0, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7c1319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7c1319` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x7c132a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 131 | `0x7c132a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004c8, 4), (unique, 0x17...` | Store value to memory address |
| 132 | `0x7c132a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004cc, 4), (unique, 0x17...` | Store value to memory address |
| 133 | `0x7c132a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004d0, 4), (unique, 0x17...` | Store value to memory address |
| 134 | `0x7c132a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7c132a` | **PTRADD** | `(unique, 0x100004c8, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7c132a` | **PTRADD** | `(unique, 0x100004cc, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7c132a` | **PTRADD** | `(unique, 0x100004d0, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7c1331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7c1331` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7c1342` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 141 | `0x7c1342` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f8, 4), (unique, 0x17...` | Store value to memory address |
| 142 | `0x7c1342` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004fc, 4), (unique, 0x17...` | Store value to memory address |
| 143 | `0x7c1342` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000500, 4), (unique, 0x17...` | Store value to memory address |
| 144 | `0x7c1342` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7c1342` | **PTRADD** | `(unique, 0x100004f8, 4)` | `(register, 0x4, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7c1342` | **PTRADD** | `(unique, 0x100004fc, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7c1342` | **PTRADD** | `(unique, 0x10000500, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7c1349` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7c1349` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7c135a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 151 | `0x7c135a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000528, 4), (unique, 0x17...` | Store value to memory address |
| 152 | `0x7c135a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052c, 4), (unique, 0x17...` | Store value to memory address |
| 153 | `0x7c135a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000530, 4), (unique, 0x17...` | Store value to memory address |
| 154 | `0x7c135a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7c135a` | **PTRADD** | `(unique, 0x10000528, 4)` | `(register, 0x4, 4), (const, 0x3d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7c135a` | **PTRADD** | `(unique, 0x1000052c, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7c135a` | **PTRADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7c1364` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |