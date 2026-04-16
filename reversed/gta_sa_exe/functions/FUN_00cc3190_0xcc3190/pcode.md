# P-code Listing: `FUN_00cc3190`

> **Function:** `FUN_00cc3190` | **Entry:** `0xcc3190` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155781a, 4)` | — | — | Yes |
| `FUN_01139730` | `0x1139730` | — | [method.md](../FUN_01139730_0x1139730/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `?` | `(ram, 0x15576d2, 4)` | — | — | Yes |
| `FUN_01139070` | `0x1139070` | — | [method.md](../FUN_01139070_0x1139070/method.md) | No |
| `?` | `(ram, 0x155781e, 4)` | — | — | Yes |
| `FUN_01139150` | `0x1139150` | — | [method.md](../FUN_01139150_0x1139150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc31aa` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155781a, 4), (unique, 0x10000149, 4), (const, 0x6...` | Indirect (virtual/computed) function call |
| 1 | `0xcc31aa` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcc31aa` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcc31aa` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcc31aa` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcc31aa` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xcc31aa` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc31aa` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0x14260c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0xcc31b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0xcc31b2` | **CBRANCH** | `` | `(ram, 0xcc31ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0xcc31b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14260c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0xcc31bb` | **CBRANCH** | `` | `(ram, 0xcc31ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0xcc31bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139730, 8)` | Direct function call |
| 13 | `0xcc31bd` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc31bd` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcc31bd` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcc31bd` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcc31bd` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcc31bd` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0xcc31cd` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x10000131, 4), (unique, 0x...` | Direct function call |
| 20 | `0xcc31cd` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcc31cd` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcc31cd` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcc31cd` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcc31cd` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcc31cd` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcc31cd` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0x1422e20, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0xcc31cd` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0x14260e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0xcc31da` | **CALLIND** | `` | `(ram, 0x15576d2, 4), (unique, 0x10000135, 4)` | Indirect (virtual/computed) function call |
| 29 | `0xcc31da` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcc31da` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcc31da` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcc31da` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcc31da` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xcc31da` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xcc31da` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x1422e20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0xcc31e0` | **COPY** | `(ram, 0x14260c4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0xcc31ea` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4), (ram, 0x1390318...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0xcc31ea` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4), (ram, 0x14260c0...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0xcc31ea` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4), (ram, 0x14260c4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0xcc31ea` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4), (ram, 0x15576d2...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0xcc31ea` | **MULTIEQUAL** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (ram, 0x155781a, 4), (ram, 0x155781a...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0xcc31ea` | **MULTIEQUAL** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (ram, 0x155781e, 4), (ram, 0x155781e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0xcc31fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139070, 8), (unique, 0x10000151, 4), (const, 0x4...` | Direct function call |
| 44 | `0xcc31fe` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xcc31fe` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xcc31fe` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xcc31fe` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcc31fe` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xcc31fe` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcc31fe` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0x1426110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0xcc3208` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0xcc320f` | **CBRANCH** | `` | `(ram, 0xcc3213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0xcc3213` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139730, 8)` | Direct function call |
| 54 | `0xcc3213` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xcc3213` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xcc3213` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0xcc3213` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xcc3213` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xcc3213` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0xcc321b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0xcc3222` | **CBRANCH** | `` | `(ram, 0xcc3250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0xcc3224` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14260c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0xcc322b` | **CBRANCH** | `` | `(ram, 0xcc324e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0xcc323b` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x10000139, 4), (unique, 0x...` | Direct function call |
| 65 | `0xcc323b` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcc323b` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xcc323b` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xcc323b` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xcc323b` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xcc323b` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xcc323b` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0x1422e20, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0xcc323b` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0x142612c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0xcc3248` | **CALLIND** | `` | `(ram, 0x15576d2, 4), (unique, 0x1000013d, 4)` | Indirect (virtual/computed) function call |
| 74 | `0xcc3248` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xcc3248` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xcc3248` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xcc3248` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xcc3248` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xcc3248` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xcc3248` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0x1422e20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0xcc3252` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0xcc325d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0xcc3267` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155781e, 4), (register, 0x0, 4), (unique, 0x6600,...` | Indirect (virtual/computed) function call |
| 84 | `0xcc3267` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0xcc3267` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xcc3267` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xcc3267` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xcc3267` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xcc3267` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0xcc3267` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0xcc3270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0xcc3274` | **CBRANCH** | `` | `(ram, 0xcc32ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0xcc3276` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14260c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0xcc327d` | **CBRANCH** | `` | `(ram, 0xcc32ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0xcc327f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139730, 8)` | Direct function call |
| 96 | `0xcc327f` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xcc327f` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xcc327f` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0xcc327f` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0xcc327f` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0xcc327f` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xcc327f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0xcc328f` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x10000141, 4), (unique, 0x...` | Direct function call |
| 104 | `0xcc328f` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0xcc328f` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xcc328f` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xcc328f` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xcc328f` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0xcc328f` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xcc328f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0xcc328f` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0x1422e20, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0xcc328f` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0x1426154, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0xcc329c` | **CALLIND** | `` | `(ram, 0x15576d2, 4), (unique, 0x10000145, 4)` | Indirect (virtual/computed) function call |
| 114 | `0xcc329c` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0xcc329c` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0xcc329c` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0xcc329c` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0xcc329c` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xcc329c` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xcc329c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xcc329c` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4), (const, 0x1422e20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0xcc32a9` | **CALL** | `` | `(ram, 0x1139150, 8), (ram, 0x14260c4, 4)` | Direct function call |
| 123 | `0xcc32a9` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0xcc32a9` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0xcc32a9` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0xcc32a9` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xcc32a9` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xcc32a9` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xcc32a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0xcc32ae` | **COPY** | `(ram, 0x14260c4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 131 | `0xcc32ae` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0xcc32ae` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0xcc32ae` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0xcc32ae` | **MULTIEQUAL** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (ram, 0x155781a, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0xcc32ae` | **MULTIEQUAL** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (ram, 0x155781e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0xcc32b8` | **BRANCH** | `` | `(ram, 0xcc32c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0xcc32ba` | **COPY** | `(ram, 0x1390318, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0xcc32c4` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4), (ram, 0x1390318...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0xcc32c4` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4), (ram, 0x14260c0...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0xcc32c4` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4), (ram, 0x14260c4...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0xcc32c4` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4), (ram, 0x15576d2...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0xcc32c4` | **MULTIEQUAL** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (ram, 0x155781a, 4), (ram, 0x155781a...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0xcc32c4` | **MULTIEQUAL** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (ram, 0x155781e, 4), (ram, 0x155781e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0xcc32c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0xcc32c7` | **COPY** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4)` | Direct copy/assignment of a value |
| 146 | `0xcc32c7` | **COPY** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4)` | Direct copy/assignment of a value |
| 147 | `0xcc32c7` | **COPY** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4)` | Direct copy/assignment of a value |
| 148 | `0xcc32c7` | **COPY** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4)` | Direct copy/assignment of a value |
| 149 | `0xcc32c7` | **COPY** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4)` | Direct copy/assignment of a value |
| 150 | `0xcc32c7` | **COPY** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |