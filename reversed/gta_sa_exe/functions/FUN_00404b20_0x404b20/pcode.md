# P-code Listing: `FUN_00404b20`

> **Function:** `FUN_00404b20` | **Entry:** `0x404b20` | **Total ops:** 235

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_006f3240` | `0x6f3240` | — | [method.md](../FUN_006f3240_0x6f3240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404b20` | **COPY** | `(unique, 0x100000d8, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 1 | `0x404b20` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2 | `0x404b20` | **COPY** | `(unique, 0x100000e0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x404b25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x404b25` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x404b30` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 6 | `0x404b30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x404b30` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 8 | `0x404b30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x404b37` | **CBRANCH** | `` | `(ram, 0x404b3d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x404b39` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x404b3b` | **BRANCH** | `` | `(ram, 0x404b44, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x404b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x404b3f` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x404b42` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 15 | `0x404b44` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x404b4a` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 17 | `0x404b4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x404b4a` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x404b4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x404b5d` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0xc, 4), (const, 0x24, 4)` | Integer addition |
| 21 | `0x404b5d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x404b5d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x404b5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x404b6b` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0xc, 4), (const, 0x2d, 4)` | Integer addition |
| 25 | `0x404b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x404b6b` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x404b6b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x404b6b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x404b6b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x404b6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x404b6f` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 32 | `0x404b6f` | **CBRANCH** | `` | `(ram, 0x404bb4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x404b73` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x1c, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x404b76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x404b76` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x404b76` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x404b76` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x404b76` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x404b76` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x404b76` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x404b76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x404b79` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 43 | `0x404b79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x404b79` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 45 | `0x404b79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x404b79` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x404b7d` | **CBRANCH** | `` | `(ram, 0x404ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x404b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x404b81` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 50 | `0x404b81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x404b81` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x404b83` | **CBRANCH** | `` | `(ram, 0x404ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x404b85` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (const, 0x2e, 4)` | Integer addition |
| 54 | `0x404b85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x404b85` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x404b85` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 57 | `0x404b85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x404b89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x404b8d` | **CBRANCH** | `` | `(ram, 0x404ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x404b90` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 61 | `0x404b90` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x404b90` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x404b90` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x404b90` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x404b95` | **LOAD** | `(unique, 0x10000104, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 66 | `0x404b95` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x404b9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 68 | `0x404b9e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x404b9e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x404b9e` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x404b9e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x404b9e` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x404ba8` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0xc, 4), (const, 0x24, 4)` | Integer addition |
| 74 | `0x404ba8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x404ba8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x404ba8` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x404ba8` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x404ba8` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x404ba8` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x404ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x404bac` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 82 | `0x404bad` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 83 | `0x404bb2` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 84 | `0x404bb2` | **CBRANCH** | `` | `(ram, 0x404b76, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x404bb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x404bb4` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x404bb4` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x404bb4` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x404bb4` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x404bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x404bb7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x404bbb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 93 | `0x404bbb` | **CBRANCH** | `` | `(ram, 0x404c0f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x404bbd` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x404bc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x404bc0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x404bc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x404bc0` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x404bc0` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x404bc0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x404bc0` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x404bc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x404bc3` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 104 | `0x404bc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 105 | `0x404bc3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 106 | `0x404bc3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x404bc7` | **CBRANCH** | `` | `(ram, 0x404c01, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x404bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x404bcb` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 110 | `0x404bcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x404bcb` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x404bcd` | **CBRANCH** | `` | `(ram, 0x404c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x404bcf` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (const, 0x2e, 4)` | Integer addition |
| 114 | `0x404bcf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x404bcf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x404bcf` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 117 | `0x404bcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x404bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x404bd7` | **CBRANCH** | `` | `(ram, 0x404c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x404bd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x404bd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x5c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x404bdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x404be1` | **CBRANCH** | `` | `(ram, 0x404bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x404be4` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 125 | `0x404be4` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x404be4` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x404be4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x404be4` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x404bec` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x404bec` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x404bec` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x404bec` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x404bed` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 134 | `0x404bed` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x404bed` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x404bed` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x404bed` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x404bf2` | **LOAD** | `(unique, 0x1000011c, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 139 | `0x404bf2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x404bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 141 | `0x404bfb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 142 | `0x404bfb` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x404bfb` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x404bfb` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x404bfb` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x404c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x404c01` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x404c01` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x404c01` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x404c01` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x404c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x404c04` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 153 | `0x404c05` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 154 | `0x404c0d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 155 | `0x404c0d` | **CBRANCH** | `` | `(ram, 0x404bc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x404c0f` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0xc, 4), (const, 0x26, 4)` | Integer addition |
| 157 | `0x404c0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x404c0f` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 159 | `0x404c0f` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x404c0f` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x404c0f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x404c0f` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x404c0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x404c13` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 165 | `0x404c13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x404c13` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 167 | `0x404c13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x404c19` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 169 | `0x404c19` | **CBRANCH** | `` | `(ram, 0x404c5a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x404c1d` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x1c, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 171 | `0x404c20` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x404c20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x404c20` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x404c20` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x404c20` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x404c20` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x404c24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x404c24` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x404c27` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 180 | `0x404c27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 181 | `0x404c27` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 182 | `0x404c27` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x404c2b` | **CBRANCH** | `` | `(ram, 0x404c4e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x404c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x404c2f` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 186 | `0x404c2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x404c2f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x404c31` | **CBRANCH** | `` | `(ram, 0x404c4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x404c33` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (const, 0x2e, 4)` | Integer addition |
| 190 | `0x404c33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x404c33` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x404c33` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 193 | `0x404c33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x404c37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x404c3b` | **CBRANCH** | `` | `(ram, 0x404c4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x404c3e` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 197 | `0x404c3e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x404c3e` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x404c3e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x404c3e` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x404c43` | **LOAD** | `(unique, 0x10000138, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 202 | `0x404c43` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x404c4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 204 | `0x404c4c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 205 | `0x404c4c` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x404c4c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x404c4c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x404c4c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x404c4e` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 210 | `0x404c4e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x404c4e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x404c4e` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x404c4e` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x404c4e` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x404c4e` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x404c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x404c52` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 218 | `0x404c53` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 219 | `0x404c58` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 220 | `0x404c58` | **CBRANCH** | `` | `(ram, 0x404c20, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x404c5a` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x404c5a` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x404c5a` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x404c5a` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x404c61` | **CALL** | `` | `(ram, 0x6f3240, 8)` | Direct function call |
| 226 | `0x404c61` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 227 | `0x404c61` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x404c61` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 229 | `0x404c61` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x404c61` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 231 | `0x404c61` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x404c61` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 233 | `0x404c61` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x404c61` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |