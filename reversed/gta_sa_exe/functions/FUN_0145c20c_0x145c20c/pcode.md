# P-code Listing: `FUN_0145c20c`

> **Function:** `FUN_0145c20c` | **Entry:** `0x145c20c` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `?` | `(const, 0xdec9de22, 4)` | — | — | Yes |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `?` | `(const, 0xd85b03d9, 4)` | — | — | Yes |
| `?` | `(const, 0x5e22d85f, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `?` | `(const, 0x7d9c9de, 4)` | — | — | Yes |
| `FUN_0145c1cc` | `0x145c1cc` | — | [method.md](../FUN_0145c1cc_0x145c1cc/method.md) | No |
| `FUN_0145c47c` | `0x145c47c` | — | [method.md](../FUN_0145c47c_0x145c47c/method.md) | No |
| `FUN_0145c1ec` | `0x145c1ec` | — | [method.md](../FUN_0145c1ec_0x145c1ec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145c222` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x145c222` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x145c222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x145c232` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x145c232` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 5 | `0x145c232` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x145c238` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 7 | `0x145c241` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 8 | `0x145c241` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 9 | `0x145c241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x145c249` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x1000012b, 4)` | Direct function call |
| 11 | `0x145c249` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x145c249` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x145c249` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0x41de34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x145c25b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xdec9de22, 4), (const, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 15 | `0x145c25b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x145c25b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x145c267` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 18 | `0x145c267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x145c267` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x145c26f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x1000012f, 4)` | Direct function call |
| 21 | `0x145c26f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x145c26f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145c26f` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x41de44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x145c281` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xdec9de22, 4), (const, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 25 | `0x145c281` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x145c281` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x145c28d` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 28 | `0x145c28d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x145c28d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x145c290` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x145c29a` | **BRANCH** | `` | `(ram, 0x145c2ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x145c2a2` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x145c2ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x145c2ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x145c2ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x145c2b2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 37 | `0x145c2b2` | **CBRANCH** | `` | `(ram, 0x145c2ff, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x145c2c4` | **CALL** | `(unique, 0x1000016b, 4)` | `(ram, 0x145c14c, 8), (unique, 0x10000133, 4), (stack, 0x4...` | Direct function call |
| 39 | `0x145c2c4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x145c2c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x145c2c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x145c2c4` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x41de5c, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x145c2c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x145c2cd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x145c2d4` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 46 | `0x145c2d4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145c2d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x145c2d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x145c2dc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x145c2e7` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xd85b03d9, 4), (const, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 51 | `0x145c2e7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145c2e7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145c2e7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x145c2f9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 55 | `0x145c2f9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4, 4)` | Integer multiplication |
| 56 | `0x145c2f9` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 57 | `0x145c2f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 58 | `0x145c2f9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x145c312` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x5e22d85f, 4), (const, 0xffffffff, 4), (const, 0...` | Indirect (virtual/computed) function call |
| 60 | `0x145c312` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x145c312` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145c312` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x145c31e` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x145c31e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x145c31e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x145c321` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x145c321` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145c321` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145c321` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x145c33e` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x145c33e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x145c33e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x145c342` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7d9c9de, 4), (unique, 0x17200, 4), (const, 0xf0...` | Indirect (virtual/computed) function call |
| 74 | `0x145c342` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145c342` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145c342` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x145c342` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x145c34e` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 79 | `0x145c34e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 80 | `0x145c34e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x145c351` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x145c35b` | **CBRANCH** | `` | `(ram, 0x145c394, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x145c365` | **CALL** | `` | `(ram, 0x145c1cc, 8), (const, 0x8, 4)` | Direct function call |
| 84 | `0x145c365` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x145c365` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x145c36a` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x145c374` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x145c380` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x145c38f` | **CALL** | `` | `(ram, 0x145c47c, 8), (const, 0x0, 4), (unique, 0x6800, 4)...` | Direct function call |
| 90 | `0x145c38f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145c38f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x145c38f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x145c38f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x145c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x145c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x145c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x145c394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x145c39a` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 99 | `0x145c39a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x145c39a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x145c39d` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 102 | `0x145c3a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c1ec, 8)` | Direct function call |
| 103 | `0x145c3a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x145c3a6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x145c3a6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x145c3a6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x145c3ab` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 108 | `0x145c3b3` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 109 | `0x145c3b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 110 | `0x145c3b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x145c3ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |