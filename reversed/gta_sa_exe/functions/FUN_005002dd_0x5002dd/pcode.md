# P-code Listing: `FUN_005002dd`

> **Function:** `FUN_005002dd` | **Entry:** `0x5002dd` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f62a0` | `0x4f62a0` | — | [method.md](../FUN_004f62a0_0x4f62a0/method.md) | No |
| `FUN_004f61e0` | `0x4f61e0` | — | [method.md](../FUN_004f61e0_0x4f61e0/method.md) | No |
| `FUN_004f99d0` | `0x4f99d0` | — | [method.md](../FUN_004f99d0_0x4f99d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5002e7` | **CALL** | `` | `(ram, 0x4f62a0, 8)` | Direct function call |
| 1 | `0x5002e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5002e7` | **COPY** | `(unique, 0x10000052, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5002f4` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x5002f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5002f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5002f7` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x45c, 4)` | Integer addition |
| 7 | `0x5002f7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5002f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5002fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x500301` | **CBRANCH** | `` | `(ram, 0x500347, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x500303` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x500308` | **CBRANCH** | `` | `(ram, 0x500347, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x50030a` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 14 | `0x50030a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x50030a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x50030d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x500310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x500313` | **CBRANCH** | `` | `(ram, 0x500347, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x50031b` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Integer addition |
| 20 | `0x50031b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x50031b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x500321` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 23 | `0x500321` | **CBRANCH** | `` | `(ram, 0x50032f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x500323` | **INT_ADD** | `(unique, 0x6800, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ee, 4)` | Integer addition |
| | | | | | |
| 25 | `0x500329` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Integer addition |
| 26 | `0x500329` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 27 | `0x500329` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x500329` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x50032f` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x50032f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x50032f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x50032f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x500332` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Integer addition |
| 34 | `0x500332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x500332` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x500338` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000052, 4), (const, 0x177, 4)` | Integer addition |
| | | | | | |
| 37 | `0x50033e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 38 | `0x500345` | **BRANCH** | `` | `(ram, 0x500354, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x50034f` | **CALL** | `` | `(ram, 0x4f61e0, 8)` | Direct function call |
| 40 | `0x50034f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x500354` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x500354` | **MULTIEQUAL** | `(unique, 0x1000004d, 1)` | `(register, 0x200, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x500366` | **CALL** | `` | `(ram, 0x4f99d0, 8), (unique, 0x1000004d, 1)` | Direct function call |
| 44 | `0x500366` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x500378` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x18, 4), (const, 0xbe, 4)` | Integer addition |
| 46 | `0x500378` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x500378` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x500378` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x50037e` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x18, 4), (const, 0xbf, 4)` | Integer addition |
| 50 | `0x50037e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x50037e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x50037e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x500384` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 54 | `0x500384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x500384` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x500384` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x50038e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x50038e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |