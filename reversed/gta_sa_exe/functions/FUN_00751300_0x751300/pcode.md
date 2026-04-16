# P-code Listing: `FUN_00751300`

> **Function:** `FUN_00751300` | **Entry:** `0x751300` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_00749c00` | `0x749c00` | — | [method.md](../FUN_00749c00_0x749c00/method.md) | No |
| `FUN_00749bb0` | `0x749bb0` | — | [method.md](../FUN_00749bb0_0x749bb0/method.md) | No |
| `FUN_007f17e0` | `0x7f17e0` | — | [method.md](../FUN_007f17e0_0x7f17e0/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751312` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x751312` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x751312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x75131a` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(ram, 0xc925ac, 4), (stack, 0x8, 4)` | Integer addition |
| 4 | `0x75131a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x75131d` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x75131d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x75131d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x751320` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 9 | `0x751320` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x751323` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x751323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x751326` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 13 | `0x751326` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 14 | `0x751326` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x751326` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x751326` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x751326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x75132a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x75132a` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x75132a` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x75132a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x75132c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x75132e` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x75132e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 25 | `0x75132e` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x75132e` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x75132e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x75132e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x751331` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x751331` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x751331` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x751331` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x751331` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x751333` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 35 | `0x751333` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x751333` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x751336` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x751337` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 39 | `0x751337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 40 | `0x751337` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x751337` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x751337` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x751337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x75133a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 45 | `0x75133a` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x75133a` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x75133a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x75133d` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x8, 4), (unique, 0x1000006e,...` | Direct function call |
| 49 | `0x75133d` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x75133d` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x75133d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x75133d` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x751390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x751349` | **CALL** | `` | `(ram, 0x749c00, 8), (stack, 0x8, 4), (unique, 0x10000072,...` | Direct function call |
| 54 | `0x751349` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x751349` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x751349` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x751349` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0x7513d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x751355` | **CALL** | `` | `(ram, 0x749bb0, 8), (stack, 0x8, 4), (unique, 0x10000076,...` | Direct function call |
| 59 | `0x751355` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x751355` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x751355` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x751355` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0x751420, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x75135d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x75135f` | **CBRANCH** | `` | `(ram, 0x751375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x751361` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 66 | `0x751367` | **CALL** | `` | `(ram, 0x7f17e0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 67 | `0x751367` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x751367` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x751367` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x75136d` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 71 | `0x75136d` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x75136d` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x75136d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x751375` | **MULTIEQUAL** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (ram, 0xc9259c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x751375` | **MULTIEQUAL** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (ram, 0xc925ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x751375` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x751382` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9259c, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x751382` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 79 | `0x751382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 80 | `0x751382` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x751386` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x751386` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x751386` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x751386` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x751386` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x751389` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x75138e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x75138e` | **COPY** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4)` | Direct copy/assignment of a value |
| 89 | `0x75138e` | **COPY** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4)` | Direct copy/assignment of a value |
| 90 | `0x75138e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |