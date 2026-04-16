# P-code Listing: `FUN_007fc430`

> **Function:** `FUN_007fc430` | **Entry:** `0x7fc430` | **Total ops:** 56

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
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc430` | **COPY** | `(unique, 0x10000046, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7fc43e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7fc443` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4)` | Integer subtraction |
| 3 | `0x7fc443` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xc98af8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fc443` | **COPY** | `(unique, 0x1000004a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 5 | `0x7fc443` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| 6 | `0x7fc443` | **CAST** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7fc445` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (unique, 0x10000066, 4)` | Integer addition |
| 8 | `0x7fc445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x7fc445` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7fc445` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7fc445` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 12 | `0x7fc445` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7fc448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x7fc44a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x7fc44c` | **CBRANCH** | `` | `(ram, 0x7fc45d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7fc44e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7fc451` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x7fc451` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7fc452` | **CBRANCH** | `` | `(ram, 0x7fc445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7fc456` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7fc45c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 22 | `0x7fc45c` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 23 | `0x7fc45c` | **COPY** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7fc462` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7fc469` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc98af8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fc469` | **COPY** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 27 | `0x7fc469` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7fc46e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7fc46e` | **CBRANCH** | `` | `(ram, 0x7fc470, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7fc46e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x7fc46e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x7fc46e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 33 | `0x7fc46e` | **BRANCH** | `` | `(ram, 0x7fc46e, 1)` | Unconditional jump to target address |
| 34 | `0x7fc46e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7fc46e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7fc46e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7fc46e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fc46e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7fc46e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7fc46e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7fc46e` | **COPY** | `(unique, 0x10000052, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 42 | `0x7fc46e` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7fc470` | **COPY** | `(ram, 0xc9a5f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7fc47a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000046, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7fc47e` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 46 | `0x7fc47e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7fc47e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000046, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 48 | `0x7fc47e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7fc47e` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7fc47e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7fc487` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x7fc48d` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7fc490` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 54 | `0x7fc490` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 55 | `0x7fc490` | **COPY** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |