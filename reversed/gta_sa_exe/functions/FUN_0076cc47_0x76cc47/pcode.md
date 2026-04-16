# P-code Listing: `FUN_0076cc47`

> **Function:** `FUN_0076cc47` | **Entry:** `0x76cc47` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076c7e8` | `0x76c7e8` | — | [method.md](../FUN_0076c7e8_0x76c7e8/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76cc4c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x76cc50` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x76cc59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c7e8, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 3 | `0x76cc59` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x76cc59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000005a, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x76cc59` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x76cc5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x76cc60` | **CBRANCH** | `` | `(ram, 0x76cc91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76cc62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x76cc66` | **CBRANCH** | `` | `(ram, 0x76cc8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x76cc6d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 11 | `0x76cc76` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 12 | `0x76cc7a` | **CALL** | `` | `(ram, 0x76eb84, 8), (register, 0x18, 4), (unique, 0x6600,...` | Direct function call |
| 13 | `0x76cc7a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x76cc7a` | **COPY** | `(unique, 0x1000004e, 4)` | `(const, 0x8779a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x76cc84` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x76cc85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x76cc85` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76cc87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x76cc87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x76cc8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x76cc8f` | **CBRANCH** | `` | `(ram, 0x76cc95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x76cc91` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x76cc93` | **BRANCH** | `` | `(ram, 0x76cc85, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x76cc95` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x76cc95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x76cc95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x76cc95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x76cc99` | **CBRANCH** | `` | `(ram, 0x76cc82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x76cc9b` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x76cc9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x76cc9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x76cca1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 33 | `0x76cca1` | **CBRANCH** | `` | `(ram, 0x76cc82, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x76cca6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 35 | `0x76cca6` | **CBRANCH** | `` | `(ram, 0x76cc82, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76cca8` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x76cca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x76cca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |