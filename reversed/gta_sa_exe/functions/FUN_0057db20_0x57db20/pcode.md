# P-code Listing: `FUN_0057db20`

> **Function:** `FUN_0057db20` | **Entry:** `0x57db20` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0052fd70` | `0x52fd70` | — | [method.md](../FUN_0052fd70_0x52fd70/method.md) | No |
| `FUN_00531c90` | `0x531c90` | — | [method.md](../FUN_00531c90_0x531c90/method.md) | No |
| `FUN_0052f4f0` | `0x52f4f0` | — | [method.md](../FUN_0052f4f0_0x52f4f0/method.md) | No |
| `FUN_0052f550` | `0x52f550` | — | [method.md](../FUN_0052f550_0x52f550/method.md) | No |
| `FUN_00530490` | `0x530490` | — | [method.md](../FUN_00530490_0x530490/method.md) | No |
| `FUN_0057c660` | `0x57c660` | — | [method.md](../FUN_0057c660_0x57c660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57db27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x57db2d` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (const, 0x1b0c, 4)` | Integer addition |
| 2 | `0x57db2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x57db2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x57db38` | **COPY** | `(unique, 0x100001a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x57db38` | **COPY** | `(unique, 0x100001a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x57db38` | **COPY** | `(unique, 0x100001b6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x57db38` | **COPY** | `(unique, 0x100001b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x57db3d` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x4, 4), (const, 0x1ae8, 4)` | Integer addition |
| 9 | `0x57db3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x57db3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x57db44` | **CBRANCH** | `` | `(ram, 0x57dcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x57db44` | **COPY** | `(unique, 0x100001f8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x57db4a` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 14 | `0x57db4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x57db4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x57db50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x57db52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x57db57` | **CBRANCH** | `` | `(ram, 0x57dc21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x57db6a` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 20 | `0x57db6f` | **COPY** | `(unique, 0x100001ae, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x57db6f` | **COPY** | `(unique, 0x100001bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x57db78` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x1ae8, 4)` | Integer addition |
| 23 | `0x57db78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x57db78` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x57db78` | **MULTIEQUAL** | `(unique, 0x100001a7, 1)` | `(unique, 0x100001ec, 1), (unique, 0x100001ed, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x57db78` | **MULTIEQUAL** | `(unique, 0x100001b5, 1)` | `(unique, 0x100001f2, 1), (unique, 0x100001f3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x57db78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x57db7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x57db84` | **CBRANCH** | `` | `(ram, 0x57dda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x57db8c` | **CBRANCH** | `` | `(ram, 0x57ddad, 1), (unique, 0x100001a7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x57db98` | **CBRANCH** | `` | `(ram, 0x57ddd3, 1), (unique, 0x100001b5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x57db9e` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(register, 0x4, 4), (const, 0x1b0b, 4)` | Integer addition |
| 33 | `0x57db9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x57db9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x57dba4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x57dba6` | **CBRANCH** | `` | `(ram, 0x57dbd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x57dba8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x57dbb0` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x4, 4), (const, 0x1b0c, 4)` | Integer addition |
| 39 | `0x57dbb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x57dbb0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x57dbb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x57dbbd` | **CALL** | `` | `(ram, 0x52fd70, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| | | | | | |
| 43 | `0x57dbc2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x57dbc6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 45 | `0x57dbc6` | **CBRANCH** | `` | `(ram, 0x57dbb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x57dbcc` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x4, 4), (const, 0x1b0b, 4)` | Integer addition |
| 47 | `0x57dbcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x57dbcc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x57dbda` | **CALL** | `` | `(ram, 0x52fd70, 8), (unique, 0x17200, 4), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 50 | `0x57dbdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x57dbe1` | **CBRANCH** | `` | `(ram, 0x57dd2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x57dbe7` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 53 | `0x57dbe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x57dbe7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x57dbed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x57dbf7` | **CALL** | `` | `(ram, 0x531c90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 57 | `0x57dbfc` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 58 | `0x57dbfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x57dbfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x57dc02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x57dc0d` | **CALL** | `` | `(ram, 0x531c90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 62 | `0x57dc12` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 63 | `0x57dc12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x57dc12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x57dc18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x57dc1c` | **BRANCH** | `` | `(ram, 0x57dd70, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x57dc21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x57dc23` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x57dc29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3e9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x57dc2e` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x57dc34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3ea, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x57dc39` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x57dc3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x57dc40` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x57dc42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x57dc47` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x57dc49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x41d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x57dc4e` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x57dc50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x408, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x57dc55` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x57dc57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x41e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x57dc5c` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x57dc5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x41c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x57dc63` | **CBRANCH** | `` | `(ram, 0x57dcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x57dc73` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 86 | `0x57dc78` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x57dc81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52f4f0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 88 | `0x57dc86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x57dc8b` | **CBRANCH** | `` | `(ram, 0x57db78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x57dc8b` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 91 | `0x57dc8b` | **COPY** | `(unique, 0x100001ec, 1)` | `(unique, 0x100001a8, 1)` | Direct copy/assignment of a value |
| 92 | `0x57dc8b` | **COPY** | `(unique, 0x100001f2, 1)` | `(unique, 0x100001b6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x57dc98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52f4f0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 94 | `0x57dc9d` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 95 | `0x57dc9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x57dc9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x57dca3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 98 | `0x57dca3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x57dca5` | **CBRANCH** | `` | `(ram, 0x57db78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x57dca5` | **COPY** | `(unique, 0x100001ed, 1)` | `(unique, 0x100001a8, 1)` | Direct copy/assignment of a value |
| 101 | `0x57dca5` | **COPY** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001b6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x57dcab` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x57dcb0` | **BRANCH** | `` | `(ram, 0x57db78, 1)` | Unconditional jump to target address |
| 104 | `0x57dcb0` | **COPY** | `(unique, 0x100001d0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 105 | `0x57dcb0` | **COPY** | `(unique, 0x100001ee, 1)` | `(unique, 0x100001a8, 1)` | Direct copy/assignment of a value |
| 106 | `0x57dcb0` | **COPY** | `(unique, 0x100001f4, 1)` | `(unique, 0x100001b6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x57dcc3` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 108 | `0x57dcc8` | **COPY** | `(unique, 0x100001ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x57dcc8` | **COPY** | `(unique, 0x100001ba, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x57dccd` | **BRANCH** | `` | `(ram, 0x57db74, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x57dcd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x57dcd5` | **CBRANCH** | `` | `(ram, 0x57dcf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x57dce5` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 114 | `0x57dcec` | **BRANCH** | `` | `(ram, 0x57db78, 1)` | Unconditional jump to target address |
| 115 | `0x57dcec` | **COPY** | `(unique, 0x100001ef, 1)` | `(unique, 0x100001a8, 1)` | Direct copy/assignment of a value |
| 116 | `0x57dcec` | **COPY** | `(unique, 0x100001f5, 1)` | `(unique, 0x100001b6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x57dcf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x57dcf4` | **CBRANCH** | `` | `(ram, 0x57db74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x57dd08` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 120 | `0x57dd15` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52f550, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 121 | `0x57dd1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x57dd1c` | **CBRANCH** | `` | `(ram, 0x57db78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x57dd1c` | **COPY** | `(unique, 0x100001f0, 1)` | `(unique, 0x100001a8, 1)` | Direct copy/assignment of a value |
| 124 | `0x57dd1c` | **COPY** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001b6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x57dd22` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x1ae8, 4)` | Integer addition |
| 126 | `0x57dd22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 127 | `0x57dd22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x57dd29` | **BRANCH** | `` | `(ram, 0x57db78, 1)` | Unconditional jump to target address |
| 129 | `0x57dd29` | **COPY** | `(unique, 0x100001f1, 1)` | `(unique, 0x100001a8, 1)` | Direct copy/assignment of a value |
| 130 | `0x57dd29` | **COPY** | `(unique, 0x100001f7, 1)` | `(unique, 0x100001b6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x57dd2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x57dd31` | **CBRANCH** | `` | `(ram, 0x57dd50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x57dd33` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 134 | `0x57dd33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x57dd33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x57dd41` | **CALL** | `` | `(ram, 0x531c90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 137 | `0x57dd46` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 138 | `0x57dd46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x57dd46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x57dd4e` | **BRANCH** | `` | `(ram, 0x57dd70, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x57dd50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x57dd53` | **CBRANCH** | `` | `(ram, 0x57dd7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x57dd55` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x1ae4, 4)` | Integer addition |
| 144 | `0x57dd55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x57dd55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x57dd63` | **CALL** | `` | `(ram, 0x531c90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 147 | `0x57dd68` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x1ae4, 4)` | Integer addition |
| 148 | `0x57dd68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x57dd68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x57dd70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x57dd76` | **CALL** | `` | `(ram, 0x530490, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| | | | | | |
| 152 | `0x57dd7d` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 153 | `0x57dd7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x57dd7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x57dd87` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 156 | `0x57dd87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x57dd87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x57dd8e` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 159 | `0x57dd8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 160 | `0x57dd8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x57dd95` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 162 | `0x57dd95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x57dd95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x57dd9c` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| | | | | | |
| 165 | `0x57dda6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 166 | `0x57dda9` | **BOOL_NEGATE** | `(unique, 0x100001a6, 1)` | `(unique, 0x100001a7, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 167 | `0x57ddab` | **CBRANCH** | `` | `(ram, 0x57ddd3, 1), (unique, 0x100001a6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x57ddad` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0x1b0b, 4)` | Integer addition |
| 169 | `0x57ddad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x57ddad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x57ddb4` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 172 | `0x57ddb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x57ddb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x57ddbe` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 175 | `0x57ddbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 176 | `0x57ddbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x57ddc5` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 178 | `0x57ddc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 179 | `0x57ddc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x57ddcc` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 181 | `0x57ddcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x57ddcc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x57ddd8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 184 | `0x57ddd8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 185 | `0x57ddd8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |