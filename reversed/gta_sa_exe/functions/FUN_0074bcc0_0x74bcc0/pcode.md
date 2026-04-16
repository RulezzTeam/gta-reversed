# P-code Listing: `FUN_0074bcc0`

> **Function:** `FUN_0074bcc0` | **Entry:** `0x74bcc0` | **Total ops:** 58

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
| 0 | `0x74bccc` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000006f, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x74bccc` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x74bccc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x74bccc` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x74bcd1` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x74bcd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x74bcd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x74bcd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x74bcd9` | **CBRANCH** | `` | `(ram, 0x74bce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x74bcdc` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 10 | `0x74bcdc` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74bcdc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x74bce4` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x74bce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x74bce4` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x74bce4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x74bce4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x74bce7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x74bce9` | **CBRANCH** | `` | `(ram, 0x74bd18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x74bcec` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x74bcec` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x74bcec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x74bcf1` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x74bcf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x74bcf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x74bcf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x74bcf9` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x74bcf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x74bcf9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74bcf9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74bcf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x74bd00` | **CBRANCH** | `` | `(ram, 0x74bd18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x74bd03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751050, 8), (stack, 0x4, 4)` | Direct function call |
| 33 | `0x74bd03` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x74bd03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x74bd0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x74bd0d` | **CBRANCH** | `` | `(ram, 0x74bd18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x74bd10` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x74bd10` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x74bd10` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x74bd18` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x74bd18` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x74bd19` | **CALL** | `` | `(ram, 0x804f40, 8), (stack, 0x4, 4)` | Direct function call |
| 43 | `0x74bd19` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x74bd19` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x74bd2a` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 46 | `0x74bd2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x74bd2a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x74bd2e` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 49 | `0x74bd2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x74bd2e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x74bd2e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x74bd2e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74bd2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x74bd37` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x74bd3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x74bd3b` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 57 | `0x74bd3b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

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
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |