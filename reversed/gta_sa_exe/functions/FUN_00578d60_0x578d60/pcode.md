# P-code Listing: `FUN_00578d60`

> **Function:** `FUN_00578d60` | **Entry:** `0x578d60` | **Total ops:** 236

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00619060` | `0x619060` | — | [method.md](../FUN_00619060_0x619060/method.md) | No |
| `FUN_00619140` | `0x619140` | — | [method.md](../FUN_00619140_0x619140/method.md) | No |
| `FUN_00573680` | `0x573680` | — | [method.md](../FUN_00573680_0x573680/method.md) | No |
| `FUN_00576ae0` | `0x576ae0` | — | [method.md](../FUN_00576ae0_0x576ae0/method.md) | No |
| `FUN_006190d0` | `0x6190d0` | — | [method.md](../FUN_006190d0_0x6190d0/method.md) | No |
| `FUN_005d1380` | `0x5d1380` | — | [method.md](../FUN_005d1380_0x5d1380/method.md) | No |
| `FUN_00573330` | `0x573330` | — | [method.md](../FUN_00573330_0x573330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| FILE * | FILE | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578d65` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1 | `0x578d65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x578d65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x578d6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x578d6f` | **CBRANCH** | `` | `(ram, 0x578ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x578d75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xe, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x578d76` | **CBRANCH** | `` | `(ram, 0x578e68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x578d7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x578d7f` | **CBRANCH** | `` | `(ram, 0x578f43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x578d8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8286, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x578d8c` | **CBRANCH** | `` | `(ram, 0x578d99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x578d8f` | **COPY** | `(ram, 0xba8286, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x578d98` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x578d98` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 14 | `0x578d98` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 15 | `0x578d98` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 16 | `0x578d98` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x578d9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x578da0` | **COPY** | `(unique, 0x10000107, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x578da2` | **CBRANCH** | `` | `(ram, 0x578dec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x578da4` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| 21 | `0x578da4` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x578da4` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x578da4` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x578da4` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x578dbb` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000012a, 4), (unique, 0x1...` | Direct function call |
| 26 | `0x578dbb` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x578dbb` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x578dbb` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x578dbb` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x578dbb` | **COPY** | `(unique, 0x10000112, 4)` | `(const, 0x859d78, 4)` | Direct copy/assignment of a value |
| 31 | `0x578dbb` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x578dca` | **CALL** | `(unique, 0x10000150, 4)` | `(ram, 0x538900, 8), (unique, 0x1000012e, 4), (unique, 0x1...` | Direct function call |
| 33 | `0x578dca` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x578dca` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x578dca` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x578dca` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x578dca` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x578dca` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x578dca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x578dd4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000154, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 41 | `0x578dd4` | **CBRANCH** | `` | `(ram, 0x578de1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x578dd4` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x578dd7` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 44 | `0x578dd7` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x578dd7` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x578dd7` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x578dd7` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x578ddf` | **BRANCH** | `` | `(ram, 0x578dec, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x578de6` | **COPY** | `(unique, 0x10000105, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x578de8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x578dea` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 52 | `0x578dea` | **CBRANCH** | `` | `(ram, 0x578e3d, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x578dec` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x578dec` | **MULTIEQUAL** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (ram, 0xba8284, 1), (ram, 0xba8284, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x578dec` | **MULTIEQUAL** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (ram, 0xba8285, 1), (ram, 0xba8285, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x578dec` | **MULTIEQUAL** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (ram, 0xba8286, 1), (ram, 0xba8286, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x578dec` | **MULTIEQUAL** | `(unique, 0x10000106, 1)` | `(unique, 0x10000107, 1), (unique, 0x10000107, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x578dee` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x4, 4), (const, 0x15f, 4)` | Integer addition |
| 59 | `0x578dee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x578dee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x578dfa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x619060, 8), (unique, 0x17000, 1)` | Direct function call |
| 62 | `0x578dfa` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x578dfa` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x578dfa` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x578dfa` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x578e08` | **CALL** | `` | `(ram, 0x619140, 8)` | Direct function call |
| 67 | `0x578e08` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x578e08` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x578e08` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x578e08` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x578e11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x578e13` | **CBRANCH** | `` | `(ram, 0x578e36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x578e17` | **CBRANCH** | `` | `(ram, 0x578e22, 1), (unique, 0x10000106, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x578e1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x578e20` | **CBRANCH** | `` | `(ram, 0x578e3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x578e20` | **COPY** | `(unique, 0x1000010d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x578e26` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x13, 4)` | Direct function call |
| 78 | `0x578e26` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x578e26` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x578e26` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x578e26` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x578e2c` | **COPY** | `(ram, 0xba8286, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x578e35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 84 | `0x578e35` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 85 | `0x578e35` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 86 | `0x578e35` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 87 | `0x578e35` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x578e3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x578e3d` | **CBRANCH** | `` | `(ram, 0x578e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x578e3d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010d, 1), (register, 0x206, 1), (register,...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x578e3d` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x578e3d` | **MULTIEQUAL** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (ram, 0xba8284, 1), (ram, 0xba8284, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x578e3d` | **MULTIEQUAL** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (ram, 0xba8285, 1), (ram, 0xba8285, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x578e3d` | **MULTIEQUAL** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (ram, 0xba8286, 1), (ram, 0xba8286, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x578e3d` | **MULTIEQUAL** | `(unique, 0x10000104, 1)` | `(unique, 0x10000106, 1), (unique, 0x10000106, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x578e41` | **CBRANCH** | `` | `(ram, 0x578e4a, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x578e43` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x865428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x578e48` | **BRANCH** | `` | `(ram, 0x578e4f, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x578e4a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x865420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x578e4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x578e58` | **CALL** | `` | `(ram, 0x576ae0, 8), (const, 0x15, 4), (unique, 0x10000126...` | Direct function call |
| 102 | `0x578e58` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x578e58` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x578e58` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x578e58` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x578e58` | **COPY** | `(unique, 0x10000126, 4)` | `(const, 0x865418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x578e5e` | **COPY** | `(ram, 0xba8286, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x578e67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x578e67` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 110 | `0x578e67` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 111 | `0x578e67` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 112 | `0x578e67` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x578e6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8285, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x578e6f` | **CBRANCH** | `` | `(ram, 0x578e7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x578e72` | **COPY** | `(ram, 0xba8285, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x578e7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x578e7b` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 118 | `0x578e7b` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 119 | `0x578e7b` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 120 | `0x578e7b` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x578e7e` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x15f, 4)` | Integer addition |
| 122 | `0x578e7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x578e7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x578e8a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6190d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 125 | `0x578e8a` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x578e8a` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x578e8a` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x578e8a` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x578e8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x578e91` | **CBRANCH** | `` | `(ram, 0x578eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x578e98` | **CALL** | `` | `(ram, 0x619140, 8)` | Direct function call |
| 132 | `0x578e98` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x578e98` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x578e98` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x578e98` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x578ea1` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0xf, 4)` | Direct function call |
| 137 | `0x578ea1` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x578ea1` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x578ea1` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x578ea1` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x578ea6` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 142 | `0x578ea6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 143 | `0x578ea6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x578ea6` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x578ea6` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x578ea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x578eae` | **COPY** | `(ram, 0xba8285, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x578eb7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x578eb7` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 150 | `0x578eb7` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 151 | `0x578eb7` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 152 | `0x578eb7` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x578ec6` | **CALL** | `` | `(ram, 0x576ae0, 8), (const, 0x14, 4), (unique, 0x1000011e...` | Direct function call |
| 154 | `0x578ec6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x578ec6` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x578ec6` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x578ec6` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x578ec6` | **COPY** | `(unique, 0x1000011e, 4)` | `(const, 0x865408, 4)` | Direct copy/assignment of a value |
| 159 | `0x578ec6` | **COPY** | `(unique, 0x10000122, 4)` | `(const, 0x865410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x578ecc` | **COPY** | `(ram, 0xba8285, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x578ed5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 162 | `0x578ed5` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 163 | `0x578ed5` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 164 | `0x578ed5` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 165 | `0x578ed5` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x578edb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8284, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x578edd` | **CBRANCH** | `` | `(ram, 0x578eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x578ee0` | **COPY** | `(ram, 0xba8284, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x578ee9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 170 | `0x578ee9` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 171 | `0x578ee9` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 172 | `0x578ee9` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 173 | `0x578ee9` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x578eea` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x15f, 4)` | Integer addition |
| 175 | `0x578eea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x578eea` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 177 | `0x578eea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x578ef2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d1380, 8), (register, 0x0, 4)` | Direct function call |
| 179 | `0x578ef2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x578ef2` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x578ef2` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x578ef2` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x578efa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x578efc` | **CBRANCH** | `` | `(ram, 0x578f29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x578efe` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 186 | `0x578efe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x578efe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x578f04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x578f06` | **CBRANCH** | `` | `(ram, 0x578f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x578f0a` | **CALL** | `` | `(ram, 0x573330, 8)` | Direct function call |
| 191 | `0x578f0a` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x578f0a` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x578f0a` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x578f0a` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x578f0f` | **MULTIEQUAL** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (ram, 0xba8285, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x578f0f` | **MULTIEQUAL** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (ram, 0xba8286, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x578f11` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 198 | `0x578f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 199 | `0x578f11` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x578f11` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x578f11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x578f14` | **COPY** | `(ram, 0xb72910, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x578f1b` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 204 | `0x578f1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 205 | `0x578f1b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x578f1b` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x578f1b` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x578f1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x578f1f` | **COPY** | `(ram, 0xba8284, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x578f28` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 211 | `0x578f28` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 212 | `0x578f28` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 213 | `0x578f28` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 214 | `0x578f28` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x578f37` | **CALL** | `` | `(ram, 0x576ae0, 8), (const, 0x14, 4), (unique, 0x10000116...` | Direct function call |
| 216 | `0x578f37` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x578f37` | **INDIRECT** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x578f37` | **INDIRECT** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x578f37` | **INDIRECT** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x578f37` | **COPY** | `(unique, 0x10000116, 4)` | `(const, 0x8653f8, 4)` | Direct copy/assignment of a value |
| 221 | `0x578f37` | **COPY** | `(unique, 0x1000011a, 4)` | `(const, 0x865400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x578f43` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 223 | `0x578f43` | **COPY** | `(ram, 0xba8284, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 224 | `0x578f43` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 225 | `0x578f43` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x578f46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 227 | `0x578f46` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 228 | `0x578f46` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 229 | `0x578f46` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 230 | `0x578f46` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| 231 | `0x578f46` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 232 | `0x578f46` | **COPY** | `(ram, 0xba8284, 1)` | `(ram, 0xba8284, 1)` | Direct copy/assignment of a value |
| 233 | `0x578f46` | **COPY** | `(ram, 0xba8285, 1)` | `(ram, 0xba8285, 1)` | Direct copy/assignment of a value |
| 234 | `0x578f46` | **COPY** | `(ram, 0xba8286, 1)` | `(ram, 0xba8286, 1)` | Direct copy/assignment of a value |
| 235 | `0x578f46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |