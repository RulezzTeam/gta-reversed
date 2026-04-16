# P-code Listing: `FUN_005b2ad0`

> **Function:** `FUN_005b2ad0` | **Entry:** `0x5b2ad0` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538910` | `0x538910` | — | [method.md](../FUN_00538910_0x538910/method.md) | No |
| `FUN_00538970` | `0x538970` | — | [method.md](../FUN_00538970_0x538970/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2ad0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc40a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5b2ad8` | **CBRANCH** | `` | `(ram, 0x5b2ba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5b2ae4` | **CALL** | `(unique, 0x10000139, 4)` | `(ram, 0x538910, 8), (ram, 0x8d0f84, 4)` | Direct function call |
| 3 | `0x5b2ae4` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b2ae4` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b2ae4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5b2af3` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 16 | `0x5b2af3` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b2af3` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b2af3` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0xbc40a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5b2b06` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xbc40a8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x5b2b0c` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (ram, 0xbc40a4, 4...` | Direct function call |
| 30 | `0x5b2b0c` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b2b0c` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5b2b19` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 42 | `0x5b2b19` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b2b19` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b2b19` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0xbc40b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5b2b29` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xbc40b4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 55 | `0x5b2b33` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (ram, 0xbc4098, 4...` | Direct function call |
| 56 | `0x5b2b33` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b2b33` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x5b2b44` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (ram, 0xbc4094, 4...` | Direct function call |
| 68 | `0x5b2b44` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b2b44` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x5b2b54` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 80 | `0x5b2b54` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b2b54` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b2b54` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0xbc40b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5b2b67` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xbc40b8, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 93 | `0x5b2b6d` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (ram, 0xbc4090, 4...` | Direct function call |
| 94 | `0x5b2b6d` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b2b6d` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5b2b7a` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 106 | `0x5b2b7a` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b2b7a` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b2b7a` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(const, 0x0, 4), (const, 0xbc40b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5b2b8d` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x5b2b93` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (ram, 0xbc40ac, 4...` | Direct function call |
| 120 | `0x5b2b93` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5b2b93` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x5b2b99` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 132 | `0x5b2b99` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b2b99` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (ram, 0x8d0f84, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (ram, 0xbc4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (ram, 0xbc4094, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (ram, 0xbc40a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (ram, 0xbc40a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (ram, 0xbc40b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5b2ba1` | **MULTIEQUAL** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (ram, 0xbc40b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x5b2ba8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc40ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x5b2baa` | **CBRANCH** | `` | `(ram, 0x5b2bbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x5b2bad` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xbc40ac, 4)` | Direct function call |
| 157 | `0x5b2bad` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 158 | `0x5b2bad` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b2bad` | **COPY** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4)` | Direct copy/assignment of a value |
| 160 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5b2bad` | **COPY** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4)` | Direct copy/assignment of a value |
| 162 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b2bad` | **COPY** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4)` | Direct copy/assignment of a value |
| 164 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b2bad` | **COPY** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4)` | Direct copy/assignment of a value |
| 166 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b2bad` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 168 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b2bad` | **COPY** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4)` | Direct copy/assignment of a value |
| 170 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b2bad` | **COPY** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4)` | Direct copy/assignment of a value |
| 172 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b2bad` | **COPY** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4)` | Direct copy/assignment of a value |
| 174 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b2bad` | **COPY** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4)` | Direct copy/assignment of a value |
| 176 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b2bad` | **COPY** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4)` | Direct copy/assignment of a value |
| 178 | `0x5b2bad` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b2bad` | **COPY** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5b2bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc40a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x5b2bc2` | **CBRANCH** | `` | `(ram, 0x5b2bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5b2bc5` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xbc40a4, 4)` | Direct function call |
| 183 | `0x5b2bc5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 184 | `0x5b2bc5` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b2bc5` | **COPY** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4)` | Direct copy/assignment of a value |
| 186 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b2bc5` | **COPY** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4)` | Direct copy/assignment of a value |
| 188 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b2bc5` | **COPY** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4)` | Direct copy/assignment of a value |
| 190 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b2bc5` | **COPY** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4)` | Direct copy/assignment of a value |
| 192 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b2bc5` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 194 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b2bc5` | **COPY** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4)` | Direct copy/assignment of a value |
| 196 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b2bc5` | **COPY** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4)` | Direct copy/assignment of a value |
| 198 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5b2bc5` | **COPY** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4)` | Direct copy/assignment of a value |
| 200 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b2bc5` | **COPY** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4)` | Direct copy/assignment of a value |
| 202 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5b2bc5` | **COPY** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4)` | Direct copy/assignment of a value |
| 204 | `0x5b2bc5` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b2bc5` | **COPY** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x5b2bda` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xbc4098, 4)` | Direct function call |
| 207 | `0x5b2bda` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 208 | `0x5b2bda` | **INDIRECT** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b2bda` | **COPY** | `(ram, 0x8d0f84, 4)` | `(ram, 0x8d0f84, 4)` | Direct copy/assignment of a value |
| 210 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b2bda` | **COPY** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4)` | Direct copy/assignment of a value |
| 212 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b2bda` | **COPY** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4)` | Direct copy/assignment of a value |
| 214 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b2bda` | **COPY** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4)` | Direct copy/assignment of a value |
| 216 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b2bda` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 218 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b2bda` | **COPY** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4)` | Direct copy/assignment of a value |
| 220 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b2bda` | **COPY** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4)` | Direct copy/assignment of a value |
| 222 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b2bda` | **COPY** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4)` | Direct copy/assignment of a value |
| 224 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b2bda` | **COPY** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4)` | Direct copy/assignment of a value |
| 226 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5b2bda` | **COPY** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4)` | Direct copy/assignment of a value |
| 228 | `0x5b2bda` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5b2bda` | **COPY** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |