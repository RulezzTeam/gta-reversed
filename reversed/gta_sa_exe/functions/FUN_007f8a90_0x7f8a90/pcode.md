_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007f8a90`

> **Function:** `FUN_007f8a90` | **Entry:** `0x7f8a90` | **Total ops:** 1083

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
| `FUN_007f7f70` | `0x7f7f70` | — | [method.md](../FUN_007f7f70_0x7f7f70/method.md) | No |
| `FUN_007f6cb0` | `0x7f6cb0` | — | [method.md](../FUN_007f6cb0_0x7f6cb0/method.md) | No |
| `FUN_004cc970` | `0x4cc970` | — | [method.md](../FUN_004cc970_0x4cc970/method.md) | No |
| `FUN_007f58d0` | `0x7f58d0` | — | [method.md](../FUN_007f58d0_0x7f58d0/method.md) | No |
| `FUN_007fd100` | `0x7fd100` | — | [method.md](../FUN_007fd100_0x7fd100/method.md) | No |
| `FUN_007fb480` | `0x7fb480` | — | [method.md](../FUN_007fb480_0x7fb480/method.md) | No |
| `FUN_0080e020` | `0x80e020` | — | [method.md](../FUN_0080e020_0x80e020/method.md) | No |
| `?` | `(ram, 0xc980b0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |
| `0xc97c2c` | `DAT_00c97c2c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c2c/code.c) | [references.md](../../data/globals/DAT_00c97c2c/references.md) |
| `0xc97c30` | `DAT_00c97c30` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c30/code.c) | [references.md](../../data/globals/DAT_00c97c30/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8a90` | **COPY** | `(unique, 0x10000246, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 1 | `0x7f8a90` | **COPY** | `(unique, 0x1000024a, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f8a98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7f8a9e` | **CBRANCH** | `` | `(ram, 0x7f8d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7f8aae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2430, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7f8ab0` | **CBRANCH** | `` | `(ram, 0x7f8d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7f8abc` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f8ac1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7f8ac6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f8ac6` | **COPY** | `(unique, 0x1000025e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 10 | `0x7f8ac6` | **COPY** | `(unique, 0x10000272, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7f8aca` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x7f8aca` | **CBRANCH** | `` | `(ram, 0x7f8acc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7f8aca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x7f8aca` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 15 | `0x7f8aca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 16 | `0x7f8aca` | **BRANCH** | `` | `(ram, 0x7f8aca, 1)` | Unconditional jump to target address |
| 17 | `0x7f8aca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7f8aca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000262, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7f8aca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000272, 4), (unique, 0x10000276, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7f8aca` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7f8aca` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7f8aca` | **COPY** | `(unique, 0x10000262, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 23 | `0x7f8aca` | **COPY** | `(unique, 0x10000276, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7f8ad8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x8e242c, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 25 | `0x7f8ad8` | **CBRANCH** | `` | `(ram, 0x7f8adc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7f8ada` | **COPY** | `(unique, 0x1000026e, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7f8adc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x1000026e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x7f8ade` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x7f8ae6` | **CBRANCH** | `` | `(ram, 0x7f8af4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7f8ae8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7f8aed` | **COPY** | `(ram, 0x8e2430, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7f8af2` | **BRANCH** | `` | `(ram, 0x7f8b45, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x7f8afa` | **INT_NEGATE** | `(register, 0x18, 4)` | `(ram, 0xc9bef8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 34 | `0x7f8afc` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x7f8afc` | **COPY** | `(unique, 0x10000252, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7f8aff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000252, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7f8aff` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7f8b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x7f8b1e` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 55 | `0x7f8b1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7f8b1e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 57 | `0x7f8b1e` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f8b1e` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f8b1e` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(register, 0x0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f8b1e` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f8b1e` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f8b1e` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f8b1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7f8b21` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 76 | `0x7f8b23` | **CBRANCH** | `` | `(ram, 0x7f8b35, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7f8b2a` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x8e2430, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 78 | `0x7f8b2b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 79 | `0x7f8b33` | **CBRANCH** | `` | `(ram, 0x7f8aff, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7f8b35` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x7f8b3c` | **INT_MULT** | `(unique, 0x79200, 4)` | `(ram, 0x8e2434, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x7f8b3f` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x79200, 4), (ram, 0x8e242c, 4)` | Unsigned integer division |
| | | | | | |
| 83 | `0x7f8b45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7f8b45` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x7f8b4a` | **CALL** | `` | `(ram, 0x7f7f70, 8)` | Direct function call |
| 101 | `0x7f8b4a` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f8b4a` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f8b4a` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f8b4a` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f8b4a` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(register, 0x0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7f8b4a` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x7f8b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x7f8b57` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 120 | `0x7f8b57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x7f8b57` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4)` | Indirect (virtual/computed) function call |
| 122 | `0x7f8b57` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7f8b57` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7f8b57` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7f8b57` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7f8b57` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f8b57` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f8b57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7f8b6c` | **CALL** | `` | `(ram, 0x7f6cb0, 8), (unique, 0x10000222, 4), (ram, 0xc9be...` | Direct function call |
| 141 | `0x7f8b6c` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f8b6c` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f8b6c` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f8b6c` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7f8b6c` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f8b6c` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f8b6c` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0xc9bee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x7f8b79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x7f8b81` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 161 | `0x7f8b81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7f8b81` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 163 | `0x7f8b81` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7f8b81` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f8b81` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7f8b81` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7f8b81` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f8b81` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7f8b81` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x7f8b81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7f8b84` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 183 | `0x7f8b86` | **CBRANCH** | `` | `(ram, 0x7f8c65, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7f8b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x7f8b9b` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 186 | `0x7f8b9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x7f8b9b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 188 | `0x7f8b9b` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7f8b9b` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7f8b9b` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f8b9b` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7f8b9b` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f8b9b` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f8b9b` | **PTRSUB** | `(unique, 0x1000021a, 4)` | `(const, 0x0, 4), (const, 0xc97c30, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x7f8b9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7f8ba7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c30, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x7f8ba9` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 209 | `0x7f8ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x7f8ba9` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c30, 4)` | Indirect (virtual/computed) function call |
| 211 | `0x7f8ba9` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7f8ba9` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f8ba9` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7f8ba9` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f8ba9` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7f8ba9` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7f8ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7f8bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 230 | `0x7f8bb9` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 231 | `0x7f8bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x7f8bb9` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 233 | `0x7f8bb9` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7f8bb9` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7f8bb9` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7f8bb9` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7f8bb9` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7f8bb9` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f8bb9` | **PTRSUB** | `(unique, 0x10000212, 4)` | `(const, 0x0, 4), (const, 0xc97c2c, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x7f8bb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x7f8bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c2c, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x7f8bc7` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 254 | `0x7f8bc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x7f8bc7` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c2c, 4)` | Indirect (virtual/computed) function call |
| 256 | `0x7f8bc7` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f8bc7` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7f8bc7` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7f8bc7` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f8bc7` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7f8bc7` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7f8bc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7f8bca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc970, 8)` | Direct function call |
| 275 | `0x7f8bca` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7f8bca` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7f8bca` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7f8bca` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7f8bca` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7f8bca` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x7f8bcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x7f8bd1` | **CBRANCH** | `` | `(ram, 0x7f8c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7f8bd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f58d0, 8)` | Direct function call |
| 295 | `0x7f8bd3` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7f8bd3` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f8bd3` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f8bd3` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f8bd3` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7f8bd3` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x7f8bd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x7f8bda` | **CBRANCH** | `` | `(ram, 0x7f8c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x7f8bdc` | **CALL** | `` | `(ram, 0x7fd100, 8)` | Direct function call |
| 315 | `0x7f8bdc` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7f8bdc` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7f8bdc` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7f8bdc` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7f8bdc` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7f8bdc` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x7f8be6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x7f8bea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 334 | `0x7f8bea` | **CBRANCH** | `` | `(ram, 0x7f8c32, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7f8bec` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x7f8bee` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7f8bee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7f8bee` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x7f8bf9` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc98088, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 356 | `0x7f8bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 357 | `0x7f8c00` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 358 | `0x7f8c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x7f8c00` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 360 | `0x7f8c00` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7f8c00` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7f8c00` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7f8c00` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7f8c00` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7f8c00` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7f8c00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x7f8c11` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x68, 4)` | Integer addition |
| 379 | `0x7f8c11` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x7100, 4), (ram, 0xc98088, 4)` | Integer addition |
| 380 | `0x7f8c11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 381 | `0x7f8c11` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7f8c15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 383 | `0x7f8c1a` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 384 | `0x7f8c1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x7f8c1a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 386 | `0x7f8c1a` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7f8c1a` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f8c1a` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f8c1a` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7f8c1a` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7f8c1a` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7f8c1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7f8c26` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 405 | `0x7f8c27` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x6c, 4)` | Integer addition |
| | | | | | |
| 406 | `0x7f8c2c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 407 | `0x7f8c2c` | **CBRANCH** | `` | `(ram, 0x7f8bee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x7f8c2e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 409 | `0x7f8c30` | **CBRANCH** | `` | `(ram, 0x7f8c4b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x7f8c32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb480, 8)` | Direct function call |
| 411 | `0x7f8c32` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7f8c32` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7f8c32` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7f8c32` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7f8c32` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7f8c32` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7f8c32` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x7f8c37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x7f8c39` | **CBRANCH** | `` | `(ram, 0x7f8c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x7f8c3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80e020, 8)` | Direct function call |
| 448 | `0x7f8c3b` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7f8c3b` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7f8c3b` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7f8c3b` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7f8c3b` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7f8c3b` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x7f8c40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 466 | `0x7f8c42` | **CBRANCH** | `` | `(ram, 0x7f8c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x7f8c44` | **COPY** | `(unique, 0x1000020a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x7f8c49` | **BRANCH** | `` | `(ram, 0x7f8c4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 469 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4), (ram, 0x8e2428, 4...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4), (ram, 0x8e242c, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4), (ram, 0x8e2430, 4...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4), (ram, 0x8e2434, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4), (ram, 0x8e2438, 4...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4), (ram, 0xc97c38, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4), (ram, 0xc98084, 4...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4), (ram, 0xc98088, 4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4), (ram, 0xc980b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7f8c4b` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7f8c4b` | **COPY** | `(unique, 0x10000209, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7f8c4d` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7f8c4d` | **MULTIEQUAL** | `(unique, 0x10000208, 1)` | `(unique, 0x1000020a, 1), (unique, 0x10000209, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x7f8c52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 506 | `0x7f8c54` | **CBRANCH** | `` | `(ram, 0x7f8c58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x7f8c56` | **CALLIND** | `` | `(ram, 0xc980b0, 4)` | Indirect (virtual/computed) function call |
| 508 | `0x7f8c56` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7f8c56` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7f8c56` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7f8c56` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7f8c56` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7f8c56` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7f8c58` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x7f8c5a` | **CBRANCH** | `` | `(ram, 0x7f8d5e, 1), (unique, 0x10000208, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x7f8c60` | **CALL** | `` | `(ram, 0x7f7f70, 8)` | Direct function call |
| 544 | `0x7f8c60` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7f8c60` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7f8c60` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7f8c60` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7f8c60` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7f8c60` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7f8c65` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7f8c65` | **COPY** | `(unique, 0x1000024e, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x7f8c6a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x7f8c6f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 579 | `0x7f8c73` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| 580 | `0x7f8c73` | **COPY** | `(unique, 0x10000256, 4)` | `(unique, 0x100002aa, 4)` | Direct copy/assignment of a value |
| 581 | `0x7f8c73` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 582 | `0x7f8c73` | **CAST** | `(unique, 0x100002aa, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x7f8c78` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 584 | `0x7f8c78` | **CBRANCH** | `` | `(ram, 0x7f8c7a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 585 | `0x7f8c78` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 586 | `0x7f8c78` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 587 | `0x7f8c78` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 588 | `0x7f8c78` | **BRANCH** | `` | `(ram, 0x7f8c78, 1)` | Unconditional jump to target address |
| 589 | `0x7f8c78` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7f8c78` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000256, 4), (unique, 0x1000025a, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x7f8c78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000266, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7f8c78` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7f8c78` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7f8c78` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7f8c78` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7f8c78` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7f8c78` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 623 | `0x7f8c78` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 624 | `0x7f8c78` | **COPY** | `(unique, 0x1000025a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 625 | `0x7f8c78` | **COPY** | `(unique, 0x1000026a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x7f8c86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4)` | Load value from memory address |
| | | | | | |
| 627 | `0x7f8c8e` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 628 | `0x7f8c8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x7f8c8e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000024e, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 630 | `0x7f8c8e` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7f8c8e` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7f8c8e` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(unique, 0x1000027a, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7f8c8e` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7f8c8e` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(unique, 0x1000027e, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7f8c8e` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7f8c8e` | **PTRSUB** | `(unique, 0x1000022a, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| 648 | `0x7f8c8e` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000246, 4)` | Direct copy/assignment of a value |
| 649 | `0x7f8c8e` | **COPY** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000024a, 4)` | Direct copy/assignment of a value |
| 650 | `0x7f8c8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x7f8c91` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 652 | `0x7f8c93` | **CBRANCH** | `` | `(ram, 0x7f8c9f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x7f8c98` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x7f8c9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 655 | `0x7f8c9e` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 656 | `0x7f8c9e` | **COPY** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| 657 | `0x7f8c9e` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 658 | `0x7f8c9e` | **COPY** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4)` | Direct copy/assignment of a value |
| 659 | `0x7f8c9e` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 660 | `0x7f8c9e` | **COPY** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4)` | Direct copy/assignment of a value |
| 661 | `0x7f8c9e` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 662 | `0x7f8c9e` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 663 | `0x7f8c9e` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 664 | `0x7f8c9e` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 665 | `0x7f8c9e` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 666 | `0x7f8c9e` | **COPY** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4)` | Direct copy/assignment of a value |
| 667 | `0x7f8c9e` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 668 | `0x7f8c9e` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 669 | `0x7f8c9e` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 670 | `0x7f8c9e` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 671 | `0x7f8c9e` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x7f8cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 673 | `0x7f8cae` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 674 | `0x7f8cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 675 | `0x7f8cae` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 676 | `0x7f8cae` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7f8cae` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7f8cae` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7f8cae` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7f8cae` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7f8cae` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7f8cae` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(const, 0x0, 4), (const, 0xc97c30, 4)` | Pointer subtraction or struct field offset access |
| 694 | `0x7f8cae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x7f8cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c30, 4)` | Load value from memory address |
| | | | | | |
| 696 | `0x7f8cbc` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 697 | `0x7f8cbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x7f8cbc` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c30, 4)` | Indirect (virtual/computed) function call |
| 699 | `0x7f8cbc` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7f8cbc` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7f8cbc` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7f8cbc` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7f8cbc` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7f8cbc` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7f8cbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x7f8cca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 718 | `0x7f8ccc` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 719 | `0x7f8ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 720 | `0x7f8ccc` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 721 | `0x7f8ccc` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7f8ccc` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7f8ccc` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7f8ccc` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7f8ccc` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7f8ccc` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7f8ccc` | **PTRSUB** | `(unique, 0x10000216, 4)` | `(const, 0x0, 4), (const, 0xc97c2c, 4)` | Pointer subtraction or struct field offset access |
| 739 | `0x7f8ccc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x7f8cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c2c, 4)` | Load value from memory address |
| | | | | | |
| 741 | `0x7f8cda` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 742 | `0x7f8cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x7f8cda` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c2c, 4)` | Indirect (virtual/computed) function call |
| 744 | `0x7f8cda` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7f8cda` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7f8cda` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7f8cda` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7f8cda` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7f8cda` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7f8cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x7f8cdd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc970, 8)` | Direct function call |
| 763 | `0x7f8cdd` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7f8cdd` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7f8cdd` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7f8cdd` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7f8cdd` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7f8cdd` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x7f8ce2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 781 | `0x7f8ce4` | **CBRANCH** | `` | `(ram, 0x7f8d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x7f8ce6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f58d0, 8)` | Direct function call |
| 783 | `0x7f8ce6` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7f8ce6` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7f8ce6` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7f8ce6` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7f8ce6` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7f8ce6` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 800 | `0x7f8ceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 801 | `0x7f8ced` | **CBRANCH** | `` | `(ram, 0x7f8d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x7f8cef` | **CALL** | `` | `(ram, 0x7fd100, 8)` | Direct function call |
| 803 | `0x7f8cef` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7f8cef` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7f8cef` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7f8cef` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7f8cef` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7f8cef` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 820 | `0x7f8cf9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x7f8cfd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 822 | `0x7f8cfd` | **CBRANCH** | `` | `(ram, 0x7f8d45, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x7f8cff` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 824 | `0x7f8d01` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x7f8d01` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc97bd4, 4)` | `(ram, 0xc97bd4, 4), (ram, 0xc97bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x7f8d01` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)