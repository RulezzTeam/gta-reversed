# P-code Listing: `FUN_0046b200`

> **Function:** `FUN_0046b200` | **Entry:** `0x46b200` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b205` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x46b207` | **BRANCH** | `` | `(ram, 0x46b210, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x46b210` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x46b210` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x46b213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x46b213` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 6 | `0x46b213` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0xa448f0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x46b213` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000018, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x46b21a` | **CBRANCH** | `` | `(ram, 0x46b255, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x46b21c` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 10 | `0x46b21e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x14, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x46b220` | **CBRANCH** | `` | `(ram, 0x46b210, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x46b222` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x46b224` | **COPY** | `(unique, 0x10000017, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x46b230` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x46b230` | **MULTIEQUAL** | `(unique, 0x10000014, 1)` | `(unique, 0x10000017, 1), (unique, 0x10000015, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x46b232` | **CBRANCH** | `` | `(ram, 0x46b24a, 1), (unique, 0x10000014, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x46b234` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x46b237` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 19 | `0x46b237` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x46b237` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xa448f0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x46b237` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001c, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x46b23e` | **CBRANCH** | `` | `(ram, 0x46b244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x46b240` | **COPY** | `(unique, 0x10000016, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x46b242` | **BRANCH** | `` | `(ram, 0x46b246, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x46b244` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 26 | `0x46b246` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x14, 1)` | Unsigned integer less-than (<) |
| 27 | `0x46b246` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x46b246` | **MULTIEQUAL** | `(unique, 0x10000015, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000014, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x46b248` | **CBRANCH** | `` | `(ram, 0x46b230, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x46b24a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x46b24a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x46b24e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 33 | `0x46b24e` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xa448f0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x46b24e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000020, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x46b256` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x46b256` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |