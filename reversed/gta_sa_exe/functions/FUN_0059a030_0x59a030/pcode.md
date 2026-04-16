# P-code Listing: `FUN_0059a030`

> **Function:** `FUN_0059a030` | **Entry:** `0x59a030` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00599ef0` | `0x599ef0` | — | [method.md](../FUN_00599ef0_0x599ef0/method.md) | No |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59a034` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x59a034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59a034` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59a037` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 4 | `0x59a037` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59a037` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x59a03a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x59a03c` | **CBRANCH** | `` | `(ram, 0x59a0d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x59a048` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x59a04d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x59a053` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x4, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 11 | `0x59a058` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x59a058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x59a058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x59a05b` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 15 | `0x59a05b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x59a05b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x59a05b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x59a05f` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 19 | `0x59a05f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x59a05f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x59a05f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x59a063` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x59a065` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 24 | `0x59a06b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 25 | `0x59a06e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000c1, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 26 | `0x59a06e` | **CBRANCH** | `` | `(ram, 0x59a091, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 27 | `0x59a06e` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x59a073` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 29 | `0x59a073` | **CBRANCH** | `` | `(ram, 0x59a08d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x59a075` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 31 | `0x59a07f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| | | | | | |
| 32 | `0x59a08b` | **BRANCH** | `` | `(ram, 0x59a098, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x59a08d` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x59a08f` | **BRANCH** | `` | `(ram, 0x59a098, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x59a094` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 36 | `0x59a094` | **CBRANCH** | `` | `(ram, 0x59a0a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 37 | `0x59a094` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x59a096` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x59a098` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x18700, 1), (stack, 0xfffffffffffffff4, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x59a09a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599ef0, 8), (stack, 0xfffffffffffffff4, 1)` | Direct function call |
| | | | | | |
| 41 | `0x59a0a3` | **INT2FLOAT** | `(unique, 0x1000007a, 4)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 42 | `0x59a0a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x59a0be` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x9, 4), (unique, 0x1000007a,...` | Direct function call |
| | | | | | |
| 44 | `0x59a0ce` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0xa, 4), (unique, 0x1000007a,...` | Direct function call |
| | | | | | |
| 45 | `0x59a0d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x59a0d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |