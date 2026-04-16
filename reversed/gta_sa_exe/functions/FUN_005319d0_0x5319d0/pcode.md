# P-code Listing: `FUN_005319d0`

> **Function:** `FUN_005319d0` | **Entry:** `0x5319d0` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `0x52fd70` | — | [method.md](../FUN_0052fd70_0x52fd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5319e2` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x5319ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5319f3` | **BRANCH** | `` | `(ram, 0x5319fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x5319f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5319fb` | **CBRANCH** | `` | `(ram, 0x531ba3, 1), (unique, 0x100001e3, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5319fb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5319fb` | **BOOL_NEGATE** | `(unique, 0x100001e3, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7 | `0x531a01` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xdd0, 4)` | Integer addition |
| 8 | `0x531a01` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x531a01` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 10 | `0x531a01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x531a01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 12 | `0x531a01` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x531a08` | **CBRANCH** | `` | `(ram, 0x531a14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x531a0f` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x13, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 15 | `0x531a14` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xdb0, 4)` | Integer addition |
| 16 | `0x531a14` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x531a14` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 18 | `0x531a14` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 19 | `0x531a14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 20 | `0x531a14` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x531a1b` | **CBRANCH** | `` | `(ram, 0x531a27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x531a22` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x12, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 23 | `0x531a27` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xdf0, 4)` | Integer addition |
| 24 | `0x531a27` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 25 | `0x531a27` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 26 | `0x531a27` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 27 | `0x531a27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 28 | `0x531a27` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x531a2e` | **CBRANCH** | `` | `(ram, 0x531a3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x531a35` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x14, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 31 | `0x531a3a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe10, 4)` | Integer addition |
| 32 | `0x531a3a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 33 | `0x531a3a` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 34 | `0x531a3a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 35 | `0x531a3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 36 | `0x531a3a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x531a41` | **CBRANCH** | `` | `(ram, 0x531a4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x531a48` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x15, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 39 | `0x531a4d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe30, 4)` | Integer addition |
| 40 | `0x531a4d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 41 | `0x531a4d` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 42 | `0x531a4d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 43 | `0x531a4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 44 | `0x531a4d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x531a54` | **CBRANCH** | `` | `(ram, 0x531a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x531a5b` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x16, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 47 | `0x531a60` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe50, 4)` | Integer addition |
| 48 | `0x531a60` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 49 | `0x531a60` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 50 | `0x531a60` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 51 | `0x531a60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 52 | `0x531a60` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x531a67` | **CBRANCH** | `` | `(ram, 0x531a73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x531a6e` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x17, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 55 | `0x531a73` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe70, 4)` | Integer addition |
| 56 | `0x531a73` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 57 | `0x531a73` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 58 | `0x531a73` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 59 | `0x531a73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 60 | `0x531a73` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x531a7a` | **CBRANCH** | `` | `(ram, 0x531a86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x531a81` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x18, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 63 | `0x531a86` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe90, 4)` | Integer addition |
| 64 | `0x531a86` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 65 | `0x531a86` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 66 | `0x531a86` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 67 | `0x531a86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 68 | `0x531a86` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x531a8d` | **CBRANCH** | `` | `(ram, 0x531a99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x531a94` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x19, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 71 | `0x531a99` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xeb0, 4)` | Integer addition |
| 72 | `0x531a99` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 73 | `0x531a99` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 74 | `0x531a99` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 75 | `0x531a99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 76 | `0x531a99` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x531aa0` | **CBRANCH** | `` | `(ram, 0x531aac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x531aa7` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x1a, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 79 | `0x531aac` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xed0, 4)` | Integer addition |
| 80 | `0x531aac` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 81 | `0x531aac` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 82 | `0x531aac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 83 | `0x531aac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 84 | `0x531aac` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x531ab3` | **CBRANCH** | `` | `(ram, 0x531abf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x531aba` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x1b, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 87 | `0x531abf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xef0, 4)` | Integer addition |
| 88 | `0x531abf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 89 | `0x531abf` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 90 | `0x531abf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 91 | `0x531abf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 92 | `0x531abf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x531ac6` | **CBRANCH** | `` | `(ram, 0x531ad2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x531acd` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x1c, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 95 | `0x531ad2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf10, 4)` | Integer addition |
| 96 | `0x531ad2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 97 | `0x531ad2` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 98 | `0x531ad2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 99 | `0x531ad2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 100 | `0x531ad2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x531ad9` | **CBRANCH** | `` | `(ram, 0x531ae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x531ae0` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x1d, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 103 | `0x531ae5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf30, 4)` | Integer addition |
| 104 | `0x531ae5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 105 | `0x531ae5` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 106 | `0x531ae5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 107 | `0x531ae5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 108 | `0x531ae5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x531aec` | **CBRANCH** | `` | `(ram, 0x531af8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x531af3` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x1e, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 111 | `0x531af8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf50, 4)` | Integer addition |
| 112 | `0x531af8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 113 | `0x531af8` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 114 | `0x531af8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 115 | `0x531af8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 116 | `0x531af8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x531aff` | **CBRANCH** | `` | `(ram, 0x531b0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x531b06` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x1f, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 119 | `0x531b0b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfb0, 4)` | Integer addition |
| 120 | `0x531b0b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 121 | `0x531b0b` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 122 | `0x531b0b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 123 | `0x531b0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 124 | `0x531b0b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x531b12` | **CBRANCH** | `` | `(ram, 0x531b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x531b19` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x22, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 127 | `0x531b1e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfd0, 4)` | Integer addition |
| 128 | `0x531b1e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 129 | `0x531b1e` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 130 | `0x531b1e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 131 | `0x531b1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 132 | `0x531b1e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x531b25` | **CBRANCH** | `` | `(ram, 0x531b31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x531b2c` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x23, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 135 | `0x531b31` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xff0, 4)` | Integer addition |
| 136 | `0x531b31` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 137 | `0x531b31` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 138 | `0x531b31` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 139 | `0x531b31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 140 | `0x531b31` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x531b38` | **CBRANCH** | `` | `(ram, 0x531b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x531b3f` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x24, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 143 | `0x531b44` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1010, 4)` | Integer addition |
| 144 | `0x531b44` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 145 | `0x531b44` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 146 | `0x531b44` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 147 | `0x531b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 148 | `0x531b44` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x531b4b` | **CBRANCH** | `` | `(ram, 0x531b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x531b52` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x25, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 151 | `0x531b57` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1030, 4)` | Integer addition |
| 152 | `0x531b57` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 153 | `0x531b57` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 154 | `0x531b57` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 155 | `0x531b57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 156 | `0x531b57` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x531b5e` | **CBRANCH** | `` | `(ram, 0x531b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x531b65` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x26, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 159 | `0x531b6a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1050, 4)` | Integer addition |
| 160 | `0x531b6a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 161 | `0x531b6a` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 162 | `0x531b6a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 163 | `0x531b6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 164 | `0x531b6a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x531b71` | **CBRANCH** | `` | `(ram, 0x531b7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x531b78` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x27, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 167 | `0x531b7d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1070, 4)` | Integer addition |
| 168 | `0x531b7d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 169 | `0x531b7d` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 170 | `0x531b7d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 171 | `0x531b7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 172 | `0x531b7d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x531b84` | **CBRANCH** | `` | `(ram, 0x531b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x531b8b` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x28, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 175 | `0x531b90` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1090, 4)` | Integer addition |
| 176 | `0x531b90` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 177 | `0x531b90` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 178 | `0x531b90` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 179 | `0x531b90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 180 | `0x531b90` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x531b97` | **CBRANCH** | `` | `(ram, 0x531ba3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x531b9e` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x29, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 183 | `0x531ba6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |