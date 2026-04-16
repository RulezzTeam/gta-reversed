# P-code Listing: `FUN_005a5f70`

> **Function:** `FUN_005a5f70` | **Entry:** `0x5a5f70` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_005a4220` | `0x5a4220` | — | [method.md](../FUN_005a4220_0x5a4220/method.md) | No |
| `thunk_FUN_015670a0` | `0x40e3a0` | — | [method.md](../thunk_FUN_015670a0_0x40e3a0/method.md) | No |
| `FUN_00734940` | `0x734940` | — | [method.md](../FUN_00734940_0x734940/method.md) | No |
| `FUN_005a57b0` | `0x5a57b0` | — | [method.md](../FUN_005a57b0_0x5a57b0/method.md) | No |
| `FUN_005a5730` | `0x5a5730` | — | [method.md](../FUN_005a5730_0x5a5730/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a5f75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5a5f78` | **CBRANCH** | `` | `(ram, 0x5a6008, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5a5f80` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x5a5f80` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x5a5f8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5a5f8e` | **CBRANCH** | `` | `(ram, 0x5a5fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5a5f91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a4220, 8), (stack, 0xc, 4)` | Direct function call |
| 7 | `0x5a5f91` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5a5f9d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 9 | `0x5a5f9d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5a5f9f` | **CALL** | `` | `(ram, 0x40e3a0, 8)` | Direct function call |
| 11 | `0x5a5f9f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5a5fa4` | **BRANCH** | `` | `(ram, 0x5a5fb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x5a5faa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x5a5faa` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5a5fb0` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5a5fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5a5fb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5a5fb8` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x5a5fb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x5a5fb8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 21 | `0x5a5fb8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5a5fbc` | **CBRANCH** | `` | `(ram, 0x5a5fc2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5a5fbe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5a5fc0` | **BRANCH** | `` | `(ram, 0x5a5fca, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x5a5fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x5a5fc7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 27 | `0x5a5fc7` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 28 | `0x5a5fc7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5a5fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x5a5fca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5a5fce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734940, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x5a5fce` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5a5fda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x5a5fdd` | **CBRANCH** | `` | `(ram, 0x5a5fea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5a5fe0` | **CALL** | `` | `(ram, 0x5a57b0, 8), (stack, 0x4, 4)` | Direct function call |
| 36 | `0x5a5fe0` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5a5fe8` | **BRANCH** | `` | `(ram, 0x5a5ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x5a5fea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a5730, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x5a5fea` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5a5ff4` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| 41 | `0x5a5ff4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5a5ff4` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5a5ffb` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x1c, 4)` | Direct function call |
| 44 | `0x5a5ffb` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5a6003` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5a6007` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x5a6007` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5a600c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5a600e` | **CBRANCH** | `` | `(ram, 0x5a602a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5a6011` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a4220, 8), (stack, 0xc, 4)` | Direct function call |
| 51 | `0x5a6011` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5a601d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 53 | `0x5a601d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5a601f` | **CALL** | `` | `(ram, 0x40e3a0, 8)` | Direct function call |
| 55 | `0x5a601f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5a6024` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5a6029` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x5a6029` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5a602e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5a6032` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| 61 | `0x5a6032` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5a6039` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x5a6039` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |