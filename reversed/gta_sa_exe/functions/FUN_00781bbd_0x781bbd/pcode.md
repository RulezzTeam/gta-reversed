# P-code Listing: `FUN_00781bbd`

> **Function:** `FUN_00781bbd` | **Entry:** `0x781bbd` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00781b9e` | `0x781b9e` | — | [method.md](../FUN_00781b9e_0x781b9e/method.md) | No |
| `?` | `(register, 0x1c, 4)` | — | — | Yes |
| `?` | `0x858168` | — | — | No |
| `?` | `0x858164` | — | — | No |
| `?` | `0x858160` | — | — | No |
| `?` | `0x858094` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPVOID void * | typedef LPVOID void | — |
| typedef HGLOBAL HANDLE | typedef HGLOBAL HANDLE | — |
| undefined * | undefined | — |
| int * | int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef HRSRC HRSRC__ * | typedef HRSRC HRSRC__ | — |
| undefined4 | undefined4 | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1 | `0x781bc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x781bc9` | **CBRANCH** | `` | `(ram, 0x781bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x781bcb` | **CALL** | `` | `(ram, 0x781b9e, 8)` | Direct function call |
| 4 | `0x781bcb` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x781bcb` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x781bd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x781bd0` | **MULTIEQUAL** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (ram, 0x85816c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x781bd0` | **MULTIEQUAL** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (ram, 0x858170, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x781bd9` | **CBRANCH** | `` | `(ram, 0x781be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x781bd9` | **COPY** | `(unique, 0x100000c3, 4)` | `(ram, 0x858170, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x781bdb` | **COPY** | `(unique, 0x100000bf, 4)` | `(ram, 0x85816c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x781be1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x781be1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x781be4` | **CBRANCH** | `` | `(ram, 0x781bf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x781bee` | **CALLIND** | `(unique, 0x100000c7, 4)` | `(register, 0x1c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Indirect (virtual/computed) function call |
| 16 | `0x781bee` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x781bee` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x781bee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x781bf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x781bf4` | **CBRANCH** | `` | `(ram, 0x781c06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x781bf6` | **MULTIEQUAL** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (ram, 0x85816c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x781bf6` | **MULTIEQUAL** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (ram, 0x858170, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x781bfe` | **CALLIND** | `(unique, 0x100000cb, 4)` | `(register, 0x1c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Indirect (virtual/computed) function call |
| 24 | `0x781bfe` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x781bfe` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x781bfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x781c02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x781c04` | **CBRANCH** | `` | `(ram, 0x781c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x781c06` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x781c06` | **MULTIEQUAL** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (ram, 0x85816c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x781c06` | **MULTIEQUAL** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (ram, 0x858170, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x781c0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858168, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 33 | `0x781c0a` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x781c0a` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x781c10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x781c12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 37 | `0x781c12` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x781c12` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x781c12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x781c15` | **CBRANCH** | `` | `(ram, 0x781c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x781c1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858164, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 42 | `0x781c1b` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x781c1b` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x781c21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x781c23` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000c...` | Store value to memory address |
| 46 | `0x781c23` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x781c23` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x781c23` | **CAST** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x781c25` | **CBRANCH** | `` | `(ram, 0x781c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x781c28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858160, 8), (register, 0x0, 4)` | Direct function call |
| 51 | `0x781c28` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x781c28` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x781c2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x781c30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 55 | `0x781c30` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x781c30` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x781c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x781c30` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x781c33` | **CBRANCH** | `` | `(ram, 0x781c42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x781c35` | **CALL** | `` | `(ram, 0x858094, 8)` | Direct function call |
| 61 | `0x781c35` | **INDIRECT** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x781c35` | **MULTIEQUAL** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4), (ram, 0x85816c, 4), (ram, 0x85816c, 4...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x781c35` | **INDIRECT** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x781c35` | **MULTIEQUAL** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4), (ram, 0x858170, 4), (ram, 0x858170, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x781c44` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| 66 | `0x781c44` | **COPY** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4)` | Direct copy/assignment of a value |
| 67 | `0x781c44` | **COPY** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4)` | Direct copy/assignment of a value |
| 68 | `0x781c44` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x781c48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x781c48` | **COPY** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4)` | Direct copy/assignment of a value |
| 71 | `0x781c48` | **COPY** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4)` | Direct copy/assignment of a value |
| 72 | `0x781c48` | **COPY** | `(ram, 0x85816c, 4)` | `(ram, 0x85816c, 4)` | Direct copy/assignment of a value |
| 73 | `0x781c48` | **COPY** | `(ram, 0x858170, 4)` | `(ram, 0x858170, 4)` | Direct copy/assignment of a value |
| 74 | `0x781c48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |