# P-code Listing: `FUN_007715f1`

> **Function:** `FUN_007715f1` | **Entry:** `0x7715f1` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00780e8c` | `0x780e8c` | — | [method.md](../FUN_00780e8c_0x780e8c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7715f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7715fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7715fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7715ff` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 4 | `0x771603` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780e8c, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 5 | `0x771603` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008e, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x771603` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x771608` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x77160a` | **CBRANCH** | `` | `(ram, 0x771643, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x77160f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x771614` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x771614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x771614` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x771614` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x771614` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x771617` | **LOAD** | `(unique, 0x10000096, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x771617` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x771617` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x77161f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x771622` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 20 | `0x771622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x771622` | **CALLIND** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x771622` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x771622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| 24 | `0x771622` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x77162b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x77162b` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 27 | `0x77162b` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x77162e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x77162e` | **CBRANCH** | `` | `(ram, 0x771630, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x77162e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 31 | `0x77162e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x77162e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 33 | `0x77162e` | **BRANCH** | `` | `(ram, 0x77162e, 1)` | Unconditional jump to target address |
| 34 | `0x77162e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x77162e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x77162e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x77162e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x77162e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x77162e` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 40 | `0x77162e` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x771635` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 42 | `0x771635` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 43 | `0x771635` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x771638` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x771638` | **CBRANCH** | `` | `(ram, 0x77163a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x771638` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x771638` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x771638` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x771638` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4)` | Load value from memory address |
| 50 | `0x771638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4), (unique, 0x12...` | Store value to memory address |
| 51 | `0x771638` | **BRANCH** | `` | `(ram, 0x771638, 1)` | Unconditional jump to target address |
| 52 | `0x771638` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x771638` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x771638` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x771638` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 56 | `0x771638` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 57 | `0x771638` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 58 | `0x771638` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| 59 | `0x771638` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 60 | `0x771638` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| 61 | `0x771638` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 62 | `0x771638` | **CAST** | `(unique, 0x100000b6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x77163e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 64 | `0x771640` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x771643` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x771645` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |