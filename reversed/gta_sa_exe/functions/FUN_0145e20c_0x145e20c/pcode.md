# P-code Listing: `FUN_0145e20c`

> **Function:** `FUN_0145e20c` | **Entry:** `0x145e20c` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145d0ac` | `0x145d0ac` | — | [method.md](../FUN_0145d0ac_0x145d0ac/method.md) | No |
| `FUN_0145df1c` | `0x145df1c` | — | [method.md](../FUN_0145df1c_0x145df1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e214` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x145e219, 4)` | Direct copy/assignment of a value |
| 1 | `0x145e214` | **CALL** | `(unique, 0x1000009a, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 2 | `0x145e214` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x145e214` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x145e214` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x145e21e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x145e223, 4)` | Direct copy/assignment of a value |
| 6 | `0x145e21e` | **CALL** | `(unique, 0x1000009e, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 7 | `0x145e21e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x145e21e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145e21e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x145e223` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x145e228` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x145e228` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x145e22a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x145e22a` | **CBRANCH** | `` | `(ram, 0x145e22c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x145e22a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x145e22a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x145e22a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 18 | `0x145e22a` | **BRANCH** | `` | `(ram, 0x145e22a, 1)` | Unconditional jump to target address |
| 19 | `0x145e22a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x145e22a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x145e22a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000096, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x145e22a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x145e22a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x145e22a` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 25 | `0x145e22a` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x145e22c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x145e232` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x145e237` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x145e23a` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| 30 | `0x145e23a` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 31 | `0x145e23a` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x145e23c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x145e23c` | **CBRANCH** | `` | `(ram, 0x145e23e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x145e23c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x145e23c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x145e23c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 37 | `0x145e23c` | **BRANCH** | `` | `(ram, 0x145e23c, 1)` | Unconditional jump to target address |
| 38 | `0x145e23c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x145e23c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x145e23c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x145e23c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x145e23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x145e23c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x145e23c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x145e23c` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 46 | `0x145e23c` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x145e23e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x145e245` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 49 | `0x145e245` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145e245` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x145e251` | **CALL** | `` | `(ram, 0x145df1c, 8), (stack, 0x4, 4), (const, 0x0, 4), (r...` | Direct function call |
| 52 | `0x145e251` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145e251` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x145e25f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |