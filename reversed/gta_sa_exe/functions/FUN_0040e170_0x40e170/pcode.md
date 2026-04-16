# P-code Listing: `FUN_0040e170`

> **Function:** `FUN_0040e170` | **Entry:** `0x40e170` | **Total ops:** 276

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563850` | `0x4063e0` | — | [method.md](../thunk_FUN_01563850_0x4063e0/method.md) | No |
| `FUN_00408cb0` | `0x408cb0` | — | [method.md](../FUN_00408cb0_0x408cb0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00611c30` | `0x611c30` | — | [method.md](../FUN_00611c30_0x611c30/method.md) | No |
| `FUN_0040c020` | `0x40c020` | — | [method.md](../FUN_0040c020_0x40c020/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_00731aa0` | `0x731aa0` | — | [method.md](../FUN_00731aa0_0x731aa0/method.md) | No |
| `FUN_0040c180` | `0x40c180` | — | [method.md](../FUN_0040c180_0x40c180/method.md) | No |
| `thunk_FUN_004037eb` | `0x40e120` | — | [method.md](../thunk_FUN_004037eb_0x40e120/method.md) | No |
| `FUN_0040c6b0` | `0x40c6b0` | — | [method.md](../FUN_0040c6b0_0x40c6b0/method.md) | No |
| `FUN_004076c0` | `0x4076c0` | — | [method.md](../FUN_004076c0_0x4076c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| short | short | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40e179` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4063e0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x40e179` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x40e179` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40e179` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x40e183` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x40e185` | **CBRANCH** | `` | `(ram, 0x40e345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x40e18e` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x40e194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x40e194` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x40e194` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x40e194` | **INT_MULT** | `(unique, 0x10000169, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 11 | `0x40e194` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000169, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x40e19c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x40e19c` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x40e19c` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x40e19c` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x40e19c` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x40e19c` | **INT_MULT** | `(unique, 0x10000171, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 18 | `0x40e19c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000171, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x40e1a2` | **CBRANCH** | `` | `(ram, 0x40e1d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x40e1a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x40e1a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f6, 4)` | Load value from memory address |
| 22 | `0x40e1a4` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0x8e4aa0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x40e1a4` | **CAST** | `(unique, 0x100001f6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x40e1aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x40e1aa` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4), (const, 0x8e4a60, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x40e1aa` | **INT_MULT** | `(unique, 0x10000179, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 27 | `0x40e1aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000179, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x40e1b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x40e1b0` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0x8e4cac, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x40e1b0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000149, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x40e1b7` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x40e1bb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 33 | `0x40e1be` | **CALL** | `` | `(ram, 0x408cb0, 8), (register, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x40e1be` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x40e1be` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x40e1be` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x40e1c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 38 | `0x40e1c6` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x40e1c6` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x40e1c6` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x40e1c6` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0x8e4a60, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x40e1c6` | **INT_MULT** | `(unique, 0x10000185, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 43 | `0x40e1c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000185, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x40e1d0` | **BRANCH** | `` | `(ram, 0x40e314, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x40e1d6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x40e1da` | **PTRSUB** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4), (const, 0x8e4a60, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x40e1da` | **INT_MULT** | `(unique, 0x1000018d, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 48 | `0x40e1da` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4), (unique, 0x1000018d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x40e1e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 50 | `0x40e1e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x40e1e0` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x40e1e0` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x40e1e0` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x40e1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x40e1e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x40e1e5` | **CBRANCH** | `` | `(ram, 0x40e2fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x40e1ee` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x40e1f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x40e1f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e2, 4)` | Load value from memory address |
| 60 | `0x40e1f7` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x40e1f7` | **CAST** | `(unique, 0x100001e2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x40e201` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 63 | `0x40e201` | **CBRANCH** | `` | `(ram, 0x40e293, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x40e207` | **LOAD** | `(unique, 0x100001e6, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 65 | `0x40e207` | **PTRSUB** | `(unique, 0x10000161, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x40e207` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000161, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 67 | `0x40e207` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x40e20e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x40e210` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x40e210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x40e210` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x40e210` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40e210` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x40e210` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40e210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x40e213` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x40e215` | **CBRANCH** | `` | `(ram, 0x40e28f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x40e21c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 79 | `0x40e21c` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40e21c` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x40e21c` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x40e227` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0x8a5a84, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 83 | `0x40e227` | **CBRANCH** | `` | `(ram, 0x40e28f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x40e229` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40c020, 8)` | Direct function call |
| 85 | `0x40e229` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x40e229` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x40e229` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x40e22e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x40e230` | **CBRANCH** | `` | `(ram, 0x40e28f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x40e232` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 91 | `0x40e232` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x40e232` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 93 | `0x40e232` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x40e232` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x40e239` | **CBRANCH** | `` | `(ram, 0x40e28f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x40e23b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 97 | `0x40e23b` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x40e23b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000165, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x40e242` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 100 | `0x40e242` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x40e242` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x40e242` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x40e24b` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 104 | `0x40e24b` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x40e24b` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40e24b` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x40e250` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 108 | `0x40e250` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x40e250` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x40e259` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 111 | `0x40e259` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x40e25b` | **CBRANCH** | `` | `(ram, 0x40e26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x40e262` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17200, 4), (unique, 0x1700...` | Direct function call |
| 114 | `0x40e262` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x40e262` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x40e262` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x40e26a` | **BRANCH** | `` | `(ram, 0x40e2fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x40e274` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731aa0, 8), (register, 0x4, 4)` | Direct function call |
| 119 | `0x40e274` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x40e274` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x40e274` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x40e27c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x40e27e` | **CBRANCH** | `` | `(ram, 0x40e2fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x40e285` | **CALL** | `` | `(ram, 0x40c180, 8), (register, 0x4, 4)` | Direct function call |
| 125 | `0x40e285` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x40e285` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x40e285` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x40e28d` | **BRANCH** | `` | `(ram, 0x40e2fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x40e293` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x40e293` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x40e293` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x40e299` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x62a7, 4)` | Signed integer less-than (<) |
| 133 | `0x40e299` | **CBRANCH** | `` | `(ram, 0x40e2a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x40e2a1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63a6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 135 | `0x40e2a1` | **CBRANCH** | `` | `(ram, 0x40e2af, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x40e2a3` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 137 | `0x40e2a7` | **CALL** | `` | `(ram, 0x40e120, 8), (register, 0x0, 4)` | Direct function call |
| 138 | `0x40e2a7` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x40e2a7` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x40e2a7` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x40e2af` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x40e2af` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x40e2af` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x40e2b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x40e2b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x40e2b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 147 | `0x40e2b6` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0x8e4cac, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x40e2b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014d, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x40e2be` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x40e2c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 151 | `0x40e2c5` | **CALL** | `` | `(ram, 0x40c6b0, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 152 | `0x40e2c5` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x40e2c5` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x40e2c5` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x40e2ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 156 | `0x40e2ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x40e2ca` | **PTRSUB** | `(unique, 0x1000015d, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x40e2d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x40e2d5` | **CBRANCH** | `` | `(ram, 0x40e2f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x40e2db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x40e2dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 162 | `0x40e2dd` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x40e2dd` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x40e2dd` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x40e2dd` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x40e2dd` | **INT_MULT** | `(unique, 0x100001a5, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 167 | `0x40e2dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4), (unique, 0x100001a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x40e2e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x40e2e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x40e2ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 171 | `0x40e2ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f2, 4), (unique, 0x17...` | Store value to memory address |
| 172 | `0x40e2ea` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x40e2ea` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x40e2ea` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x40e2ea` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(const, 0x0, 4), (const, 0x8e4aa0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x40e2ea` | **CAST** | `(unique, 0x100001f2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x40e2f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x40e2f0` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x40e2f0` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40e2f0` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x40e2f0` | **PTRSUB** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4), (const, 0x8e4a60, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x40e2f0` | **INT_MULT** | `(unique, 0x100001b1, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 183 | `0x40e2f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4), (unique, 0x100001b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x40e2f6` | **CBRANCH** | `` | `(ram, 0x40e2fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x40e2f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xffffffff...` | Store value to memory address |
| 186 | `0x40e2f8` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x40e2f8` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x40e2f8` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x40e2f8` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x40e2f8` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x40e2f8` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x40e2fe` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x40e2fe` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x40e2fe` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x40e302` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 196 | `0x40e303` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x40e30d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 198 | `0x40e30d` | **CBRANCH** | `` | `(ram, 0x40e1e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x40e314` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x40e314` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x40e314` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x40e319` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4a58, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x40e31b` | **CBRANCH** | `` | `(ram, 0x40e33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x40e31d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x40e31d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 206 | `0x40e31d` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x40e31d` | **INT_MULT** | `(unique, 0x100001bd, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 208 | `0x40e31d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4), (unique, 0x100001bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x40e324` | **CBRANCH** | `` | `(ram, 0x40e33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x40e326` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x40e32e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e4af8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x40e333` | **COPY** | `(ram, 0x8e4a58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x40e333` | **COPY** | `(unique, 0x100001d6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x40e33a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x40e33a` | **CBRANCH** | `` | `(ram, 0x40e33c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 216 | `0x40e33a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 217 | `0x40e33a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 218 | `0x40e33a` | **BRANCH** | `` | `(ram, 0x40e33a, 1)` | Unconditional jump to target address |
| 219 | `0x40e33a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x40e33a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100001da, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x40e33a` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x40e33a` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x40e33a` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x40e33a` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x40e33a` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x40e33a` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x40e33a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x40e33a` | **COPY** | `(unique, 0x100001da, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x40e33c` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x40e33c` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x40e33c` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x40e33e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x40e344` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 234 | `0x40e344` | **COPY** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4)` | Direct copy/assignment of a value |
| 235 | `0x40e344` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 236 | `0x40e344` | **COPY** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x40e345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x40e34a` | **CBRANCH** | `` | `(ram, 0x40e38a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x40e34c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x40e351` | **CBRANCH** | `` | `(ram, 0x40e38a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x40e355` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer multiplication |
| | | | | | |
| 242 | `0x40e35b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x40e35b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001de, 4), (register, 0x...` | Store value to memory address |
| 244 | `0x40e35b` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x40e35b` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x40e35b` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x40e35b` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4), (const, 0x8e4af4, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x40e35b` | **CAST** | `(unique, 0x100001de, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x40e361` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b90, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x40e368` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 251 | `0x40e368` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x40e368` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x40e368` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x40e368` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x40e368` | **INT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 256 | `0x40e368` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4), (unique, 0x100001c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x40e372` | **CBRANCH** | `` | `(ram, 0x40e38a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x40e375` | **COPY** | `(ram, 0x8e4b90, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x40e37b` | **CALL** | `` | `(ram, 0x4076c0, 8), (stack, 0x4, 4)` | Direct function call |
| 260 | `0x40e37b` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x40e37b` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x40e37b` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x40e383` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x40e389` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 265 | `0x40e389` | **COPY** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4)` | Direct copy/assignment of a value |
| 266 | `0x40e389` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 267 | `0x40e389` | **COPY** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x40e38a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x40e38a` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x40e38a` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x40e38a` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x40e390` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 273 | `0x40e390` | **COPY** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4)` | Direct copy/assignment of a value |
| 274 | `0x40e390` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 275 | `0x40e390` | **COPY** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |