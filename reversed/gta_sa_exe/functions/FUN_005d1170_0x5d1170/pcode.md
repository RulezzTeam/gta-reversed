# P-code Listing: `FUN_005d1170`

> **Function:** `FUN_005d1170` | **Entry:** `0x5d1170` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d0d20` | `0x5d0d20` | — | [method.md](../FUN_005d0d20_0x5d0d20/method.md) | No |
| `FUN_005d10b0` | `0x5d10b0` | — | [method.md](../FUN_005d10b0_0x5d10b0/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d117f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d1185` | **COPY** | `(ram, 0xc16efc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d118b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d0d20, 8), (stack, 0x8, 4), (stack, 0x4, 4)` | Direct function call |
| 3 | `0x5d118b` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d118b` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d118b` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d118b` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d118b` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5d1193` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5d1195` | **CBRANCH** | `` | `(ram, 0x5d119b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5d119a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 11 | `0x5d119a` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 12 | `0x5d119a` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 13 | `0x5d119a` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 14 | `0x5d119a` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 15 | `0x5d119a` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| 16 | `0x5d119a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5d119c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d10b0, 8)` | Direct function call |
| 18 | `0x5d119c` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d119c` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d119c` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d119c` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d119c` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5d11a1` | **INT_NOTEQUAL** | `(unique, 0x100000aa, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5d11a3` | **CBRANCH** | `` | `(ram, 0x5d11cb, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5d11a3` | **MULTIEQUAL** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5d11a3` | **MULTIEQUAL** | `(unique, 0x100000ab, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5d11a3` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5d11a3` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5d11a3` | **MULTIEQUAL** | `(unique, 0x100000b7, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5d11a3` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d11a3` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5d11ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5d11af` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x100000ab, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x5d11af` | **CBRANCH** | `` | `(ram, 0x5d11c2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5d11b7` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (register, 0x0, 4)` | Integer addition |
| 36 | `0x5d11b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x5d11b7` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5d11b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5d11b7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5d11b7` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| 41 | `0x5d11b7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5d11bb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 43 | `0x5d11bd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x5d11be` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x100000ab, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 45 | `0x5d11c0` | **CBRANCH** | `` | `(ram, 0x5d11b7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5d11c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d10b0, 8)` | Direct function call |
| 47 | `0x5d11c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a6, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5d11c2` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(unique, 0x100000ab, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5d11c2` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(unique, 0x100000af, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5d11c2` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(unique, 0x100000b3, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d11c2` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(unique, 0x100000b7, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d11c2` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(unique, 0x100000b8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5d11cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x5d11df` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (unique, 0x100000ab, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x5d11e2` | **CBRANCH** | `` | `(ram, 0x5d11e8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5d11e6` | **CBRANCH** | `` | `(ram, 0x5d1216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5d11ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5d11ef` | **CBRANCH** | `` | `(ram, 0x5d1200, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5d11f2` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x100000af, 4)` | Direct function call |
| 60 | `0x5d11f2` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 61 | `0x5d11f2` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(unique, 0x100000ab, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5d11f2` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5d11f2` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(unique, 0x100000af, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5d11f2` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 65 | `0x5d11f2` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(unique, 0x100000b3, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d11f2` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 67 | `0x5d11f2` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(unique, 0x100000b7, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5d11f2` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 69 | `0x5d11f2` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(unique, 0x100000b8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d11f2` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5d1207` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x100000b3, 4)` | Direct function call |
| 72 | `0x5d1207` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(unique, 0x100000ab, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d1207` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(unique, 0x100000af, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d1207` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(unique, 0x100000b3, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d1207` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(unique, 0x100000b7, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d1207` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(unique, 0x100000b8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x5d1211` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5d1215` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 79 | `0x5d1215` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 80 | `0x5d1215` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 81 | `0x5d1215` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 82 | `0x5d1215` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 83 | `0x5d1215` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5d121b` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000be, 4)` | Integer addition |
| 85 | `0x5d121b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 86 | `0x5d121b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x5d121b` | **INT_SUB** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ab, 4), (const, 0x4, 4)` | Integer subtraction |
| 88 | `0x5d121b` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| 89 | `0x5d121b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5d1220` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000c2, 4)` | Integer addition |
| 91 | `0x5d1220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 92 | `0x5d1220` | **INT_SUB** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000ab, 4), (const, 0x4, 4)` | Integer subtraction |
| 93 | `0x5d1220` | **CAST** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| 94 | `0x5d1220` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5d1225` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000c6, 4)` | Integer addition |
| 96 | `0x5d1225` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 97 | `0x5d1225` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x5d1225` | **INT_SUB** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000ab, 4), (const, 0x3, 4)` | Integer subtraction |
| 99 | `0x5d1225` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| 100 | `0x5d1225` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5d122a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 102 | `0x5d122c` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000ca, 4)` | Integer addition |
| 103 | `0x5d122c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 104 | `0x5d122c` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x5d122c` | **INT_SUB** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000ab, 4), (const, 0x2, 4)` | Integer subtraction |
| 106 | `0x5d122c` | **CAST** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| 107 | `0x5d122c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5d1231` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000ce, 4)` | Integer addition |
| 109 | `0x5d1231` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 110 | `0x5d1231` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x5d1231` | **INT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ab, 4), (const, 0x1, 4)` | Integer subtraction |
| 112 | `0x5d1231` | **CAST** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| 113 | `0x5d1231` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5d1236` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 115 | `0x5d1238` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 116 | `0x5d123a` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000a6, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 117 | `0x5d123c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x5d123f` | **CBRANCH** | `` | `(ram, 0x5d1250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x5d1242` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x100000af, 4)` | Direct function call |
| 120 | `0x5d1242` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 121 | `0x5d1242` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(unique, 0x100000ab, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5d1242` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 123 | `0x5d1242` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(unique, 0x100000af, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5d1242` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 125 | `0x5d1242` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(unique, 0x100000b3, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5d1242` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 127 | `0x5d1242` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(unique, 0x100000b7, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5d1242` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 129 | `0x5d1242` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(unique, 0x100000b8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5d1242` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5d1257` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x100000b3, 4)` | Direct function call |
| 132 | `0x5d1257` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(unique, 0x100000ab, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5d1257` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(unique, 0x100000af, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5d1257` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(unique, 0x100000b3, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5d1257` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(unique, 0x100000b7, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5d1257` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(unique, 0x100000b8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x5d125f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x5d1263` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x5d1268` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 140 | `0x5d1268` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 141 | `0x5d1268` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 142 | `0x5d1268` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 143 | `0x5d1268` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 144 | `0x5d1268` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |