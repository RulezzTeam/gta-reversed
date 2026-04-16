# P-code Listing: `FUN_005d4a40`

> **Function:** `FUN_005d4a40` | **Entry:** `0x5d4a40` | **Total ops:** 117

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |
| `FUN_00614670` | `0x614670` | — | [method.md](../FUN_00614670_0x614670/method.md) | No |
| `FUN_005a1ef0` | `0x5a1ef0` | — | [method.md](../FUN_005a1ef0_0x5a1ef0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_005d2220` | `0x5d2220` | — | [method.md](../FUN_005d2220_0x5d2220/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4a40` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d4a4b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d4a53` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d4a55` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x10, 4), (const, 0x4, 4)` | Direct function call |
| 4 | `0x5d4a55` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d4a55` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d4a55` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d4a55` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d4a55` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5d4a63` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffbc, 4)` | Signed integer less-than (<) |
| 10 | `0x5d4a63` | **CBRANCH** | `` | `(ram, 0x5d4b34, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d4a70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5d4a70` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5d4a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5d4a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5d4a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5d4a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5d4a70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x5d4a77` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 19 | `0x5d4a77` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d4a77` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d4a77` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d4a77` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d4a77` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5d4a7c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5d4a83` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 26 | `0x5d4a83` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d4a83` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d4a83` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d4a83` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d4a83` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5d4a92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5d4a92` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5d4a95` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 34 | `0x5d4a98` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 35 | `0x5d4a98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x5d4a98` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5d4a9e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 38 | `0x5d4aa0` | **CBRANCH** | `` | `(ram, 0x5d4acd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5d4aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x5d4aa6` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x5d4aac` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 42 | `0x5d4aac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5d4ab2` | **CBRANCH** | `` | `(ram, 0x5d4acd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5d4ab4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 45 | `0x5d4ab6` | **CBRANCH** | `` | `(ram, 0x5d4abc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5d4ab8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5d4aba` | **BRANCH** | `` | `(ram, 0x5d4ac4, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x5d4abc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x5d4ac2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 50 | `0x5d4ac4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5d4ac5` | **CALL** | `` | `(ram, 0x614670, 8), (register, 0x0, 4)` | Direct function call |
| 52 | `0x5d4ac5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d4ac5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d4ac5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d4ac5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d4ac5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x18, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5d4acd` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5d4acd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5d4acd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d4acd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d4acd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x18, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x5d4ad7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ef0, 8), (const, 0x17c, 4), (stack, 0xffffffff...` | Direct function call |
| 63 | `0x5d4ad7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5d4ad7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5d4ad7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d4ad7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d4ad7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5d4adf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x5d4ae1` | **CBRANCH** | `` | `(ram, 0x5d4af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5d4aec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1d70, 8), (stack, 0xffffffffffffffc4, 4), (cons...` | Direct function call |
| 71 | `0x5d4aec` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d4aec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d4aec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d4aec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d4aec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5d4af3` | **BRANCH** | `` | `(ram, 0x5d4af7, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x5d4af5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5d4af7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5d4af7` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5d4af7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5d4af7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5d4af7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5d4af7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5d4af7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x5d4afe` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 86 | `0x5d4afe` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d4afe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d4afe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d4afe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d4afe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5d4b03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5d4b0a` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x30, 4)` | Direct function call |
| 93 | `0x5d4b0a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d4b0a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d4b0a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5d4b0a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5d4b0a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x5d4b17` | **CALL** | `` | `(ram, 0x5d2220, 8), (register, 0x18, 4)` | Direct function call |
| 99 | `0x5d4b17` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d4b17` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d4b17` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d4b17` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d4b17` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x5d4b1d` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 105 | `0x5d4b1d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5d4b1d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5d4b1d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d4b1d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d4b1d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x5d4b29` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x5d4b2c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffbc, 4)` | Signed integer less-than (<) |
| 112 | `0x5d4b2c` | **CBRANCH** | `` | `(ram, 0x5d4a70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5d4b34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 114 | `0x5d4b34` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x5d4b3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x5d4b3a` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |