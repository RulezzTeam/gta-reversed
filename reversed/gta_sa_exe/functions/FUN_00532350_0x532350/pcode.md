# P-code Listing: `FUN_00532350`

> **Function:** `FUN_00532350` | **Entry:** `0x532350` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| FILE * | FILE | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532361` | **CALL** | `(unique, 0x100000e9, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x100000a3, 4)` | Direct function call |
| 1 | `0x532361` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x532361` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x532361` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x532368` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x532370` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x532375` | **COPY** | `(stack, 0xffffffffffffffd9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x53237d` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 8 | `0x53237d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53237d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x53237d` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x532384` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x53238a` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 13 | `0x53238a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53238a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x53238a` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x532396` | **INT_NOTEQUAL** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x532398` | **CBRANCH** | `` | `(ram, 0x5323ed, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 18 | `0x532398` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x532398` | **MULTIEQUAL** | `(unique, 0x100000d4, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x532398` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(stack, 0xffffffffffffffd9, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5323a0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 22 | `0x5323a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5323ac` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 24 | `0x5323ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5323ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x100000d4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5323ac` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(unique, 0x100000d5, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5323b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5323b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5323b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5323b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5323bc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 32 | `0x5323bc` | **CBRANCH** | `` | `(ram, 0x5323d6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5323be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x5323c1` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x5323c4` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 36 | `0x5323c4` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5323c6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5323cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x5323cb` | **COPY** | `(unique, 0x100000d9, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 40 | `0x5323cb` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5323cf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x5323cf` | **CBRANCH** | `` | `(ram, 0x5323d1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5323cf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x5323cf` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 45 | `0x5323cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 46 | `0x5323cf` | **BRANCH** | `` | `(ram, 0x5323cf, 1)` | Unconditional jump to target address |
| 47 | `0x5323cf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5323cf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5323cf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5323cf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5323cf` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5323cf` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 53 | `0x5323cf` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5323d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5323d1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x5323d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 57 | `0x5323d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5323d4` | **BRANCH** | `` | `(ram, 0x5323e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x5323db` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x100000a7, 4)` | Direct function call |
| 60 | `0x5323db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5323db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5323db` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(stack, 0xffffffffffffffd9, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5323db` | **COPY** | `(unique, 0x100000a7, 4)` | `(const, 0x863880, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5323f1` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5323f7` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 66 | `0x5323f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5323f7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x100000d4, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5323f7` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 4)` | `(unique, 0x100000d5, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x532404` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |