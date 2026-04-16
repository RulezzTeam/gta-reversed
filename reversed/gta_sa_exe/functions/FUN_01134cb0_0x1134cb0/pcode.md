# P-code Listing: `FUN_01134cb0`

> **Function:** `FUN_01134cb0` | **Entry:** `0x1134cb0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| size_t * | size_t | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134cc0` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x1134cc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x1134cdb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000f1, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 3 | `0x1134cdb` | **CBRANCH** | `` | `(ram, 0x1134ce6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 4 | `0x1134cdb` | **COPY** | `(unique, 0x100000e5, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 5 | `0x1134cdb` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1134cdd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000f5, 4)` | Signed integer less-than (<) |
| 7 | `0x1134cdd` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1134ce4` | **CBRANCH** | `` | `(ram, 0x1134cee, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 9 | `0x1134ce4` | **COPY** | `(unique, 0x100000e9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1134cf5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1134cfc` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 12 | `0x1134cfc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1134d0f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x1134d16` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 15 | `0x1134d16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1134d24` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x1134d27` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1134d2a` | **BRANCH** | `` | `(ram, 0x1134d35, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x1134d2f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 20 | `0x1134d32` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1134d35` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than (<) |
| 22 | `0x1134d35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x1134d39` | **CBRANCH** | `` | `(ram, 0x1134d5f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1134d3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 25 | `0x1134d3e` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x1134d3e` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x1134d3e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x1134d49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 29 | `0x1134d49` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x1134d49` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c7, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x1134d51` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 32 | `0x1134d56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 33 | `0x1134d56` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x1134d56` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d7, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x1134d65` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x1134d77` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000f9, 4), (unique, 0x100000fd, 4)` | Signed integer less-than (<) |
| 37 | `0x1134d77` | **CBRANCH** | `` | `(ram, 0x1134d82, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x1134d77` | **CAST** | `(unique, 0x100000f9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 39 | `0x1134d77` | **CAST** | `(unique, 0x100000fd, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1134d7c` | **COPY** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1134d82` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffefec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x1134d89` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1134d94` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (unique, 0x6800, 4)...` | Direct function call |
| 44 | `0x1134d94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1134d94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1134d9c` | **COPY** | `(unique, 0x100000ed, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1134d9f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000e5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x1134da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |