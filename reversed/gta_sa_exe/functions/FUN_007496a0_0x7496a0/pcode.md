# P-code Listing: `FUN_007496a0`

> **Function:** `FUN_007496a0` | **Entry:** `0x7496a0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_00807de0` | `0x807de0` | — | [method.md](../FUN_00807de0_0x807de0/method.md) | No |
| `FUN_0074ccc0` | `0x74ccc0` | — | [method.md](../FUN_0074ccc0_0x74ccc0/method.md) | No |
| `FUN_00751050` | `0x751050` | — | [method.md](../FUN_00751050_0x751050/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_00804f40` | `0x804f40` | — | [method.md](../FUN_00804f40_0x804f40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7496ac` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000006f, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x7496ac` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7496ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7496ac` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7496b1` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x7496b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7496b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7496b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7496b9` | **CBRANCH** | `` | `(ram, 0x7496c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7496bc` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 10 | `0x7496bc` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7496bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7496c4` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x7496c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7496c4` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7496c4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7496c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7496c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7496c9` | **CBRANCH** | `` | `(ram, 0x7496f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7496cc` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x7496cc` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7496cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7496d1` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x7496d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7496d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7496d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7496d9` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x7496d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7496d9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7496d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7496d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7496e0` | **CBRANCH** | `` | `(ram, 0x7496f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7496e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751050, 8), (stack, 0x4, 4)` | Direct function call |
| 33 | `0x7496e3` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7496e3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x7496eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7496ed` | **CBRANCH** | `` | `(ram, 0x7496f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7496f0` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x7496f0` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7496f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7496f8` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7496f8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7496f9` | **CALL** | `` | `(ram, 0x804f40, 8), (stack, 0x4, 4)` | Direct function call |
| 43 | `0x7496f9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7496f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x74970a` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 46 | `0x74970a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x74970a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x74970e` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 49 | `0x74970e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x74970e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x74970e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x74970e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74970e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x749719` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x749719` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 56 | `0x749719` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |