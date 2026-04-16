_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007f8640`

> **Function:** `FUN_007f8640` | **Entry:** `0x7f8640` | **Total ops:** 1605

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f7f70` | `0x7f7f70` | — | [method.md](../FUN_007f7f70_0x7f7f70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f6cb0` | `0x7f6cb0` | — | [method.md](../FUN_007f6cb0_0x7f6cb0/method.md) | No |
| `FUN_004cc970` | `0x4cc970` | — | [method.md](../FUN_004cc970_0x4cc970/method.md) | No |
| `FUN_007f58d0` | `0x7f58d0` | — | [method.md](../FUN_007f58d0_0x7f58d0/method.md) | No |
| `FUN_007fd100` | `0x7fd100` | — | [method.md](../FUN_007fd100_0x7fd100/method.md) | No |
| `FUN_007fb480` | `0x7fb480` | — | [method.md](../FUN_007fb480_0x7fb480/method.md) | No |
| `FUN_0080e020` | `0x80e020` | — | [method.md](../FUN_0080e020_0x80e020/method.md) | No |
| `?` | `(ram, 0xc980b0, 4)` | — | — | Yes |
| `?` | `0x858260` | — | — | No |
| `?` | `0x858264` | — | — | No |
| `?` | `0x858268` | — | — | No |
| `?` | `0x8582e0` | — | — | No |
| `?` | `0x858274` | — | — | No |
| `?` | `0x858304` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef HMENU HMENU__ * | typedef HMENU HMENU__ | — |
| bool | bool | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |
| `0xc97c2c` | `DAT_00c97c2c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c2c/code.c) | [references.md](../../data/globals/DAT_00c97c2c/references.md) |
| `0xc97c30` | `DAT_00c97c30` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c30/code.c) | [references.md](../../data/globals/DAT_00c97c30/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f864e` | **CBRANCH** | `` | `(ram, 0x7f8a5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f8658` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x7f865a` | **CBRANCH** | `` | `(ram, 0x7f8a5f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7f8666` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0xc97c40, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 5 | `0x7f8666` | **CBRANCH** | `` | `(ram, 0x7f8a5f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7f866c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7f8672` | **CBRANCH** | `` | `(ram, 0x7f8a5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7f8678` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7f867d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7f8682` | **PTRSUB** | `(unique, 0x10000495, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f8682` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000495, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7f8682` | **COPY** | `(unique, 0x100004b7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f8682` | **COPY** | `(unique, 0x100004c7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7f8686` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7f8686` | **CBRANCH** | `` | `(ram, 0x7f8688, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7f8686` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x7f8686` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 18 | `0x7f8686` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 19 | `0x7f8686` | **BRANCH** | `` | `(ram, 0x7f8686, 1)` | Unconditional jump to target address |
| 20 | `0x7f8686` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7f8686` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004b7, 4), (unique, 0x100004bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7f8686` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004c7, 4), (unique, 0x100004cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7f8686` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7f8686` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7f8686` | **COPY** | `(unique, 0x100004bb, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f8686` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7f8688` | **CALL** | `` | `(ram, 0x7f7f70, 8)` | Direct function call |
| 28 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f8688` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f8688` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f8688` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f8688` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f8688` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7f8693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x7f8695` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 51 | `0x7f8695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7f8695` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f8695` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f8695` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f8695` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f8695` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f8695` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f8695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7f86a9` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x7f86ac` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (ram, 0xc97c48, 4)` | Integer addition |
| | | | | | |
| 77 | `0x7f86af` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x7f86af` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(unique, 0x7100, 4), (ram, 0xc97c48, 4)` | Integer addition |
| 79 | `0x7f86af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 80 | `0x7f86af` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7f86b5` | **CALL** | `` | `(ram, 0x7f6cb0, 8), (unique, 0x6c00, 4), (unique, 0x17200...` | Direct function call |
| 82 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f86b5` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x7f86c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x7f86ca` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 105 | `0x7f86ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7f86ca` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 107 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f86ca` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f86ca` | **PTRSUB** | `(unique, 0x10000455, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x7f86ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7f86cd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7f86cf` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 132 | `0x7f86d1` | **CBRANCH** | `` | `(ram, 0x7f87af, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7f86e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x7f86e5` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 135 | `0x7f86e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x7f86e5` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 137 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f86e5` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f86e5` | **PTRSUB** | `(unique, 0x1000044d, 4)` | `(const, 0x0, 4), (const, 0xc97c30, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x7f86e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7f86f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c30, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x7f86f3` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 162 | `0x7f86f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7f86f3` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c30, 4)` | Indirect (virtual/computed) function call |
| 164 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7f86f3` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7f86f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7f8701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x7f8703` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 188 | `0x7f8703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x7f8703` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 190 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7f8703` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f8703` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7f8703` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f8703` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7f8703` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7f8703` | **PTRSUB** | `(unique, 0x10000445, 4)` | `(const, 0x0, 4), (const, 0xc97c2c, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x7f8703` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7f870f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c2c, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x7f8711` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 215 | `0x7f8711` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x7f8711` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c2c, 4)` | Indirect (virtual/computed) function call |
| 217 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f8711` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7f8711` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7f8711` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7f8711` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7f8711` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7f8711` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7f8714` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc970, 8)` | Direct function call |
| 240 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7f8714` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7f8714` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f8714` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f8714` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f8714` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x7f8719` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x7f871b` | **CBRANCH** | `` | `(ram, 0x7f8795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7f871d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f58d0, 8)` | Direct function call |
| 264 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7f871d` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7f871d` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7f871d` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7f871d` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7f871d` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x7f8722` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x7f8724` | **CBRANCH** | `` | `(ram, 0x7f8795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x7f8726` | **CALL** | `` | `(ram, 0x7fd100, 8)` | Direct function call |
| 288 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7f8726` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f8726` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f8726` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f8726` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7f8726` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x7f8730` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x7f8734` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 311 | `0x7f8734` | **CBRANCH** | `` | `(ram, 0x7f877c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x7f8736` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7f8736` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (ram, 0xc97c18, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (ram, 0xc9beec, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7f8736` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x7f8741` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc98088, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 336 | `0x7f8743` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 337 | `0x7f8748` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 338 | `0x7f8748` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x7f8748` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 340 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7f8748` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7f8748` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7f8748` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7f8748` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7f8748` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7f8748` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7f8759` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x68, 4)` | Integer addition |
| 363 | `0x7f8759` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x7100, 4), (ram, 0xc98088, 4)` | Integer addition |
| 364 | `0x7f8759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 365 | `0x7f8759` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7f875d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 367 | `0x7f8762` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 368 | `0x7f8762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 369 | `0x7f8762` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 370 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7f8762` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7f8762` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7f8762` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7f8762` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7f8762` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7f8762` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7f876e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 393 | `0x7f876f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x6c, 4)` | Integer addition |
| | | | | | |
| 394 | `0x7f8774` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 395 | `0x7f8774` | **CBRANCH** | `` | `(ram, 0x7f8736, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x7f8778` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 397 | `0x7f877a` | **CBRANCH** | `` | `(ram, 0x7f8795, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x7f877c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb480, 8)` | Direct function call |
| 399 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (ram, 0xc97c18, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7f877c` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7f877c` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7f877c` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7f877c` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (ram, 0xc9beec, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7f877c` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7f877c` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x7f8781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x7f8783` | **CBRANCH** | `` | `(ram, 0x7f8795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x7f8785` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80e020, 8)` | Direct function call |
| 444 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7f8785` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7f8785` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7f8785` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7f8785` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7f8785` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x7f878a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 466 | `0x7f878c` | **CBRANCH** | `` | `(ram, 0x7f8795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x7f878e` | **COPY** | `(unique, 0x1000043c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x7f8793` | **BRANCH** | `` | `(ram, 0x7f8797, 1)` | Unconditional jump to target address |
| | | | | | |
| 469 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (ram, 0xc97c18, 4), (ram, 0xc97c18, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4), (ram, 0xc97c38, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4), (ram, 0xc97c40, 4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4), (ram, 0xc97c48, 4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4), (ram, 0xc98084, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4), (ram, 0xc98088, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4), (ram, 0xc980b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (ram, 0xc9beec, 4), (ram, 0xc9beec, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7f8795` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4), (ram, 0xc9c060, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7f8795` | **COPY** | `(unique, 0x1000043b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (ram, 0xc97c18, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (ram, 0xc9beec, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7f8797` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7f8797` | **MULTIEQUAL** | `(unique, 0x1000043a, 1)` | `(unique, 0x1000043c, 1), (unique, 0x1000043b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x7f879c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 514 | `0x7f879e` | **CBRANCH** | `` | `(ram, 0x7f87a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x7f87a0` | **CALLIND** | `` | `(ram, 0xc980b0, 4)` | Indirect (virtual/computed) function call |
| 516 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7f87a0` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (ram, 0xc97c18, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (ram, 0xc9beec, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7f87a2` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x7f87a4` | **CBRANCH** | `` | `(ram, 0x7f88ad, 1), (unique, 0x1000043a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x7f87aa` | **CALL** | `` | `(ram, 0x7f7f70, 8)` | Direct function call |
| 560 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7f87aa` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (ram, 0xc97c18, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (ram, 0xc9beec, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7f87af` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7f87af` | **COPY** | `(unique, 0x100004a3, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x7f87b4` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x7f87b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x7f87bd` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x7f87bd` | **COPY** | `(unique, 0x100004af, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 607 | `0x7f87bd` | **COPY** | `(unique, 0x100004bf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x7f87c2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 609 | `0x7f87c2` | **CBRANCH** | `` | `(ram, 0x7f87c4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 610 | `0x7f87c2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 611 | `0x7f87c2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 612 | `0x7f87c2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 613 | `0x7f87c2` | **BRANCH** | `` | `(ram, 0x7f87c2, 1)` | Unconditional jump to target address |
| 614 | `0x7f87c2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7f87c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004af, 4), (unique, 0x100004b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7f87c2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004bf, 4), (unique, 0x100004c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (ram, 0xc97c18, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (ram, 0xc9beec, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7f87c2` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7f87c2` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7f87c2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 660 | `0x7f87c2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 661 | `0x7f87c2` | **COPY** | `(unique, 0x100004b3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 662 | `0x7f87c2` | **COPY** | `(unique, 0x100004c3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x7f87c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a3, 4)` | Load value from memory address |
| | | | | | |
| 664 | `0x7f87cc` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 665 | `0x7f87cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x7f87cc` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100004a3, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 667 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7f87cc` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7f87cc` | **PTRSUB** | `(unique, 0x10000459, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| 689 | `0x7f87cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x7f87cf` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 691 | `0x7f87d1` | **CBRANCH** | `` | `(ram, 0x7f87dd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x7f87d6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x7f87dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 694 | `0x7f87dc` | **COPY** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4)` | Direct copy/assignment of a value |
| 695 | `0x7f87dc` | **COPY** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4)` | Direct copy/assignment of a value |
| 696 | `0x7f87dc` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 697 | `0x7f87dc` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 698 | `0x7f87dc` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 699 | `0x7f87dc` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 700 | `0x7f87dc` | **COPY** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4)` | Direct copy/assignment of a value |
| 701 | `0x7f87dc` | **COPY** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4)` | Direct copy/assignment of a value |
| 702 | `0x7f87dc` | **COPY** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4)` | Direct copy/assignment of a value |
| 703 | `0x7f87dc` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 704 | `0x7f87dc` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 705 | `0x7f87dc` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 706 | `0x7f87dc` | **COPY** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4)` | Direct copy/assignment of a value |
| 707 | `0x7f87dc` | **COPY** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4)` | Direct copy/assignment of a value |
| 708 | `0x7f87dc` | **COPY** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4)` | Direct copy/assignment of a value |
| 709 | `0x7f87dc` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 710 | `0x7f87dc` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 711 | `0x7f87dc` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |
| 712 | `0x7f87dc` | **COPY** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4)` | Direct copy/assignment of a value |
| 713 | `0x7f87dc` | **COPY** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4)` | Direct copy/assignment of a value |
| 714 | `0x7f87dc` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x7f87ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 716 | `0x7f87ec` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 717 | `0x7f87ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 718 | `0x7f87ec` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 719 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7f87ec` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7f87ec` | **PTRSUB** | `(unique, 0x10000451, 4)` | `(const, 0x0, 4), (const, 0xc97c30, 4)` | Pointer subtraction or struct field offset access |
| 741 | `0x7f87ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x7f87f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c30, 4)` | Load value from memory address |
| | | | | | |
| 743 | `0x7f87fa` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 744 | `0x7f87fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x7f87fa` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c30, 4)` | Indirect (virtual/computed) function call |
| 746 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7f87fa` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7f87fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x7f8808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 769 | `0x7f880a` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 770 | `0x7f880a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 771 | `0x7f880a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 772 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7f880a` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7f880a` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7f880a` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7f880a` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7f880a` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7f880a` | **PTRSUB** | `(unique, 0x10000449, 4)` | `(const, 0x0, 4), (const, 0xc97c2c, 4)` | Pointer subtraction or struct field offset access |
| 794 | `0x7f880a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x7f8816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c2c, 4)` | Load value from memory address |
| | | | | | |
| 796 | `0x7f8818` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 797 | `0x7f8818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 798 | `0x7f8818` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c2c, 4)` | Indirect (virtual/computed) function call |
| 799 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7f8818` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7f8818` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7f8818` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7f8818` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7f8818` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7f8818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x7f881b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc970, 8)` | Direct function call |
| 822 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7f881b` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7f881b` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7f881b` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7f881b` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9beec, 4)` | `(ram, 0xc9beec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7f881b` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 843 | `0x7f8820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 844 | `0x7f8822` | **CBRANCH** | `` | `(ram, 0x7f8891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 845 | `0x7f8824` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f58d0, 8)` | Direct function call |
| 846 | `0x7f8824` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7f8824` | **INDIRECT** | `(ram, 0xc97c18, 4)` | `(ram, 0xc97c18, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7f8824` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7f8824` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)