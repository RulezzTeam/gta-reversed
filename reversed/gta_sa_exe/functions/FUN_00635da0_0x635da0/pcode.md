# P-code Listing: `FUN_00635da0`

> **Function:** `FUN_00635da0` | **Entry:** `0x635da0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062faf0` | `0x62faf0` | — | [method.md](../FUN_0062faf0_0x62faf0/method.md) | No |
| `FUN_0062fa00` | `0x62fa00` | — | [method.md](../FUN_0062fa00_0x62fa00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635da0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x635da2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x840b06, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x635dad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x635dad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x635dad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x635db9` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x635db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x635db9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x635dbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x635dc0` | **CBRANCH** | `` | `(ram, 0x635e01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x635dc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 11 | `0x635dc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000006a, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x635dc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x635dc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x635dc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x635dc2` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x635dce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x635dd0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x635dd8` | **CBRANCH** | `` | `(ram, 0x635e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x635dda` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x635dda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x635dda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x635ddd` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x635ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x635ddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x635de1` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x635de1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x635de1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x635de5` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x635de5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x635de5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x635dec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62faf0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 32 | `0x635dec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x635dec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x635dec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x635dec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x635df6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x635e00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x635e00` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x635e01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 40 | `0x635e01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000066, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x635e01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x635e01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x635e01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x635e01` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x635e0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x635e0f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x635e17` | **CBRANCH** | `` | `(ram, 0x635e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x635e19` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 49 | `0x635e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x635e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x635e1c` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 52 | `0x635e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x635e1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x635e20` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 55 | `0x635e20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x635e20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x635e24` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 58 | `0x635e24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x635e24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x635e2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62fa00, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 61 | `0x635e2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x635e2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x635e2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x635e2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x635e35` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x635e3f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x635e3f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x635e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x635e44` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x635e47` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x635e51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x635e51` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |