# P-code Listing: `FUN_0074ccc0`

> **Function:** `FUN_0074ccc0` | **Entry:** `0x74ccc0` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00807de0` | `0x807de0` | — | [method.md](../FUN_00807de0_0x807de0/method.md) | No |
| `FUN_00758bc0` | `0x758bc0` | — | [method.md](../FUN_00758bc0_0x758bc0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0074e150` | `0x74e150` | — | [method.md](../FUN_0074e150_0x74e150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ccc5` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 1 | `0x74ccc5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74ccc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74ccc9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x74cccc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 5 | `0x74cccd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x74cccd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x74cccf` | **CBRANCH** | `` | `(ram, 0x74cd59, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74cccf` | **BOOL_OR** | `(unique, 0x10000064, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean OR |
| | | | | | |
| 9 | `0x74ccd5` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 10 | `0x74ccd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x74ccd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x74ccd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x74ccda` | **CBRANCH** | `` | `(ram, 0x74cce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x74ccdd` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 15 | `0x74ccdd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x74cce5` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 17 | `0x74cce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x74cce5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x74cce5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x74cce8` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 21 | `0x74cce8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x74cce8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x74ccec` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x74ccec` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x74ccec` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfff, 2)` | Bitwise OR |
| 26 | `0x74ccec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 27 | `0x74ccec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x74ccec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x74ccf2` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 30 | `0x74ccf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 31 | `0x74ccf2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x74ccf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x74ccf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x74ccf8` | **CBRANCH** | `` | `(ram, 0x74cd0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x74ccfb` | **CALL** | `` | `(ram, 0x758bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x74ccfb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x74cd03` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 38 | `0x74cd03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x74cd03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x74cd03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x74cd0a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x74cd10` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000006a, 4), (stack, 0x4, 4)` | Direct function call |
| 43 | `0x74cd10` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x74cd10` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x8d628c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x74cd15` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 46 | `0x74cd15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x74cd15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x74cd1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x74cd1d` | **CBRANCH** | `` | `(ram, 0x74cd35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x74cd25` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 51 | `0x74cd25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x74cd25` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x74cd25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74cd25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x74cd2e` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 56 | `0x74cd2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x74cd2e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x74cd2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x74cd35` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 60 | `0x74cd35` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x74cd39` | **CALL** | `` | `(ram, 0x74e150, 8), (unique, 0x6600, 4)` | Direct function call |
| 62 | `0x74cd39` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x74cd3e` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 64 | `0x74cd3e` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x74cd3e` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 66 | `0x74cd3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 67 | `0x74cd3e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x74cd3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x74cd49` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 70 | `0x74cd49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x74cd49` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x74cd49` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74cd49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x74cd52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x74cd58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x74cd58` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x74cd59` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 78 | `0x74cd5a` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 79 | `0x74cd5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 80 | `0x74cd5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x74cd5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x74cd5e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x74cd64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x74cd64` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |