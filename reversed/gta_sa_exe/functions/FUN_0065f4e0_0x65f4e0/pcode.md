# P-code Listing: `FUN_0065f4e0`

> **Function:** `FUN_0065f4e0` | **Entry:** `0x65f4e0` | **Total ops:** 82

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
| `FUN_0065f3b0` | `0x65f3b0` | — | [method.md](../FUN_0065f3b0_0x65f3b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65f4e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x65f4e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84448b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x65f4ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x65f4ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x65f4f9` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 5 | `0x65f4f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x65f4f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x65f4fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x65f4ff` | **CBRANCH** | `` | `(ram, 0x65f51b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x65f501` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x65f503` | **CBRANCH** | `` | `(ram, 0x65f517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x65f505` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 12 | `0x65f505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x65f505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x65f50e` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x65f50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x65f50e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x65f511` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x65f513` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 19 | `0x65f515` | **BRANCH** | `` | `(ram, 0x65f51e, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x65f517` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x65f519` | **BRANCH** | `` | `(ram, 0x65f51e, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x65f51b` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 23 | `0x65f51b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x65f51b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x65f51e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x65f520` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x58, 4)` | Direct function call |
| 27 | `0x65f520` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x65f520` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000052, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x65f520` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x65f520` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x65f520` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x65f520` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x65f52c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x65f52e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x65f536` | **CBRANCH** | `` | `(ram, 0x65f572, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x65f538` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 37 | `0x65f538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x65f538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x65f53d` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 40 | `0x65f53d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x65f53d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x65f541` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 43 | `0x65f541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x65f541` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x65f547` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 46 | `0x65f547` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x65f547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x65f54c` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x65f54c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x65f54f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x65f559` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x65f559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x65f559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x65f55c` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 55 | `0x65f55c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x65f55c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x65f565` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 58 | `0x65f565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x65f565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x65f56b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65f3b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 61 | `0x65f56b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x65f56b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x65f56b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x65f56b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x65f56b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x65f570` | **BRANCH** | `` | `(ram, 0x65f574, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x65f572` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x65f574` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 69 | `0x65f574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x65f574` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x65f574` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x65f574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x65f574` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x65f577` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer addition |
| 75 | `0x65f577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x65f577` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x65f577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x65f57f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x65f58a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 80 | `0x65f58a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 81 | `0x65f58a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |