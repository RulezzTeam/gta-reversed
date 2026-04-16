# P-code Listing: `FUN_01093b30`

> **Function:** `FUN_01093b30` | **Entry:** `0x1093b30` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093b3f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1093b46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1093b4a` | **CBRANCH** | `` | `(ram, 0x1093b56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1093b4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1093b51` | **BRANCH** | `` | `(ram, 0x1093c38, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1093b56` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1093b5a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1093b67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1093b6f` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 9 | `0x1093b6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1093b6f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 11 | `0x1093b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1093b6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1093b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1093b7f` | **CBRANCH** | `` | `(ram, 0x1093b8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1093b8f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x1093b95` | **COPY** | `(stack, 0xfffffffffffffcd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1093b9f` | **BRANCH** | `` | `(ram, 0x1093bb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x1093ba7` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x1093bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x1093bb9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffff...` | Signed integer less-than (<) |
| 21 | `0x1093bb9` | **CBRANCH** | `` | `(ram, 0x1093c36, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1093bc1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x8, 4)` | Integer multiplication |
| 23 | `0x1093bc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 24 | `0x1093bc1` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(register, 0x10, 4), (const, 0xfffffcdd, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x1093bc1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000049, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1093bce` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x1093bd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1093bd4` | **CBRANCH** | `` | `(ram, 0x1093c31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1093bdc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0x1093bdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 31 | `0x1093bdc` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x7b00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x1093bdc` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(register, 0x10, 4), (const, 0xfffffcdd, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x1093bdc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000055, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x1093be4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xaa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x1093bea` | **CBRANCH** | `` | `(ram, 0x1093c31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1093bf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 37 | `0x1093bf2` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x1093bf2` | **INT_MULT** | `(unique, 0x10000081, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x2, 4)` | Integer multiplication |
| 39 | `0x1093bf2` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000081, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x1093c05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 41 | `0x1093c05` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x1093c05` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x2, 4)` | Integer multiplication |
| 43 | `0x1093c05` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (const, 0x2, 4)` | Integer addition |
| 44 | `0x1093c05` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000091, 4), (unique, 0x1000009d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x1093c18` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 46 | `0x1093c24` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7d0, 4), (unique, 0x100000a9, 4)` | Unsigned integer less-than (<) |
| 47 | `0x1093c24` | **CBRANCH** | `` | `(ram, 0x1093c31, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x1093c24` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x1093c2f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x1093c36` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1093c38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x1093c3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |