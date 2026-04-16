# P-code Listing: `FUN_0076fbc5`

> **Function:** `FUN_0076fbc5` | **Entry:** `0x76fbc5` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_0076ec4d` | `0x76ec4d` | — | [method.md](../FUN_0076ec4d_0x76ec4d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76fbd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x76fbd1` | **CBRANCH** | `` | `(ram, 0x76fc0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x76fbd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x76fbd4` | **CBRANCH** | `` | `(ram, 0x76fbde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x76fbd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x76fbd9` | **CBRANCH** | `` | `(ram, 0x76fc0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x76fbdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x76fbdc` | **CBRANCH** | `` | `(ram, 0x76fc2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76fbed` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 9 | `0x76fbf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x76fbf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x76fbf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x76fbf8` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 13 | `0x76fbf8` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x85c714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x76fc00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 15 | `0x76fc00` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x76fc08` | **BRANCH** | `` | `(ram, 0x76fc2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x76fc15` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 18 | `0x76fc1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x76fc1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x76fc21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x76fc23` | **CALL** | `` | `(ram, 0x76ec4d, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 22 | `0x76fc23` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x85c714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x76fc2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x76fc2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x76fc2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x76fc2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |