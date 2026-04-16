# P-code Listing: `_raise`

> **Function:** `_raise` | **Entry:** `0x82eb9c` | **Total ops:** 277

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `siglookup` | `0x82e9b3` | — | [method.md](../siglookup_0x82e9b3/method.md) | No |
| `__exit` | `0x823cbf` | — | [method.md](../exit_0x823cbf/method.md) | No |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `FUN_0082ecd7` | `0x82ecd7` | — | [method.md](../FUN_0082ecd7_0x82ecd7/method.md) | No |
| `?` | `(register, 0x1c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ebaa` | **COPY** | `(unique, 0x10000132, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82ebb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x82ebb2` | **CBRANCH** | `` | `(ram, 0x82ec1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82ebb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x82ebb6` | **CBRANCH** | `` | `(ram, 0x82ebfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x82ebb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x82ebbb` | **CBRANCH** | `` | `(ram, 0x82ebfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x82ebbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x82ebc0` | **CBRANCH** | `` | `(ram, 0x82ebfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82ebc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x82ebc5` | **CBRANCH** | `` | `(ram, 0x82ebf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82ebc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x82ebca` | **CBRANCH** | `` | `(ram, 0x82ebe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x82ebcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x82ebcd` | **CBRANCH** | `` | `(ram, 0x82ebd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x82ebd7` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9aeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x82ebe2` | **BRANCH** | `` | `(ram, 0x82ec29, 1)` | Unconditional jump to target address |
| 17 | `0x82ebe2` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0xc9aeec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x82ebe4` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9aee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x82ebef` | **BRANCH** | `` | `(ram, 0x82ec29, 1)` | Unconditional jump to target address |
| 20 | `0x82ebef` | **COPY** | `(unique, 0x10000164, 4)` | `(ram, 0xc9aee8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x82ebf1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9aef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x82ebfc` | **BRANCH** | `` | `(ram, 0x82ec29, 1)` | Unconditional jump to target address |
| 23 | `0x82ebfc` | **COPY** | `(unique, 0x10000168, 4)` | `(ram, 0xc9aef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x82ebfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 25 | `0x82ebfe` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x82ebfe` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x82ebfe` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x82ebfe` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x82ebfe` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x82ebfe` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x82ec0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e9b3, 8)` | Direct function call |
| 32 | `0x82ec0e` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x82ec0e` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x82ec0e` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82ec0e` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82ec0e` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82ec0e` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x82ec15` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x82ec15` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x82ec18` | **LOAD** | `(unique, 0x10000178, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x82ec18` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x82ec1c` | **BRANCH** | `` | `(ram, 0x82ec33, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x82ec1e` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9aee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x82ec23` | **COPY** | `(unique, 0x1000016c, 4)` | `(ram, 0xc9aee4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x82ec29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x82ec29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000164, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x82ec29` | **COPY** | `(unique, 0x10000133, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x82ec33` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x82ec33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x82ec33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x82ec33` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x82ec33` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x82ec33` | **MULTIEQUAL** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x82ec33` | **MULTIEQUAL** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x82ec33` | **MULTIEQUAL** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x82ec33` | **MULTIEQUAL** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x82ec33` | **MULTIEQUAL** | `(unique, 0x10000131, 1)` | `(unique, 0x10000133, 1), (unique, 0x10000132, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x82ec36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x82ec39` | **CBRANCH** | `` | `(ram, 0x82ed0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x82ec3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x82ec41` | **CBRANCH** | `` | `(ram, 0x82ec4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x82ec45` | **CALL** | `` | `(ram, 0x823cbf, 8), (const, 0x3, 4)` | Direct function call |
| 63 | `0x82ec45` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 64 | `0x82ec45` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x82ec45` | **COPY** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| 66 | `0x82ec45` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x82ec45` | **COPY** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4)` | Direct copy/assignment of a value |
| 68 | `0x82ec45` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x82ec45` | **COPY** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4)` | Direct copy/assignment of a value |
| 70 | `0x82ec45` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x82ec45` | **COPY** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4)` | Direct copy/assignment of a value |
| 72 | `0x82ec45` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x82ec45` | **COPY** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4)` | Direct copy/assignment of a value |
| 74 | `0x82ec45` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x82ec45` | **COPY** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x82ec4d` | **CBRANCH** | `` | `(ram, 0x82ec58, 1), (unique, 0x10000131, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x82ec50` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x0, 4)` | Direct function call |
| 78 | `0x82ec50` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x82ec50` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x82ec50` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x82ec50` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x82ec50` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x82ec50` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x82ec58` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x82ec58` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x82ec58` | **MULTIEQUAL** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x82ec58` | **MULTIEQUAL** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x82ec58` | **MULTIEQUAL** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x82ec58` | **MULTIEQUAL** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x82ec5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x82ec61` | **CBRANCH** | `` | `(ram, 0x82ec6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x82ec63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x82ec66` | **CBRANCH** | `` | `(ram, 0x82ec6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x82ec68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x82ec6b` | **CBRANCH** | `` | `(ram, 0x82ec88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x82ec6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x82ec6d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x82ec73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x82ec73` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x82ec73` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x82ec73` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x82ec73` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x82ec73` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x82ec73` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x82ec73` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x82ec76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x82ec79` | **CBRANCH** | `` | `(ram, 0x82ecb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x82ec7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x82ec7b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x82ec81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8c, 4)` | Store value to memory address |
| 111 | `0x82ec81` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x82ec81` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x82ec81` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82ec81` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82ec81` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x82ec81` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x82ec81` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x82ec88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 119 | `0x82ec88` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x82ec88` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x82ec88` | **MULTIEQUAL** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x82ec88` | **MULTIEQUAL** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x82ec88` | **MULTIEQUAL** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x82ec88` | **MULTIEQUAL** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x82ec88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x82ec88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x82ec8b` | **CBRANCH** | `` | `(ram, 0x82ecb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x82ec8b` | **COPY** | `(unique, 0x10000160, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x82ec92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000160, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x82ec92` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x82ec92` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x82ec92` | **MULTIEQUAL** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x82ec92` | **MULTIEQUAL** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x82ec92` | **MULTIEQUAL** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x82ec92` | **MULTIEQUAL** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x82eca1` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e3588, 4)` | Integer addition |
| | | | | | |
| 137 | `0x82eca5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 138 | `0x82eca5` | **CBRANCH** | `` | `(ram, 0x82ecb6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x82ecaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x82ecaa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x82ecad` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 142 | `0x82ecad` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (unique, 0x1000014a, 4)` | Integer addition |
| 143 | `0x82ecad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x82ecad` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x82ecad` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x82ecad` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x82ecad` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x82ecad` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x82ecad` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x82ecad` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x82ecad` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 152 | `0x82ecad` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x82ecb1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 154 | `0x82ecb2` | **BRANCH** | `` | `(ram, 0x82ec92, 1)` | Unconditional jump to target address |
| 155 | `0x82ecb2` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x82ecb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x82ecb4` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x82ecb4` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x82ecb4` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x82ecb4` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x82ecb4` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x82ecb4` | **MULTIEQUAL** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x82ecb4` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x82ecb4` | **MULTIEQUAL** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x82ecb4` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x82ecb4` | **MULTIEQUAL** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x82ecb4` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x82ecb4` | **MULTIEQUAL** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x82ecb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x82ecb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x82ecb6` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x82ecb6` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x82ecb6` | **MULTIEQUAL** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x82ecb6` | **MULTIEQUAL** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x82ecb6` | **MULTIEQUAL** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x82ecb6` | **MULTIEQUAL** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x82ecb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x82ecb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x82ecba` | **CALL** | `` | `(ram, 0x82ecd7, 8)` | Direct function call |
| 180 | `0x82ecba` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x82ecba` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x82ecba` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x82ecba` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x82ecba` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x82ecba` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x82ecbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x82ecc3` | **CBRANCH** | `` | `(ram, 0x82ece4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x82ecc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x82ecc5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x82ecca` | **CALLIND** | `` | `(register, 0x1c, 4), (const, 0x8, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 191 | `0x82ecca` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x82ecca` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x82ecca` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x82ecca` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x82ecca` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x82ecca` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x82eccd` | **BRANCH** | `` | `(ram, 0x82ece9, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x82ece7` | **CALLIND** | `` | `(register, 0x1c, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 199 | `0x82ece7` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x82ece7` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x82ece7` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x82ece7` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x82ece7` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x82ece7` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x82ecf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x82ecf5` | **CBRANCH** | `` | `(ram, 0x82ecfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x82ecf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x82ecfa` | **CBRANCH** | `` | `(ram, 0x82ed0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x82ecfc` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x82ecfc` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x82ecfc` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x82ecfc` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x82ecfc` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x82ecfc` | **MULTIEQUAL** | `(unique, 0x1000012d, 4)` | `(ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x82ecff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 216 | `0x82ecff` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(unique, 0x10000119, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x82ecff` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(unique, 0x1000011d, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x82ecff` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(unique, 0x10000121, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x82ecff` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(unique, 0x10000125, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x82ecff` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(unique, 0x10000129, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x82ecff` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(unique, 0x1000012d, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x82ecff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x82ed02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x82ed05` | **CBRANCH** | `` | `(ram, 0x82ed0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x82ed0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 226 | `0x82ed0a` | **INDIRECT** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x82ed0a` | **INDIRECT** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x82ed0a` | **INDIRECT** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x82ed0a` | **INDIRECT** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x82ed0a` | **INDIRECT** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x82ed0a` | **INDIRECT** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x82ed0a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x82ed0d` | **MULTIEQUAL** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4), (ram, 0x8e3588, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x82ed0d` | **MULTIEQUAL** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4), (ram, 0x8e358c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x82ed0d` | **MULTIEQUAL** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4), (ram, 0xc9aee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x82ed0d` | **MULTIEQUAL** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4), (ram, 0xc9aee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x82ed0d` | **MULTIEQUAL** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4), (ram, 0xc9aeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x82ed0d` | **MULTIEQUAL** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4), (ram, 0xc9aef0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x82ed0f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x82ed0f` | **COPY** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| 241 | `0x82ed0f` | **COPY** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4)` | Direct copy/assignment of a value |
| 242 | `0x82ed0f` | **COPY** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4)` | Direct copy/assignment of a value |
| 243 | `0x82ed0f` | **COPY** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4)` | Direct copy/assignment of a value |
| 244 | `0x82ed0f` | **COPY** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4)` | Direct copy/assignment of a value |
| 245 | `0x82ed0f` | **COPY** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4)` | Direct copy/assignment of a value |
| 246 | `0x82ed0f` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 247 | `0x82ed0f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x82ed0f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x82ed14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x82ed14` | **COPY** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| 251 | `0x82ed14` | **COPY** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4)` | Direct copy/assignment of a value |
| 252 | `0x82ed14` | **COPY** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4)` | Direct copy/assignment of a value |
| 253 | `0x82ed14` | **COPY** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4)` | Direct copy/assignment of a value |
| 254 | `0x82ed14` | **COPY** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4)` | Direct copy/assignment of a value |
| 255 | `0x82ed14` | **COPY** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4)` | Direct copy/assignment of a value |
| 256 | `0x82ed14` | **COPY** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| 257 | `0x82ed14` | **COPY** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4)` | Direct copy/assignment of a value |
| 258 | `0x82ed14` | **COPY** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4)` | Direct copy/assignment of a value |
| 259 | `0x82ed14` | **COPY** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4)` | Direct copy/assignment of a value |
| 260 | `0x82ed14` | **COPY** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4)` | Direct copy/assignment of a value |
| 261 | `0x82ed14` | **COPY** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4)` | Direct copy/assignment of a value |
| 262 | `0x82ed14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 263 | `0x82ed14` | **COPY** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| 264 | `0x82ed14` | **COPY** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4)` | Direct copy/assignment of a value |
| 265 | `0x82ed14` | **COPY** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4)` | Direct copy/assignment of a value |
| 266 | `0x82ed14` | **COPY** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4)` | Direct copy/assignment of a value |
| 267 | `0x82ed14` | **COPY** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4)` | Direct copy/assignment of a value |
| 268 | `0x82ed14` | **COPY** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4)` | Direct copy/assignment of a value |
| 269 | `0x82ed14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 270 | `0x82ed14` | **COPY** | `(ram, 0x8e3588, 4)` | `(ram, 0x8e3588, 4)` | Direct copy/assignment of a value |
| 271 | `0x82ed14` | **COPY** | `(ram, 0x8e358c, 4)` | `(ram, 0x8e358c, 4)` | Direct copy/assignment of a value |
| 272 | `0x82ed14` | **COPY** | `(ram, 0xc9aee4, 4)` | `(ram, 0xc9aee4, 4)` | Direct copy/assignment of a value |
| 273 | `0x82ed14` | **COPY** | `(ram, 0xc9aee8, 4)` | `(ram, 0xc9aee8, 4)` | Direct copy/assignment of a value |
| 274 | `0x82ed14` | **COPY** | `(ram, 0xc9aeec, 4)` | `(ram, 0xc9aeec, 4)` | Direct copy/assignment of a value |
| 275 | `0x82ed14` | **COPY** | `(ram, 0xc9aef0, 4)` | `(ram, 0xc9aef0, 4)` | Direct copy/assignment of a value |
| 276 | `0x82ed14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |