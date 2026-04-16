# P-code Listing: `FUN_007f0050`

> **Function:** `FUN_007f0050` | **Entry:** `0x7f0050` | **Total ops:** 208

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
| `FUN_007f0050` | `0x7f0050` | — | [method.md](../FUN_007f0050_0x7f0050/method.md) | No |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |
| `FUN_00808770` | `0x808770` | — | [method.md](../FUN_00808770_0x808770/method.md) | No |
| `FUN_007f0830` | `0x7f0830` | — | [method.md](../FUN_007f0830_0x7f0830/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f005d` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x7f005d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x7f005d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7f0067` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 4 | `0x7f0067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f0067` | **CALLIND** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 6 | `0x7f0067` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f0067` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f0067` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| 9 | `0x7f0067` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7f0074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7f0076` | **CBRANCH** | `` | `(ram, 0x7f007e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7f007a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7f007d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x7f007d` | **COPY** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f007d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7f007e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7f0082` | **CBRANCH** | `` | `(ram, 0x7f0088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7f0082` | **COPY** | `(unique, 0x100000e8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7f0084` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7f0088` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x7f008d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7f0090` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x7f0093` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7f0096` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 25 | `0x7f0096` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f0096` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7f0098` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7f0098` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x7f009b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7f009b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 31 | `0x7f009b` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f009b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7f009e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7f009e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7f00a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7f00a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 37 | `0x7f00a1` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f00a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x7f00a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7f00a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7f00a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x90, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7f00ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7f00ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 44 | `0x7f00ad` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f00ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7f00b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x94, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7f00b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000104, 4), (unique, 0x68...` | Store value to memory address |
| 48 | `0x7f00b0` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f00b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f00b0` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7f00b6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7f00bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (unique, 0x68...` | Store value to memory address |
| 53 | `0x7f00bb` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f00bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f00bb` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7f00c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7f00c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x7f00c1` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f00c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f00c1` | **COPY** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| 61 | `0x7f00c1` | **COPY** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f00c1` | **CAST** | `(unique, 0x1000010c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 63 | `0x7f00c1` | **CAST** | `(unique, 0x10000110, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 64 | `0x7f00c1` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7f00c4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x7f00c4` | **CBRANCH** | `` | `(ram, 0x7f00c6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7f00c4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x7f00c4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 69 | `0x7f00c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 70 | `0x7f00c4` | **BRANCH** | `` | `(ram, 0x7f00c4, 1)` | Unconditional jump to target address |
| 71 | `0x7f00c4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7f00c4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7f00c4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7f00c4` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f00c4` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7f00c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7f00c4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7f00c4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7f00c4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7f00c4` | **COPY** | `(unique, 0x100000dc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 81 | `0x7f00c4` | **COPY** | `(unique, 0x100000e4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7f00c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7f00c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000118, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x7f00c6` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f00c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f00c6` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7f00cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x9c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7f00cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x7f00cc` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f00cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f00cc` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7f00d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7f00d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000120, 4), (stack, 0x8, 4)` | Store value to memory address |
| 94 | `0x7f00d2` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f00d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f00d2` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7f00d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7f00d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000124, 4)` | Load value from memory address |
| 99 | `0x7f00d8` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7f00de` | **INT_EQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7f00e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7f00e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000128, 4), (register, 0x...` | Store value to memory address |
| 103 | `0x7f00e0` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f00e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f00e0` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7f00e7` | **CBRANCH** | `` | `(ram, 0x7f011a, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7f00e7` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7f00e7` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7f00e7` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x7f00ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0050, 8), (unique, 0x100000a5, 4), (stack, 0x8, 4)` | Direct function call |
| 111 | `0x7f00ef` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(unique, 0x100000aa, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f00ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000ae, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x7f00f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x7f00f9` | **CBRANCH** | `` | `(ram, 0x7f013a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7f00fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7f00fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000150, 4)` | Load value from memory address |
| 117 | `0x7f00fb` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7f0101` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4), (const, 0x9c, 4)` | Integer addition |
| 119 | `0x7f0101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 120 | `0x7f0101` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f0101` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f0101` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7f0107` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7f0107` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000158, 4), (register, 0x...` | Store value to memory address |
| 125 | `0x7f0107` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7f0107` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f0107` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7f010d` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 129 | `0x7f010d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 130 | `0x7f010d` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f010d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7f010d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7f0110` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x100000a5, 4), (const, 0x9c, 4)` | Integer addition |
| 134 | `0x7f0110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x7f0110` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7f0120` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x100000c4, 4), (register, 0...` | Direct function call |
| 137 | `0x7f0120` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(unique, 0x100000aa, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f0120` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000ae, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f0120` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x8e2270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x7f012c` | **CALL** | `` | `(ram, 0x808770, 8), (unique, 0x100000c8, 4), (register, 0...` | Direct function call |
| 141 | `0x7f012c` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f012c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f012c` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x8e2270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x7f0134` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7f0139` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x7f0139` | **COPY** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4)` | Direct copy/assignment of a value |
| 147 | `0x7f0139` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7f013a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7f013a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4)` | Load value from memory address |
| 150 | `0x7f013a` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7f0140` | **INT_NOTEQUAL** | `(unique, 0x100000b6, 1)` | `(unique, 0x100000b2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x7f0142` | **CBRANCH** | `` | `(ram, 0x7f0159, 1), (unique, 0x100000b6, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7f0142` | **MULTIEQUAL** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7f0142` | **MULTIEQUAL** | `(unique, 0x100000b7, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7f0142` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7f0142` | **COPY** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7f0144` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x100000b2, 4), (const, 0x9c, 4)` | Integer addition |
| 158 | `0x7f0144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x7f0144` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7f014b` | **CALL** | `` | `(ram, 0x7f0830, 8), (unique, 0x100000b2, 4)` | Direct function call |
| 161 | `0x7f014b` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(unique, 0x100000b7, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f014b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000bb, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x7f0157` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x7f015f` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x100000cc, 4), (register, 0...` | Direct function call |
| 165 | `0x7f015f` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(unique, 0x100000b7, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7f015f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000bb, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7f015f` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0x8e2270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x7f0164` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7f0164` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x7f016a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 171 | `0x7f016a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x7f016c` | **CBRANCH** | `` | `(ram, 0x7f017f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7f016e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7f016e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000134, 4)` | Load value from memory address |
| 175 | `0x7f016e` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7f0171` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7f0171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000138, 4)` | Load value from memory address |
| 178 | `0x7f0171` | **CAST** | `(unique, 0x10000138, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7f0174` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 180 | `0x7f0174` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f0174` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x7f0176` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7f0176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013c, 4)` | Load value from memory address |
| 184 | `0x7f0176` | **CAST** | `(unique, 0x1000013c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7f0179` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7f0179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| 187 | `0x7f0179` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7f017c` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 189 | `0x7f017c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 190 | `0x7f017c` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f017c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7f017c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7f017f` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7f017f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x7f018b` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 196 | `0x7f018b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 197 | `0x7f018b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7f018f` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 199 | `0x7f018f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x7f018f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 201 | `0x7f018f` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f018f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f018f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7f0198` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x7f019d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 206 | `0x7f019d` | **COPY** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4)` | Direct copy/assignment of a value |
| 207 | `0x7f019d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |