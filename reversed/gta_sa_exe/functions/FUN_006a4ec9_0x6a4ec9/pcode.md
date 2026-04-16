_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a4ec9`

> **Function:** `FUN_006a4ec9` | **Entry:** `0x6a4ec9` | **Total ops:** 2133

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0480` | `0x6a0480` | — | [method.md](../FUN_006a0480_0x6a0480/method.md) | No |
| `FUN_006a04b0` | `0x6a04b0` | — | [method.md](../FUN_006a04b0_0x6a04b0/method.md) | No |
| `FUN_004f4ca0` | `0x4f4ca0` | — | [method.md](../FUN_004f4ca0_0x4f4ca0/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_0041bd80` | `0x41bd80` | — | [method.md](../FUN_0041bd80_0x41bd80/method.md) | No |
| `FUN_0041bd00` | `0x41bd00` | — | [method.md](../FUN_0041bd00_0x41bd00/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_00404350` | `0x404350` | — | [method.md](../FUN_00404350_0x404350/method.md) | No |
| `FUN_0041bce0` | `0x41bce0` | — | [method.md](../FUN_0041bce0_0x41bce0/method.md) | No |
| `FUN_0041bcf0` | `0x41bcf0` | — | [method.md](../FUN_0041bcf0_0x41bcf0/method.md) | No |
| `thunk_FUN_015700f0` | `0x4043e0` | — | [method.md](../thunk_FUN_015700f0_0x4043e0/method.md) | No |
| `FUN_0041bd10` | `0x41bd10` | — | [method.md](../FUN_0041bd10_0x41bd10/method.md) | No |
| `FUN_00411ba0` | `0x411ba0` | — | [method.md](../FUN_00411ba0_0x411ba0/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_00406d70` | `0x406d70` | — | [method.md](../FUN_00406d70_0x406d70/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `thunk_FUN_01563a40` | `0x404420` | — | [method.md](../thunk_FUN_01563a40_0x404420/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `thunk_FUN_01563610` | `0x411bf0` | — | [method.md](../thunk_FUN_01563610_0x411bf0/method.md) | No |
| `FUN_0055eb50` | `0x55eb50` | — | [method.md](../FUN_0055eb50_0x55eb50/method.md) | No |
| `FUN_00541f70` | `0x541f70` | — | [method.md](../FUN_00541f70_0x541f70/method.md) | No |
| `FUN_0047e050` | `0x47e050` | — | [method.md](../FUN_0047e050_0x47e050/method.md) | No |
| `FUN_0055e600` | `0x55e600` | — | [method.md](../FUN_0055e600_0x55e600/method.md) | No |
| `FUN_0055e5c0` | `0x55e5c0` | — | [method.md](../FUN_0055e5c0_0x55e5c0/method.md) | No |
| `FUN_006c21b0` | `0x6c21b0` | — | [method.md](../FUN_006c21b0_0x6c21b0/method.md) | No |
| `FUN_006d6c00` | `0x6d6c00` | — | [method.md](../FUN_006d6c00_0x6d6c00/method.md) | No |
| `FUN_0041bd50` | `0x41bd50` | — | [method.md](../FUN_0041bd50_0x41bd50/method.md) | No |
| `FUN_00470000` | `0x470000` | — | [method.md](../FUN_00470000_0x470000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| undefined1 | undefined1 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4ec9` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1 | `0x6a4ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 2 | `0x6a4ec9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6a4ec9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6a4ecf` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 5 | `0x6a4ecf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6a4ecf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6a4ecf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6a4ed3` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 9 | `0x6a4ed3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6a4ed3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6a4ed7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x6a4ed9` | **CBRANCH** | `` | `(ram, 0x6a4f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6a4edb` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 14 | `0x6a4edb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6a4edb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6a4ee1` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 17 | `0x6a4ee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x6a4ee1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6a4ee7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x6a4eef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6a0480, 8), (unique, 0x17000, 1)` | Direct function call |
| 21 | `0x6a4eef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x6a4ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x6a4ef9` | **CBRANCH** | `` | `(ram, 0x6a4f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6a4efb` | **INT_ADD** | `(unique, 0x1000097d, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 25 | `0x6a4efb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x6a4efb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6a4efb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6a4eff` | **BRANCH** | `` | `(ram, 0x6a4f2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x6a4f01` | **INT_ADD** | `(unique, 0x1000096d, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 30 | `0x6a4f01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6a4f01` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6a4f01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6a4f05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x6a4f07` | **CBRANCH** | `` | `(ram, 0x6a4f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6a4f09` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 36 | `0x6a4f09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x6a4f09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6a4f0f` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 39 | `0x6a4f0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6a4f0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6a4f15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x6a4f1d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6a04b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 43 | `0x6a4f1d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x6a4f25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x6a4f27` | **CBRANCH** | `` | `(ram, 0x6a4f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6a4f29` | **INT_ADD** | `(unique, 0x10000979, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 47 | `0x6a4f29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x6a4f29` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1583, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6a4f29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6a4f2d` | **INT_ADD** | `(unique, 0x10000981, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 51 | `0x6a4f2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x6a4f2d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6a4f2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6a4f33` | **INT_ADD** | `(unique, 0x10000985, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 55 | `0x6a4f33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x6a4f33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6a4f3f` | **INT_ADD** | `(unique, 0x10000989, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 58 | `0x6a4f3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x6a4f3f` | **FLOAT_MULT** | `(unique, 0x1000085d, 4)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x6a4f3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6a4f45` | **INT_ADD** | `(unique, 0x1000098d, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 62 | `0x6a4f45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 63 | `0x6a4f45` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a4f45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6a4f48` | **INT_ADD** | `(unique, 0x10000991, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 66 | `0x6a4f48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6a4f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000991, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6a4f4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x6a4f4e` | **CBRANCH** | `` | `(ram, 0x6a4f5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6a4f56` | **INT_ADD** | `(unique, 0x10000995, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 71 | `0x6a4f56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x6a4f56` | **FLOAT_SUB** | `(unique, 0x1000086a, 4)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 73 | `0x6a4f56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000995, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6a4f59` | **INT_ADD** | `(unique, 0x10000999, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 75 | `0x6a4f59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 76 | `0x6a4f59` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6a4f59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6a4f5c` | **INT_ADD** | `(unique, 0x1000099d, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 79 | `0x6a4f5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6a4f5c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6a4f5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6a4f60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x6a4f62` | **CBRANCH** | `` | `(ram, 0x6a50c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6a4f6e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ca0, 8)` | Direct function call |
| 85 | `0x6a4f6e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x6a4f76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x6a4f78` | **CBRANCH** | `` | `(ram, 0x6a4f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6a4f7a` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 89 | `0x6a4f7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x6a4f7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6a4f80` | **INT_ADD** | `(unique, 0x100009a5, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 92 | `0x6a4f80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x6a4f80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6a4f86` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x6a4f89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x6a4f8b` | **CBRANCH** | `` | `(ram, 0x6a4f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6a4f8d` | **INT_ADD** | `(unique, 0x10000a1f, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 98 | `0x6a4f8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x469c400...` | Store value to memory address |
| 99 | `0x6a4f8d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6a4f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6a4f94` | **BRANCH** | `` | `(ram, 0x6a50c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x6a4f99` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 103 | `0x6a4f99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6a4f99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6a4f9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x6a4f9f` | **CBRANCH** | `` | `(ram, 0x6a507a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6a4fa5` | **INT_ADD** | `(unique, 0x100009ad, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 108 | `0x6a4fa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x6a4fa5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6a4fab` | **INT_ADD** | `(unique, 0x100009b1, 4)` | `(unique, 0x17200, 4), (const, 0x86a, 4)` | Integer addition |
| 111 | `0x6a4fab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x6a4fab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6a4fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x6a4fb4` | **CBRANCH** | `` | `(ram, 0x6a507a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6a4fba` | **INT_ADD** | `(unique, 0x100009d5, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 116 | `0x6a4fba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x6a4fba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1424, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6a4fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6a4fc1` | **INT_ADD** | `(unique, 0x100009d9, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 120 | `0x6a4fc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x6a4fc1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1427, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6a4fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6a4fc8` | **INT_ADD** | `(unique, 0x100009dd, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 124 | `0x6a4fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x6a4fc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6a4fd4` | **INT_ADD** | `(unique, 0x100009e1, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 127 | `0x6a4fd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x6a4fd4` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0xa900, 4), (const, 0xbb03126f, 4)` | Floating-point multiplication |
| 129 | `0x6a4fd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6a4fda` | **INT_ADD** | `(unique, 0x100009e5, 4)` | `(register, 0x14, 4), (const, 0xfffffed0, 4)` | Integer addition |
| 131 | `0x6a4fda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 132 | `0x6a4fda` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6a4fda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6a4fe0` | **INT_ADD** | `(unique, 0x100009e9, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 135 | `0x6a4fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x6a4fe0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6a4fec` | **INT_ADD** | `(unique, 0x100009ed, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 138 | `0x6a4fec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x6a4fec` | **FLOAT_DIV** | `(unique, 0x100001c3, 4)` | `(const, 0x453b8000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 140 | `0x6a4fec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6a4ffb` | **CALL** | `(unique, 0x100009f1, 10)` | `(ram, 0x404330, 8), (const, 0x3f800000, 4), (unique, 0x10...` | Direct function call |
| 142 | `0x6a4ffb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x146b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6a4ffb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009f1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6a5003` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(register, 0x14, 4), (const, 0xfffffed0, 4)` | Integer addition |
| 145 | `0x6a5003` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x6a5003` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 147 | `0x6a5003` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 148 | `0x6a5003` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6a5009` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 150 | `0x6a5009` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 151 | `0x6a5009` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 152 | `0x6a5009` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x147d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6a5009` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6a5012` | **CALL** | `` | `(ram, 0x41bd80, 8)` | Direct function call |
| 155 | `0x6a5012` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x6a5019` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41bd00, 8)` | Direct function call |
| 157 | `0x6a5019` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x6a501f` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 159 | `0x6a501f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x6a501f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6a5025` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 162 | `0x6a5025` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6a5025` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x6a5028` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x17200, 4), (const, 0x494, 4)` | Integer addition |
| 165 | `0x6a5028` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x6a5028` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 167 | `0x6a5028` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6a5032` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffff98, 4)` | Integer addition |
| | | | | | |
| 169 | `0x6a5036` | **CALL** | `(unique, 0x10000a0f, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 170 | `0x6a5036` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6a5036` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6a503d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x6a5041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x6a5041` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x6a5047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x6a5047` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6a504d` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 178 | `0x6a504d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6a504d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6a5050` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 181 | `0x6a5053` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 182 | `0x6a5053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x6a5053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6a5056` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 185 | `0x6a5056` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x6a505d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x6a5061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x6a5061` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x6a5067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x6a5067` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x6a5073` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 192 | `0x6a5073` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x6a5078` | **BRANCH** | `` | `(ram, 0x6a50c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x6a507a` | **INT_ADD** | `(unique, 0x100009b5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 195 | `0x6a507a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x6a507a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6a5080` | **INT_ADD** | `(unique, 0x100009b9, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 198 | `0x6a5080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x6a5080` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6a5086` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x6a508c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x6a508e` | **CBRANCH** | `` | `(ram, 0x6a50c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x6a5090` | **INT_ADD** | `(unique, 0x100009bd, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 204 | `0x6a5090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x6a5090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6a5096` | **INT_ADD** | `(unique, 0x100009c1, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 207 | `0x6a5096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x6a5096` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6a509c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x6a50a4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6a04b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 211 | `0x6a50a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x152d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x6a50ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x6a50ae` | **CBRANCH** | `` | `(ram, 0x6a50c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x6a50b0` | **INT_ADD** | `(unique, 0x100009c5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 215 | `0x6a50b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x6a50b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x6a50b6` | **INT_ADD** | `(unique, 0x100009c9, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 218 | `0x6a50b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x6a50b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6a50b9` | **INT_ADD** | `(unique, 0x100009cd, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 221 | `0x6a50b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x6a50b9` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 223 | `0x6a50b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6a50bf` | **INT_ADD** | `(unique, 0x100009d1, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 225 | `0x6a50bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 226 | `0x6a50bf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6a50bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x6a50c2` | **INT_ADD** | `(unique, 0x10000a23, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 229 | `0x6a50c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x6a50c2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6a50c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x6a50c5` | **INT_ADD** | `(unique, 0x10000a27, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 233 | `0x6a50c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x6a50c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x6a50cb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| 236 | `0x6a50cb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 237 | `0x6a50cb` | **INT_ADD** | `(unique, 0x10000a2b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 238 | `0x6a50cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 239 | `0x6a50cb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6a50da` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 241 | `0x6a50dd` | **CBRANCH** | `` | `(ram, 0x6a5100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x6a50df` | **INT_ADD** | `(unique, 0x10000a2f, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 243 | `0x6a50df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x6a50df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x6a50e2` | **INT_ADD** | `(unique, 0x10000a33, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 246 | `0x6a50e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x6a50e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6a50e8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| 249 | `0x6a50e8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 250 | `0x6a50e8` | **INT_ADD** | `(unique, 0x10000a37, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 251 | `0x6a50e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 252 | `0x6a50e8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x6a50f7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 254 | `0x6a50fa` | **CBRANCH** | `` | `(ram, 0x6a5c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x6a5103` | **CALL** | `` | `(ram, 0x404350, 8)` | Direct function call |
| 256 | `0x6a5103` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x6a510b` | **CALL** | `` | `(ram, 0x404350, 8)` | Direct function call |
| 258 | `0x6a510b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x6a5113` | **CALL** | `` | `(ram, 0x404350, 8)` | Direct function call |
| 260 | `0x6a5113` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x6a5118` | **INT_ADD** | `(unique, 0x10000a3b, 4)` | `(register, 0x14, 4), (const, 0xffffffd7, 4)` | Integer addition |
| 262 | `0x6a5118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 263 | `0x6a5118` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6a5118` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6a511c` | **INT_ADD** | `(unique, 0x10000a3f, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 266 | `0x6a511c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x6a511c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x6a5127` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc2c80000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 269 | `0x6a512a` | **CBRANCH** | `` | `(ram, 0x6a514e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x6a512c` | **INT_ADD** | `(unique, 0x10000a43, 4)` | `(register, 0x14, 4), (const, 0xffffffd7, 4)` | Integer addition |
| 271 | `0x6a512c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 272 | `0x6a512c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6a512c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6a5130` | **INT_ADD** | `(unique, 0x10000a47, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 275 | `0x6a5130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x6a5130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x6a5134` | **CALL** | `(unique, 0x10000a4b, 10)` | `(ram, 0x41bce0, 8), (unique, 0x17200, 4)` | Direct function call |
| 278 | `0x6a5134` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6a5134` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a4b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x6a513c` | **INT_ADD** | `(unique, 0x10000a55, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 281 | `0x6a513c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 282 | `0x6a513c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 283 | `0x6a513c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6a513c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6a513f` | **INT_ADD** | `(unique, 0x10000a59, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 286 | `0x6a513f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x6a513f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6a5143` | **CALL** | `(unique, 0x10000a5d, 10)` | `(ram, 0x41bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 289 | `0x6a5143` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6a5143` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a5d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6a514b` | **INT_ADD** | `(unique, 0x10000a67, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 292 | `0x6a514b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 293 | `0x6a514b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 294 | `0x6a514b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6a514b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6a514e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x6a5154` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4043e0, 8)` | Direct function call |
| 298 | `0x6a5154` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x6a5159` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x6a515b` | **CBRANCH** | `` | `(ram, 0x6a518c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x6a5163` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4043e0, 8)` | Direct function call |
| 302 | `0x6a5163` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x6a5168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x6a516b` | **CBRANCH** | `` | `(ram, 0x6a518c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x6a516d` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 306 | `0x6a516d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x6a516d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6a5173` | **INT_ADD** | `(unique, 0x10000a6f, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 309 | `0x6a5173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x6a5173` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x6a5179` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 312 | `0x6a517c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x6a517e` | **CBRANCH** | `` | `(ram, 0x6a518c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x6a5180` | **INT_ADD** | `(unique, 0x10000a77, 4)` | `(register, 0x14, 4), (const, 0xfffffecc, 4)` | Integer addition |
| 315 | `0x6a5180` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 316 | `0x6a5180` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6a5180` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x6a518a` | **BRANCH** | `` | `(ram, 0x6a5196, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x6a518c` | **INT_ADD** | `(unique, 0x10000a73, 4)` | `(register, 0x14, 4), (const, 0xfffffecc, 4)` | Integer addition |
| 320 | `0x6a518c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 321 | `0x6a518c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1404, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6a518c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6a518c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x6a5196` | **INT_ADD** | `(unique, 0x10000a7b, 4)` | `(register, 0x14, 4), (const, 0xfffffecc, 4)` | Integer addition |
| 325 | `0x6a5196` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x6a5196` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6a5196` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6a519c` | **INT_ADD** | `(unique, 0x10000a7f, 4)` | `(register, 0x14, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 329 | `0x6a519c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 330 | `0x6a519c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6a519c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x6a519f` | **INT_ADD** | `(unique, 0x10000a83, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 333 | `0x6a519f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x6a519f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x6a51a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x6a51a5` | **CBRANCH** | `` | `(ram, 0x6a5222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x6a51a7` | **INT_ADD** | `(unique, 0x10000ac7, 4)` | `(register, 0x14, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 338 | `0x6a51a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x6a51a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6a51ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x6a51ad` | **CBRANCH** | `` | `(ram, 0x6a51bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x6a51af` | **INT_ADD** | `(unique, 0x10000adb, 4)` | `(register, 0x14, 4), (const, 0xfffffec8, 4)` | Integer addition |
| 343 | `0x6a51af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 344 | `0x6a51af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6a51af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000adb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x6a51b9` | **BRANCH** | `` | `(ram, 0x6a51d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 347 | `0x6a51bb` | **INT_ADD** | `(unique, 0x10000acb, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 348 | `0x6a51bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 349 | `0x6a51bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6a51c1` | **INT_ADD** | `(unique, 0x10000acf, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 351 | `0x6a51c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x6a51c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000acf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6a51cd` | **INT_ADD** | `(unique, 0x10000ad3, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 354 | `0x6a51cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x6a51cd` | **FLOAT_MULT** | `(unique, 0x1000087b, 4)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 356 | `0x6a51cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ad3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6a51d3` | **INT_ADD** | `(unique, 0x10000ad7, 4)` | `(register, 0x14, 4), (const, 0xfffffec8, 4)` | Integer addition |
| 358 | `0x6a51d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 359 | `0x6a51d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6a51d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ad7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x6a51d9` | **INT_ADD** | `(unique, 0x10000adf, 4)` | `(register, 0x14, 4), (const, 0xfffffec8, 4)` | Integer addition |
| 362 | `0x6a51d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x6a51d9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6a51d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000adf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x6a51df` | **INT_ADD** | `(unique, 0x10000ae3, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 366 | `0x6a51df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 367 | `0x6a51df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6a51df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x6a51e2` | **INT_ADD** | `(unique, 0x10000ae7, 4)` | `(register, 0x14, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 370 | `0x6a51e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x6a51e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x6a51e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x6a51e8` | **CBRANCH** | `` | `(ram, 0x6a51f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x6a51ea` | **INT_ADD** | `(unique, 0x10000afb, 4)` | `(register, 0x14, 4), (const, 0xfffffec4, 4)` | Integer addition |
| 375 | `0x6a51ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 376 | `0x6a51ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6a51ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x6a51f4` | **BRANCH** | `` | `(ram, 0x6a5214, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x6a51f6` | **INT_ADD** | `(unique, 0x10000aeb, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 380 | `0x6a51f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 381 | `0x6a51f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x6a51fc` | **INT_ADD** | `(unique, 0x10000aef, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 383 | `0x6a51fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 384 | `0x6a51fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6a5208` | **INT_ADD** | `(unique, 0x10000af3, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 386 | `0x6a5208` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 387 | `0x6a5208` | **FLOAT_MULT** | `(unique, 0x10000887, 4)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 388 | `0x6a5208` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x6a520e` | **INT_ADD** | `(unique, 0x10000af7, 4)` | `(register, 0x14, 4), (const, 0xfffffec4, 4)` | Integer addition |
| 390 | `0x6a520e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 391 | `0x6a520e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6a520e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x6a5214` | **INT_ADD** | `(unique, 0x10000aff, 4)` | `(register, 0x14, 4), (const, 0xfffffec4, 4)` | Integer addition |
| 394 | `0x6a5214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x6a5214` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6a5214` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x6a521a` | **INT_ADD** | `(unique, 0x10000b03, 4)` | `(register, 0x14, 4), (const, 0xffffffac, 4)` | Integer addition |
| 398 | `0x6a521a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 399 | `0x6a521a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6a521a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x6a521d` | **BRANCH** | `` | `(ram, 0x6a52a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 402 | `0x6a5222` | **INT_ADD** | `(unique, 0x10000a87, 4)` | `(register, 0x14, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 403 | `0x6a5222` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x6a5222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x6a5226` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x6a5228` | **CBRANCH** | `` | `(ram, 0x6a5236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x6a522a` | **INT_ADD** | `(unique, 0x10000a9b, 4)` | `(register, 0x14, 4), (const, 0xfffffec0, 4)` | Integer addition |
| 408 | `0x6a522a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 409 | `0x6a522a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x139b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6a522a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x6a5234` | **BRANCH** | `` | `(ram, 0x6a525a, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x6a5236` | **INT_ADD** | `(unique, 0x10000a8b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 413 | `0x6a5236` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 414 | `0x6a5236` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x6a523c` | **INT_ADD** | `(unique, 0x10000a8f, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 416 | `0x6a523c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x6a523c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x6a5248` | **INT_ADD** | `(unique, 0x10000a93, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 419 | `0x6a5248` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x6a5248` | **FLOAT_MULT** | `(unique, 0x10000893, 4)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 421 | `0x6a5248` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x6a524e` | **FLOAT_SUB** | `(unique, 0x10000897, 4)` | `(ram, 0x858ca0, 4), (unique, 0x10000893, 4)` | Floating-point subtraction |
| | | | | | |
| 423 | `0x6a5254` | **INT_ADD** | `(unique, 0x10000a97, 4)` | `(register, 0x14, 4), (const, 0xfffffec0, 4)` | Integer addition |
| 424 | `0x6a5254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 425 | `0x6a5254` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6a5254` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x6a525a` | **INT_ADD** | `(unique, 0x10000a9f, 4)` | `(register, 0x14, 4), (const, 0xfffffec0, 4)` | Integer addition |
| 428 | `0x6a525a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x6a525a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6a525a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x6a5260` | **INT_ADD** | `(unique, 0x10000aa3, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 432 | `0x6a5260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 433 | `0x6a5260` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6a5260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x6a5263` | **INT_ADD** | `(unique, 0x10000aa7, 4)` | `(register, 0x14, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 436 | `0x6a5263` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x6a5263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x6a5267` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 439 | `0x6a5269` | **CBRANCH** | `` | `(ram, 0x6a5277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x6a526b` | **INT_ADD** | `(unique, 0x10000abb, 4)` | `(register, 0x14, 4), (const, 0xfffffebc, 4)` | Integer addition |
| 441 | `0x6a526b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 442 | `0x6a526b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13b2, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6a526b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6a5275` | **BRANCH** | `` | `(ram, 0x6a529b, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x6a5277` | **INT_ADD** | `(unique, 0x10000aab, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 446 | `0x6a5277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 447 | `0x6a5277` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x6a527d` | **INT_ADD** | `(unique, 0x10000aaf, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 449 | `0x6a527d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 450 | `0x6a527d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aaf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x6a5289` | **INT_ADD** | `(unique, 0x10000ab3, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 452 | `0x6a5289` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 453 | `0x6a5289` | **FLOAT_MULT** | `(unique, 0x100008a7, 4)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 454 | `0x6a5289` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x6a528f` | **FLOAT_SUB** | `(unique, 0x100008ab, 4)` | `(ram, 0x858ca0, 4), (unique, 0x100008a7, 4)` | Floating-point subtraction |
| | | | | | |
| 456 | `0x6a5295` | **INT_ADD** | `(unique, 0x10000ab7, 4)` | `(register, 0x14, 4), (const, 0xfffffebc, 4)` | Integer addition |
| 457 | `0x6a5295` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 458 | `0x6a5295` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6a5295` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x6a529b` | **INT_ADD** | `(unique, 0x10000abf, 4)` | `(register, 0x14, 4), (const, 0xfffffebc, 4)` | Integer addition |
| 461 | `0x6a529b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 462 | `0x6a529b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6a529b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x6a52a1` | **INT_ADD** | `(unique, 0x10000ac3, 4)` | `(register, 0x14, 4), (const, 0xffffffac, 4)` | Integer addition |
| 465 | `0x6a52a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 466 | `0x6a52a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6a52a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6a52a4` | **INT_ADD** | `(unique, 0x10000b07, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 469 | `0x6a52a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x6a52a4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6a52a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x6a52a7` | **INT_ADD** | `(unique, 0x10000b0b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 473 | `0x6a52a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 474 | `0x6a52a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x6a52ad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| 476 | `0x6a52ad` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 477 | `0x6a52ad` | **INT_ADD** | `(unique, 0x10000b0f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 478 | `0x6a52ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 479 | `0x6a52ad` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x6a52bc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 481 | `0x6a52bf` | **CBRANCH** | `` | `(ram, 0x6a573e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x6a52c5` | **INT_ADD** | `(unique, 0x10000b13, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 483 | `0x6a52c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x6a52c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x6a52c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x6a52cb` | **CBRANCH** | `` | `(ram, 0x6a52d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x6a52cd` | **INT_ADD** | `(unique, 0x10000b1b, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 488 | `0x6a52cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x6a52cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x6a52d0` | **INT_ADD** | `(unique, 0x10000b1f, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 491 | `0x6a52d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 492 | `0x6a52d0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6a52d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x6a52d3` | **BRANCH** | `` | `(ram, 0x6a52dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x6a52d5` | **INT_ADD** | `(unique, 0x10000b17, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 496 | `0x6a52d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 497 | `0x6a52d5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1349, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6a52d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x6a52dc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x6a52e2` | **CALL** | `` | `(ram, 0x41bd80, 8)` | Direct function call |
| 501 | `0x6a52e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x6a52e9` | **CALL** | `(unique, 0x10000b23, 4)` | `(ram, 0x41bd10, 8)` | Direct function call |
| 503 | `0x6a52e9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6a52e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x6a52ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 506 | `0x6a52f0` | **INT_ADD** | `(unique, 0x10000b27, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 507 | `0x6a52f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 508 | `0x6a52f0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6a52f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x6a52f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x6a52f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x6a52f6` | **INT_ADD** | `(unique, 0x10000b2b, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 513 | `0x6a52f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 514 | `0x6a52f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6a52f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x6a52f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x6a52f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x6a52fc` | **INT_ADD** | `(unique, 0x10000b2f, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 519 | `0x6a52fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 520 | `0x6a52fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6a52fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x6a5312` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411ba0, 8)` | Direct function call |
| 523 | `0x6a5312` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x6a5318` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 525 | `0x6a531c` | **CALL** | `(unique, 0x10000b33, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| 526 | `0x6a531c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6a531c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b33, 10)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x6a5324` | **INT_ADD** | `(unique, 0x10000b3d, 4)` | `(register, 0x14, 4), (const, 0xffffffa8, 4)` | Integer addition |
| 529 | `0x6a5324` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 530 | `0x6a5324` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 531 | `0x6a5324` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6a5324` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x6a533a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411ba0, 8)` | Direct function call |
| 534 | `0x6a533a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x6a5340` | **INT_ADD** | `(unique, 0x10000b41, 4)` | `(register, 0x14, 4), (const, 0xffffffa8, 4)` | Integer addition |
| 536 | `0x6a5340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x6a5340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x6a5344` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffff8c, 4)` | Integer addition |
| | | | | | |
| 539 | `0x6a5348` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 540 | `0x6a5348` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x6a5354` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 542 | `0x6a5354` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x6a535c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 544 | `0x6a535c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x6a5374` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411ba0, 8)` | Direct function call |
| 546 | `0x6a5374` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x6a537a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 548 | `0x6a537e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffff80, 4)` | Integer addition |
| | | | | | |
| 549 | `0x6a5382` | **CALL** | `(unique, 0x10000b45, 4)` | `(ram, 0x59c730, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 550 | `0x6a5382` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6a5382` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x6a538a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 553 | `0x6a538c` | **INT_ADD** | `(unique, 0x10000b49, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| 554 | `0x6a538c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 555 | `0x6a538c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6a538c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x6a538f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x6a538f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x6a5392` | **INT_ADD** | `(unique, 0x10000b4d, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 560 | `0x6a5392` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 561 | `0x6a5392` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6a5392` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x6a5395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x6a5395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x6a5398` | **INT_ADD** | `(unique, 0x10000b51, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 566 | `0x6a5398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 567 | `0x6a5398` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6a5398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x6a539e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 570 | `0x6a539e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x6a53a3` | **INT_ADD** | `(unique, 0x10000b55, 4)` | `(register, 0x14, 4), (const, 0xffffffd7, 4)` | Integer addition |
| 572 | `0x6a53a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x6a53a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x6a53a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 575 | `0x6a53a9` | **CBRANCH** | `` | `(ram, 0x6a5477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x6a53b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404420, 8)` | Direct function call |
| 577 | `0x6a53b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x6a53ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x208, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 579 | `0x6a53bf` | **CBRANCH** | `` | `(ram, 0x6a5477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x6a53c5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| | | | | | |
| 581 | `0x6a53c9` | **INT_ADD** | `(unique, 0x10000b59, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 582 | `0x6a53c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x6a53c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x6a53cd` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff74, 4)` | Integer addition |
| | | | | | |
| 585 | `0x6a53d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 586 | `0x6a53d4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x6a53dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 588 | `0x6a53e1` | **INT_ADD** | `(unique, 0x10000b5d, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 589 | `0x6a53e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x6a53e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x6a53e5` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff68, 4)` | Integer addition |
| | | | | | |
| 592 | `0x6a53ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 593 | `0x6a53ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x6a53f5` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff5c, 4)` | Integer addition |
| | | | | | |
| 595 | `0x6a53fc` | **CALL** | `(unique, 0x10000b61, 4)` | `(ram, 0x40fe60, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 596 | `0x6a53fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6a53fc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x6a5404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 599 | `0x6a5406` | **INT_ADD** | `(unique, 0x10000b65, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 600 | `0x6a5406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 601 | `0x6a5406` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6a5406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x6a5409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x6a5409` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x6a540c` | **INT_ADD** | `(unique, 0x10000b69, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 606 | `0x6a540c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 607 | `0x6a540c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6a540c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x6a540f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x6a540f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x6a5412` | **INT_ADD** | `(unique, 0x10000b6d, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 612 | `0x6a5412` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 613 | `0x6a5412` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6a5412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x6a5415` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| | | | | | |
| 616 | `0x6a5419` | **INT_ADD** | `(unique, 0x10000b71, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 617 | `0x6a5419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x6a5419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x6a541d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff50, 4)` | Integer addition |
| | | | | | |
| 620 | `0x6a5424` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 621 | `0x6a5424` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x6a542d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 623 | `0x6a5431` | **INT_ADD** | `(unique, 0x10000b75, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 624 | `0x6a5431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x6a5431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x6a5435` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff44, 4)` | Integer addition |
| | | | | | |
| 627 | `0x6a543c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 628 | `0x6a543c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x6a5445` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff38, 4)` | Integer addition |
| | | | | | |
| 630 | `0x6a544c` | **CALL** | `(unique, 0x10000b79, 4)` | `(ram, 0x40fe30, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 631 | `0x6a544c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6a544c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x6a5454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 634 | `0x6a5456` | **INT_ADD** | `(unique, 0x10000b7d, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| 635 | `0x6a5456` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 636 | `0x6a5456` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6a5456` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x6a5459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x6a5459` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 640 | `0x6a545c` | **INT_ADD** | `(unique, 0x10000b81, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 641 | `0x6a545c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 642 | `0x6a545c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6a545c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x6a545f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x6a545f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x6a5462` | **INT_ADD** | `(unique, 0x10000b85, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 647 | `0x6a5462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 648 | `0x6a5462` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6a5462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x6a5465` | **INT_ADD** | `(unique, 0x10000b89, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 651 | `0x6a5465` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x6a5465` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x6a5468` | **INT_ADD** | `(unique, 0x10000b8d, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 654 | `0x6a5468` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 655 | `0x6a5468` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6a5468` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x6a546b` | **INT_ADD** | `(unique, 0x10000b91, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 658 | `0x6a546b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x6a546b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x6a546e` | **INT_ADD** | `(unique, 0x10000b95, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 661 | `0x6a546e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 662 | `0x6a546e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6a546e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x6a5471` | **INT_ADD** | `(unique, 0x10000b99, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |

---

[Next part →](pcode_2.md)