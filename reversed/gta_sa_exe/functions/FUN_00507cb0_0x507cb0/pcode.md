# P-code Listing: `FUN_00507cb0`

> **Function:** `FUN_00507cb0` | **Entry:** `0x507cb0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e8350` | `0x4e8350` | — | [method.md](../FUN_004e8350_0x4e8350/method.md) | No |
| `FUN_004e9820` | `0x4e9820` | — | [method.md](../FUN_004e9820_0x4e9820/method.md) | No |
| `FUN_004d6cf0` | `0x4d6cf0` | — | [method.md](../FUN_004d6cf0_0x4d6cf0/method.md) | No |
| `FUN_00507220` | `0x507220` | — | [method.md](../FUN_00507220_0x507220/method.md) | No |
| `FUN_004dbeb0` | `0x4dbeb0` | — | [method.md](../FUN_004dbeb0_0x4dbeb0/method.md) | No |
| `FUN_004dbe80` | `0x4dbe80` | — | [method.md](../FUN_004dbe80_0x4dbe80/method.md) | No |
| `FUN_004da320` | `0x4da320` | — | [method.md](../FUN_004da320_0x4da320/method.md) | No |
| `FUN_004e7f80` | `0x4e7f80` | — | [method.md](../FUN_004e7f80_0x4e7f80/method.md) | No |
| `FUN_004dd4a0` | `0x4dd4a0` | — | [method.md](../FUN_004dd4a0_0x4dd4a0/method.md) | No |
| `FUN_004dd440` | `0x4dd440` | — | [method.md](../FUN_004dd440_0x4dd440/method.md) | No |
| `FUN_004ec150` | `0x4ec150` | — | [method.md](../FUN_004ec150_0x4ec150/method.md) | No |
| `thunk_FUN_005052b8` | `0x5052b0` | — | [method.md](../thunk_FUN_005052b8_0x5052b0/method.md) | No |
| `FUN_004e37b0` | `0x4e37b0` | — | [method.md](../FUN_004e37b0_0x4e37b0/method.md) | No |
| `FUN_00506c50` | `0x506c50` | — | [method.md](../FUN_00506c50_0x506c50/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_004ef4d0` | `0x4ef4d0` | — | [method.md](../FUN_004ef4d0_0x4ef4d0/method.md) | No |
| `FUN_004efaa0` | `0x4efaa0` | — | [method.md](../FUN_004efaa0_0x4efaa0/method.md) | No |
| `FUN_004d97a0` | `0x4d97a0` | — | [method.md](../FUN_004d97a0_0x4d97a0/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507cb8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| 1 | `0x507cb8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x507cbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x507cbf` | **CBRANCH** | `` | `(ram, 0x507cd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x507cca` | **CALL** | `` | `(ram, 0x4e9820, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 5 | `0x507cca` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x507ccf` | **BRANCH** | `` | `(ram, 0x507d02, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x507cd6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d6cf0, 8)` | Direct function call |
| 8 | `0x507cd6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x507cdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x507cdd` | **CBRANCH** | `` | `(ram, 0x507cea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x507ce3` | **CALL** | `` | `(ram, 0x507220, 8), (const, 0x1, 4)` | Direct function call |
| 12 | `0x507ce3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x507ce8` | **BRANCH** | `` | `(ram, 0x507d02, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x507cef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| 15 | `0x507cef` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x507cf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x507cf6` | **CBRANCH** | `` | `(ram, 0x507d02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x507cfd` | **CALL** | `` | `(ram, 0x4dbe80, 8)` | Direct function call |
| 19 | `0x507cfd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x507d02` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x507d09` | **CALL** | `` | `(ram, 0x4da320, 8)` | Direct function call |
| 22 | `0x507d09` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x507d13` | **CALL** | `` | `(ram, 0x4e7f80, 8)` | Direct function call |
| 24 | `0x507d13` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x507d29` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x24, 4), (const, 0x0, 4), (c...` | Direct function call |
| 26 | `0x507d29` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x507d39` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 28 | `0x507d39` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x507d40` | **CALL** | `` | `(ram, 0x4dd440, 8)` | Direct function call |
| 30 | `0x507d40` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x507d4b` | **CALL** | `` | `(ram, 0x4ec150, 8)` | Direct function call |
| 32 | `0x507d4b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x507d50` | **CALL** | `` | `(ram, 0x5052b0, 8)` | Direct function call |
| 34 | `0x507d50` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x507d55` | **CALL** | `` | `(ram, 0x4e37b0, 8)` | Direct function call |
| 36 | `0x507d55` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x507d5a` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x1e34, 4)` | Integer addition |
| 38 | `0x507d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x507d5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x507d60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x507d63` | **CBRANCH** | `` | `(ram, 0x507d75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x507d67` | **CALL** | `` | `(ram, 0x506c50, 8)` | Direct function call |
| 43 | `0x507d67` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x507d6d` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 45 | `0x507d6d` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x507d6d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x507d6d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x507d7a` | **CALL** | `` | `(ram, 0x4ef4d0, 8)` | Direct function call |
| 49 | `0x507d7a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x507d84` | **CALL** | `` | `(ram, 0x4efaa0, 8)` | Direct function call |
| 51 | `0x507d84` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x507d8e` | **CALL** | `` | `(ram, 0x4d97a0, 8)` | Direct function call |
| 53 | `0x507d8e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x507d99` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xbd00f8, 4)` | Direct function call |
| 55 | `0x507d99` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 56 | `0x507d99` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x507d99` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |