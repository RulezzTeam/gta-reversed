# P-code Listing: `FUN_00cbfa60`

> **Function:** `FUN_00cbfa60` | **Entry:** `0xcbfa60` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbfa6a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcbfa6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0xcbfa71` | **CBRANCH** | `` | `(ram, 0xcbfa7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0xcbfa76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0xcbfa7b` | **BRANCH** | `` | `(ram, 0xcbfa84, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0xcbfa7d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xcbfa84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0xcbfa87` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xcbfa90` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(ram, 0x13018ac, 4), (const, 0x69, 4)` | Integer addition |
| 9 | `0xcbfa90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0xcbfa90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xcbfaa1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than (<) |
| 12 | `0xcbfaa1` | **CBRANCH** | `` | `(ram, 0xcbfad7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xcbfaa3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than (<) |
| 14 | `0xcbfaa3` | **CBRANCH** | `` | `(ram, 0xcbfaad, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0xcbfaa8` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 16 | `0xcbfaab` | **CBRANCH** | `` | `(ram, 0xcbfad7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xcbfab2` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(ram, 0x13018ac, 4), (const, 0x363, 4)` | Integer addition |
| 18 | `0xcbfab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0xcbfab2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0xcbfaba` | **INT_CARRY** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Produce unsigned carry flag from addition |
| 21 | `0xcbfaba` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0xcbfac0` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0xcbfac0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 24 | `0xcbfac8` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(ram, 0x13018ac, 4), (const, 0x69, 4)` | Integer addition |
| 25 | `0xcbfac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0xcbfac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0xcbfacd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 28 | `0xcbfacd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0xcbfacf` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0xcbfacf` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0xcbfad7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0xcbfad7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0xcbfad7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0xcbfadb` | **CBRANCH** | `` | `(ram, 0xcbfae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0xcbfae3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 36 | `0xcbfae3` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0xcbfae5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 38 | `0xcbfae5` | **MULTIEQUAL** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (ram, 0x13018ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0xcbfaec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0xcbfaec` | **COPY** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_CARRY** | Produce unsigned carry flag from addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |