# P-code Listing: `FUN_0044db60`

> **Function:** `FUN_0044db60` | **Entry:** `0x44db60` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44db78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x44db81` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000bc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x44db81` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x44db81` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x44db84` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x44db85` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x44db8a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000c0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 7 | `0x44db8a` | **CBRANCH** | `` | `(ram, 0x44db94, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 8 | `0x44db8a` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x44db8c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 10 | `0x44db8c` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x44db8e` | **CBRANCH** | `` | `(ram, 0x44db94, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x44db90` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x44db92` | **BRANCH** | `` | `(ram, 0x44dbaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x44db98` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000c8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 15 | `0x44db98` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x44db98` | **CAST** | `(unique, 0x100000c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x44db9b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x44db9c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x44dba1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x100000cc, 4)` | Signed integer less-than (<) |
| 20 | `0x44dba1` | **CBRANCH** | `` | `(ram, 0x44dba8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 21 | `0x44dba1` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x44dba3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x44dbaa` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x44dbbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 25 | `0x44dbc7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000d0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 26 | `0x44dbc7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x44dbc7` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x44dbca` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x44dbcb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x44dbd0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000d4, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 31 | `0x44dbd0` | **CBRANCH** | `` | `(ram, 0x44dbdb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 32 | `0x44dbd0` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x44dbd2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7, 4), (unique, 0x100000d8, 4)` | Signed integer less-than (<) |
| 34 | `0x44dbd2` | **CBRANCH** | `` | `(ram, 0x44dbdb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x44dbd2` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x44dbd4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x44dbd9` | **BRANCH** | `` | `(ram, 0x44dbf1, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x44dbdf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000dc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 39 | `0x44dbdf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x44dbdf` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x44dbe2` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 42 | `0x44dbe3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x44dbe8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x100000e0, 4)` | Signed integer less-than (<) |
| 44 | `0x44dbe8` | **CBRANCH** | `` | `(ram, 0x44dbef, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 45 | `0x44dbe8` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x44dbea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x44dbf1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x44dc05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 49 | `0x44dc0e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000e4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 50 | `0x44dc0e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x44dc0e` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x44dc11` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 53 | `0x44dc12` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x44dc17` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000e8, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 55 | `0x44dc17` | **CBRANCH** | `` | `(ram, 0x44dc21, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 56 | `0x44dc17` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x44dc19` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000ec, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 58 | `0x44dc19` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x44dc1b` | **CBRANCH** | `` | `(ram, 0x44dc21, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x44dc1d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x44dc1f` | **BRANCH** | `` | `(ram, 0x44dc37, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x44dc25` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000f0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 63 | `0x44dc25` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x44dc25` | **CAST** | `(unique, 0x100000f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x44dc28` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x44dc29` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x44dc2e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x100000f4, 4)` | Signed integer less-than (<) |
| 68 | `0x44dc2e` | **CBRANCH** | `` | `(ram, 0x44dc35, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 69 | `0x44dc2e` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x44dc30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x44dc37` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x44dc4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 73 | `0x44dc54` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000f8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 74 | `0x44dc54` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x44dc54` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x44dc57` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 77 | `0x44dc58` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x44dc5d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000fc, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 79 | `0x44dc5d` | **CBRANCH** | `` | `(ram, 0x44dc68, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 80 | `0x44dc5d` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x44dc5f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7, 4), (unique, 0x10000100, 4)` | Signed integer less-than (<) |
| 82 | `0x44dc5f` | **CBRANCH** | `` | `(ram, 0x44dc68, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x44dc5f` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x44dc61` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x44dc66` | **BRANCH** | `` | `(ram, 0x44dc7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x44dc6c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000104, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 87 | `0x44dc6c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x44dc6c` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x44dc6f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 90 | `0x44dc70` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x44dc75` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x10000108, 4)` | Signed integer less-than (<) |
| 92 | `0x44dc75` | **CBRANCH** | `` | `(ram, 0x44dc7c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 93 | `0x44dc75` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x44dc77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x44dc7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x44dc80` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | Signed integer less-than-or-equal (<=) |
| 97 | `0x44dc80` | **CBRANCH** | `` | `(ram, 0x44dcbc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 98 | `0x44dc80` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 99 | `0x44dc80` | **CAST** | `(unique, 0x10000110, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x44dc82` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 101 | `0x44dc84` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x44dc85` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x96efd0, 4)` | Integer addition |
| 103 | `0x44dc85` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 104 | `0x44dc85` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 105 | `0x44dc85` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x44dc90` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x44dc90` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x44dc92` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4)` | Signed integer less-than-or-equal (<=) |
| 109 | `0x44dc92` | **CBRANCH** | `` | `(ram, 0x44dcae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x44dc92` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 111 | `0x44dc92` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x44dc96` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 113 | `0x44dc98` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x44dc9b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x44dca3` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x44dca5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x44dca5` | **CBRANCH** | `` | `(ram, 0x44dca7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x44dca5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 119 | `0x44dca5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 120 | `0x44dca5` | **BRANCH** | `` | `(ram, 0x44dca5, 1)` | Unconditional jump to target address |
| 121 | `0x44dca5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x44dca5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x44dca5` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x44dca5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x44dca5` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x44dca9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 127 | `0x44dca9` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x44dcac` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x44dcac` | **CBRANCH** | `` | `(ram, 0x44dcae, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x44dcac` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 131 | `0x44dcac` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x44dcac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000128, 4), (const, 0x1, 1)` | Store value to memory address |
| 133 | `0x44dcac` | **BRANCH** | `` | `(ram, 0x44dcac, 1)` | Unconditional jump to target address |
| 134 | `0x44dcac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x44dcac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x44dcac` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 137 | `0x44dcac` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 138 | `0x44dcac` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| 139 | `0x44dcac` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x44dcb2` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x44dcb5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |
| 142 | `0x44dcb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x44dcba` | **CBRANCH** | `` | `(ram, 0x44dc90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x44dcc0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |