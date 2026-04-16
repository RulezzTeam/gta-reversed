# P-code Listing: `FUN_00807de0`

> **Function:** `FUN_00807de0` | **Entry:** `0x807de0` | **Total ops:** 64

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
| `FUN_00810040` | `0x810040` | — | [method.md](../FUN_00810040_0x810040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807de5` | **LOAD** | `(unique, 0x10000046, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x807de5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x807de5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x807de8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x807dea` | **CBRANCH** | `` | `(ram, 0x807df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x807ded` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x807ded` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x807ded` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x807df2` | **LOAD** | `(unique, 0x1000004a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x807df2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x807df2` | **MULTIEQUAL** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (ram, 0xc9bc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x807df2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x807df2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x807df5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x807df7` | **CBRANCH** | `` | `(ram, 0x807dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x807df9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x807df9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x807df9` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x807dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 19 | `0x807dff` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x807dff` | **MULTIEQUAL** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (ram, 0xc9bc58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x807e01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x807e03` | **CBRANCH** | `` | `(ram, 0x807e34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x807e05` | **LOAD** | `(unique, 0x10000052, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x807e05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x807e05` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x807e09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 27 | `0x807e09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x807e09` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x807e0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x807e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x807e0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x807e10` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x807e10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x807e10` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x807e10` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x807e10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x807e1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x807e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x807e21` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc58, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x807e21` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 41 | `0x807e21` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 42 | `0x807e21` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 43 | `0x807e21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 44 | `0x807e21` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x807e21` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x807e21` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x807e25` | **CALL** | `` | `(ram, 0x810040, 8), (stack, 0x4, 4)` | Direct function call |
| 48 | `0x807e25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x807e25` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x807e2d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x807e33` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x807e33` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 53 | `0x807e33` | **COPY** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x807e3a` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 55 | `0x807e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x807e3a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x807e3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x807e3a` | **INDIRECT** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x807e3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x807e43` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x807e49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x807e49` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 63 | `0x807e49` | **COPY** | `(ram, 0xc9bc58, 4)` | `(ram, 0xc9bc58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |