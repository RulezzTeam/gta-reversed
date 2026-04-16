# P-code Listing: `FUN_0082b206`

> **Function:** `FUN_0082b206` | **Entry:** `0x82b206` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `FUN_0082ad3f` | `0x82ad3f` | — | [method.md](../FUN_0082ad3f_0x82ad3f/method.md) | No |
| `__lock_file2` | `0x823fd1` | — | [method.md](../lock_file2_0x823fd1/method.md) | No |
| `__unlock_file2` | `0x824023` | — | [method.md](../unlock_file2_0x824023/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `___crtInitCritSecAndSpinCount` | `0x833ba6` | — | [method.md](../crtInitCritSecAndSpinCount_0x833ba6/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `?` | `0x8580ec` | — | — | No |
| `FUN_0082b31f` | `0x82b31f` | — | [method.md](../FUN_0082b31f_0x82b31f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82b214` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82b21b` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x82b21b` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82b21b` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x82b224` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x82b226` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x82b226` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x82b226` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x82b22f` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0xc9d420, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 9 | `0x82b22f` | **CBRANCH** | `` | `(ram, 0x82b2f5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 10 | `0x82b22f` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x82b23a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x82b23a` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(ram, 0xc9c418, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x82b23a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x82b23a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x82b23d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x82b23f` | **CBRANCH** | `` | `(ram, 0x82b291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x82b241` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x82b241` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x82b241` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x83, 1)` | Bitwise AND |
| 20 | `0x82b241` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x82b241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x82b245` | **CBRANCH** | `` | `(ram, 0x82b28a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x82b24a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 24 | `0x82b24a` | **CBRANCH** | `` | `(ram, 0x82b263, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x82b24f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 26 | `0x82b24f` | **CBRANCH** | `` | `(ram, 0x82b263, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82b251` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 28 | `0x82b255` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82ad3f, 8), (unique, 0x6600, 4)` | Direct function call |
| 29 | `0x82b255` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x82b255` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x82b25b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x82b25d` | **CBRANCH** | `` | `(ram, 0x82b2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x82b263` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x82b263` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x82b268` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x82b268` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(ram, 0xc9c418, 4), (unique, 0x6a00, 4)` | Integer addition |
| 37 | `0x82b268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x82b268` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x82b26c` | **CALL** | `` | `(ram, 0x823fd1, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 40 | `0x82b26c` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x82b26c` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x82b278` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x82b278` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(ram, 0xc9c418, 4), (unique, 0x6a00, 4)` | Integer addition |
| 44 | `0x82b278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x82b278` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x82b27b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000018e, 4)` | Load value from memory address |
| 47 | `0x82b27b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x83, 1)` | Bitwise AND |
| 48 | `0x82b27b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x82b27b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x82b27b` | **CAST** | `(unique, 0x1000018e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x82b27f` | **CBRANCH** | `` | `(ram, 0x82b28d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x82b283` | **CALL** | `` | `(ram, 0x824023, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 53 | `0x82b283` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x82b283` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x82b28a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x82b28a` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x82b28a` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x82b28b` | **BRANCH** | `` | `(ram, 0x82b226, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x82b291` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 60 | `0x82b296` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x38, 4)` | Direct function call |
| 61 | `0x82b296` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x82b296` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x82b2a2` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x18, 4), (ram, 0xc9c418, 4)` | Integer addition |
| 64 | `0x82b2a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x82b2a2` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x82b2a2` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x82b2a2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x82b2aa` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x18, 4), (ram, 0xc9c418, 4)` | Integer addition |
| 69 | `0x82b2aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x82b2aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x82b2ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x82b2af` | **CBRANCH** | `` | `(ram, 0x82b2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x82b2b6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 74 | `0x82b2ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833ba6, 8), (register, 0x0, 4), (const, 0xfa0, 4)` | Direct function call |
| 75 | `0x82b2ba` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x82b2ba` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x82b2c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x82b2c8` | **CBRANCH** | `` | `(ram, 0x82b2dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x82b2ca` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x18, 4), (ram, 0xc9c418, 4)` | Integer addition |
| 80 | `0x82b2ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 81 | `0x82b2ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x82b2cd` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 83 | `0x82b2cd` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 84 | `0x82b2cd` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x82b2cd` | **COPY** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4)` | Direct copy/assignment of a value |
| 86 | `0x82b2cd` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x82b2cd` | **COPY** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x82b2dd` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x18, 4), (ram, 0xc9c418, 4)` | Integer addition |
| 89 | `0x82b2dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 90 | `0x82b2dd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x82b2e0` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 92 | `0x82b2e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x82b2e4` | **CALL** | `` | `(ram, 0x8580ec, 8), (register, 0x0, 4)` | Direct function call |
| 94 | `0x82b2e4` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x82b2e4` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x82b2ef` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x18, 4), (ram, 0xc9c418, 4)` | Integer addition |
| 97 | `0x82b2ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 98 | `0x82b2ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x82b2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x82b2f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000015a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x82b2f5` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4), (ram, 0xc9c418, 4...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x82b2f5` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4), (ram, 0xc9d420, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x82b2f7` | **CBRANCH** | `` | `(ram, 0x82b30b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x82b2f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x82b2f9` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x82b2f9` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x82b2f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x82b2fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x82b2fc` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x82b2fc` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x82b2fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x82b2ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x82b2ff` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82b2ff` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82b2ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x82b302` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x82b302` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x82b302` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x82b304` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x82b304` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x82b304` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x82b304` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x82b307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 124 | `0x82b307` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x82b307` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x82b307` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x82b30b` | **MULTIEQUAL** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (ram, 0xc9c418, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x82b30b` | **MULTIEQUAL** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (ram, 0xc9d420, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x82b30f` | **CALL** | `` | `(ram, 0x82b31f, 8)` | Direct function call |
| 130 | `0x82b30f` | **INDIRECT** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x82b30f` | **INDIRECT** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x82b314` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x82b31b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x82b31b` | **COPY** | `(ram, 0xc9c418, 4)` | `(ram, 0xc9c418, 4)` | Direct copy/assignment of a value |
| 135 | `0x82b31b` | **COPY** | `(ram, 0xc9d420, 4)` | `(ram, 0xc9d420, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |