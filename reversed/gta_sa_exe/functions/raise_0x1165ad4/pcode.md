# P-code Listing: `_raise`

> **Function:** `_raise` | **Entry:** `0x1165ad4` | **Total ops:** 232

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `siglookup` | `0x1165a9b` | — | [method.md](../siglookup_0x1165a9b/method.md) | No |
| `__exit` | `0x115afcc` | — | [method.md](../exit_0x115afcc/method.md) | No |
| `?` | `(register, 0x18, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1165ad4` | **COPY** | `(unique, 0x100000bc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1165adf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1165ae0` | **CBRANCH** | `` | `(ram, 0x1165b3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1165ae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1165ae4` | **CBRANCH** | `` | `(ram, 0x1165b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1165ae6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1165ae9` | **CBRANCH** | `` | `(ram, 0x1165b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1165aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1165aee` | **CBRANCH** | `` | `(ram, 0x1165b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1165af0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x1165af3` | **CBRANCH** | `` | `(ram, 0x1165b1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1165af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1165af8` | **CBRANCH** | `` | `(ram, 0x1165b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1165afa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1165afb` | **CBRANCH** | `` | `(ram, 0x1165b05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1165b0b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1422a6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1165b10` | **BRANCH** | `` | `(ram, 0x1165b45, 1)` | Unconditional jump to target address |
| 17 | `0x1165b10` | **COPY** | `(unique, 0x100000d8, 4)` | `(ram, 0x1422a6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1165b18` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1422a68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1165b1d` | **BRANCH** | `` | `(ram, 0x1165b45, 1)` | Unconditional jump to target address |
| 20 | `0x1165b1d` | **COPY** | `(unique, 0x100000cc, 4)` | `(ram, 0x1422a68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1165b25` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1422a70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1165b2a` | **BRANCH** | `` | `(ram, 0x1165b45, 1)` | Unconditional jump to target address |
| 23 | `0x1165b2a` | **COPY** | `(unique, 0x100000d0, 4)` | `(ram, 0x1422a70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1165b2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1165a9b, 8)` | Direct function call |
| 25 | `0x1165b2e` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1165b2e` | **INDIRECT** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1165b2e` | **INDIRECT** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1165b2e` | **INDIRECT** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1165b2e` | **INDIRECT** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1165b2e` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1165b2e` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1165b2e` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1165b33` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x1165b33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1165b36` | **LOAD** | `(unique, 0x100000e0, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x1165b36` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1165b38` | **BRANCH** | `` | `(ram, 0x1165b45, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x1165b40` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1422a64, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x1165b40` | **COPY** | `(unique, 0x100000d4, 4)` | `(ram, 0x1422a64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1165b45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 41 | `0x1165b45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1165b45` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1165b45` | **MULTIEQUAL** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (ram, 0x142289c, 4), (ram, 0x142289c...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1165b45` | **MULTIEQUAL** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (ram, 0x1422a64, 4), (ram, 0x1422a64...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1165b45` | **MULTIEQUAL** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (ram, 0x1422a68, 4), (ram, 0x1422a68...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1165b45` | **MULTIEQUAL** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (ram, 0x1422a6c, 4), (ram, 0x1422a6c...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1165b45` | **MULTIEQUAL** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (ram, 0x1422a70, 4), (ram, 0x1422a70...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1165b45` | **MULTIEQUAL** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (ram, 0x14cb0d0, 4), (ram, 0x14cb0d0...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1165b45` | **MULTIEQUAL** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d4, 4), (ram, 0x14cb0d4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1165b45` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4), (ram, 0x14cb0dc...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1165b45` | **COPY** | `(unique, 0x100000b8, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1165b48` | **CBRANCH** | `` | `(ram, 0x1165bf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1165b4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x1165b50` | **CBRANCH** | `` | `(ram, 0x1165b59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1165b54` | **CALL** | `` | `(ram, 0x115afcc, 8), (const, 0x3, 4)` | Direct function call |
| 56 | `0x1165b54` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 57 | `0x1165b54` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1165b54` | **COPY** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| 59 | `0x1165b54` | **INDIRECT** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1165b54` | **COPY** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4)` | Direct copy/assignment of a value |
| 61 | `0x1165b54` | **INDIRECT** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1165b54` | **COPY** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4)` | Direct copy/assignment of a value |
| 63 | `0x1165b54` | **INDIRECT** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1165b54` | **COPY** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4)` | Direct copy/assignment of a value |
| 65 | `0x1165b54` | **INDIRECT** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1165b54` | **COPY** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4)` | Direct copy/assignment of a value |
| 67 | `0x1165b54` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1165b54` | **COPY** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4)` | Direct copy/assignment of a value |
| 69 | `0x1165b54` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1165b54` | **COPY** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4)` | Direct copy/assignment of a value |
| 71 | `0x1165b54` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1165b54` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1165b5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x1165b5f` | **CBRANCH** | `` | `(ram, 0x1165b6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1165b61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x1165b64` | **CBRANCH** | `` | `(ram, 0x1165b6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x1165b66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x1165b69` | **CBRANCH** | `` | `(ram, 0x1165b91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x1165b69` | **COPY** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1165b71` | **COPY** | `(ram, 0x142289c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x1165b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x1165b7a` | **CBRANCH** | `` | `(ram, 0x1165bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x1165b7a` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1165b82` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x1165b85` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1165b8f` | **BRANCH** | `` | `(ram, 0x1165b94, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x1165b94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 88 | `0x1165b94` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1165b94` | **MULTIEQUAL** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (ram, 0x142289c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1165b94` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1165b94` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x1165b96` | **CBRANCH** | `` | `(ram, 0x1165bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x1165ba3` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d0, 4)` | Integer addition |
| | | | | | |
| 94 | `0x1165ba7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x14cb0d0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 95 | `0x1165ba7` | **CBRANCH** | `` | `(ram, 0x1165bc7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x1165bac` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x14cb0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 97 | `0x1165bac` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x6d00, 4), (const, 0x14cb060, 4)` | Integer addition |
| 98 | `0x1165bac` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1165bb3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x14cb0d0, 4)` | Integer subtraction |
| | | | | | |
| 100 | `0x1165bb5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x1165bb5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1165bb5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6f00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1165bb5` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1165bb5` | **MULTIEQUAL** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (ram, 0x142289c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1165bb5` | **INDIRECT** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1165bb5` | **MULTIEQUAL** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (ram, 0x1422a64, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1165bb5` | **INDIRECT** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1165bb5` | **MULTIEQUAL** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (ram, 0x1422a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1165bb5` | **INDIRECT** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1165bb5` | **MULTIEQUAL** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (ram, 0x1422a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1165bb5` | **INDIRECT** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1165bb5` | **MULTIEQUAL** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (ram, 0x1422a70, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x1165bb5` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1165bb5` | **MULTIEQUAL** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (ram, 0x14cb0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1165bb5` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1165bb5` | **MULTIEQUAL** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1165bb5` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1165bb5` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x1165bb8` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x1165bbb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 121 | `0x1165bbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x1165bbc` | **CBRANCH** | `` | `(ram, 0x1165bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x1165bc0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x1165bc0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000c8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1165bc0` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1165bc0` | **MULTIEQUAL** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (ram, 0x142289c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1165bc0` | **INDIRECT** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1165bc0` | **INDIRECT** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1165bc0` | **INDIRECT** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1165bc0` | **INDIRECT** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1165bc0` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1165bc0` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1165bc0` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1165bc0` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1165bc0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x1165bc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x1165bc5` | **CBRANCH** | `` | `(ram, 0x1165bd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x1165bc7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1165bc7` | **MULTIEQUAL** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (ram, 0x142289c, 4), (ram, 0x142289c...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1165bc7` | **MULTIEQUAL** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (ram, 0x1422a64, 4), (ram, 0x1422a64...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1165bc7` | **MULTIEQUAL** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (ram, 0x1422a68, 4), (ram, 0x1422a68...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1165bc7` | **MULTIEQUAL** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (ram, 0x1422a6c, 4), (ram, 0x1422a6c...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1165bc7` | **MULTIEQUAL** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (ram, 0x1422a70, 4), (ram, 0x1422a70...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1165bc7` | **MULTIEQUAL** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (ram, 0x14cb0d0, 4), (ram, 0x14cb0d0...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1165bc7` | **MULTIEQUAL** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d4, 4), (ram, 0x14cb0d4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1165bc7` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4), (ram, 0x14cb0dc...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1165bc7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x1165bcf` | **CALLIND** | `` | `(register, 0x18, 4), (const, 0x8, 4), (ram, 0x14cb0dc, 4)` | Indirect (virtual/computed) function call |
| 149 | `0x1165bcf` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1165bcf` | **INDIRECT** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1165bcf` | **INDIRECT** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1165bcf` | **INDIRECT** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1165bcf` | **INDIRECT** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1165bcf` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1165bcf` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1165bcf` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x1165bd3` | **BRANCH** | `` | `(ram, 0x1165be3, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x1165bd6` | **CALLIND** | `` | `(register, 0x18, 4), (unique, 0x100000bc, 4)` | Indirect (virtual/computed) function call |
| 159 | `0x1165bd6` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1165bd6` | **INDIRECT** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1165bd6` | **INDIRECT** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1165bd6` | **INDIRECT** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1165bd6` | **INDIRECT** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1165bd6` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1165bd6` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1165bd6` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x1165bd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x1165bdc` | **CBRANCH** | `` | `(ram, 0x1165be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x1165bde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x1165be1` | **CBRANCH** | `` | `(ram, 0x1165bf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x1165be3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 172 | `0x1165be3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1165be3` | **MULTIEQUAL** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4), (ram, 0x1422a64, 4), (ram, 0x1422a64...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1165be3` | **MULTIEQUAL** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4), (ram, 0x1422a68, 4), (ram, 0x1422a68...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1165be3` | **MULTIEQUAL** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4), (ram, 0x1422a6c, 4), (ram, 0x1422a6c...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1165be3` | **MULTIEQUAL** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4), (ram, 0x1422a70, 4), (ram, 0x1422a70...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1165be3` | **MULTIEQUAL** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (ram, 0x14cb0d0, 4), (ram, 0x14cb0d0...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1165be3` | **MULTIEQUAL** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d4, 4), (ram, 0x14cb0d4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1165be3` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4), (ram, 0x14cb0dc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1165be3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x1165bec` | **CBRANCH** | `` | `(ram, 0x1165bf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x1165bf1` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x1165bf7` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x1165bf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x1165bf9` | **COPY** | `(ram, 0x142289c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 186 | `0x1165bf9` | **COPY** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4)` | Direct copy/assignment of a value |
| 187 | `0x1165bf9` | **COPY** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4)` | Direct copy/assignment of a value |
| 188 | `0x1165bf9` | **COPY** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4)` | Direct copy/assignment of a value |
| 189 | `0x1165bf9` | **COPY** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4)` | Direct copy/assignment of a value |
| 190 | `0x1165bf9` | **COPY** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4)` | Direct copy/assignment of a value |
| 191 | `0x1165bf9` | **COPY** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4)` | Direct copy/assignment of a value |
| 192 | `0x1165bf9` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| 193 | `0x1165bf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 194 | `0x1165bf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x1165bf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x1165bfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 197 | `0x1165bfc` | **COPY** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| 198 | `0x1165bfc` | **COPY** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4)` | Direct copy/assignment of a value |
| 199 | `0x1165bfc` | **COPY** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4)` | Direct copy/assignment of a value |
| 200 | `0x1165bfc` | **COPY** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4)` | Direct copy/assignment of a value |
| 201 | `0x1165bfc` | **COPY** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4)` | Direct copy/assignment of a value |
| 202 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4)` | Direct copy/assignment of a value |
| 203 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4)` | Direct copy/assignment of a value |
| 204 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| 205 | `0x1165bfc` | **COPY** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| 206 | `0x1165bfc` | **COPY** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4)` | Direct copy/assignment of a value |
| 207 | `0x1165bfc` | **COPY** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4)` | Direct copy/assignment of a value |
| 208 | `0x1165bfc` | **COPY** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4)` | Direct copy/assignment of a value |
| 209 | `0x1165bfc` | **COPY** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4)` | Direct copy/assignment of a value |
| 210 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4)` | Direct copy/assignment of a value |
| 211 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4)` | Direct copy/assignment of a value |
| 212 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| 213 | `0x1165bfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 214 | `0x1165bfc` | **COPY** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| 215 | `0x1165bfc` | **COPY** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4)` | Direct copy/assignment of a value |
| 216 | `0x1165bfc` | **COPY** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4)` | Direct copy/assignment of a value |
| 217 | `0x1165bfc` | **COPY** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4)` | Direct copy/assignment of a value |
| 218 | `0x1165bfc` | **COPY** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4)` | Direct copy/assignment of a value |
| 219 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4)` | Direct copy/assignment of a value |
| 220 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4)` | Direct copy/assignment of a value |
| 221 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| 222 | `0x1165bfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 223 | `0x1165bfc` | **COPY** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| 224 | `0x1165bfc` | **COPY** | `(ram, 0x1422a64, 4)` | `(ram, 0x1422a64, 4)` | Direct copy/assignment of a value |
| 225 | `0x1165bfc` | **COPY** | `(ram, 0x1422a68, 4)` | `(ram, 0x1422a68, 4)` | Direct copy/assignment of a value |
| 226 | `0x1165bfc` | **COPY** | `(ram, 0x1422a6c, 4)` | `(ram, 0x1422a6c, 4)` | Direct copy/assignment of a value |
| 227 | `0x1165bfc` | **COPY** | `(ram, 0x1422a70, 4)` | `(ram, 0x1422a70, 4)` | Direct copy/assignment of a value |
| 228 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4)` | Direct copy/assignment of a value |
| 229 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4)` | Direct copy/assignment of a value |
| 230 | `0x1165bfc` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| 231 | `0x1165bfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |