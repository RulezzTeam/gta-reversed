# P-code Listing: `FUN_00755fe0`

> **Function:** `FUN_00755fe0` | **Entry:** `0x755fe0` | **Total ops:** 99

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755fe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc926c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x755fea` | **CBRANCH** | `` | `(ram, 0x756001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x755ff2` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 3 | `0x755ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x755ff2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc926c4, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x755ff2` | **INDIRECT** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x755ff2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x755ff2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x755ffb` | **COPY** | `(ram, 0xc926c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x756001` | **MULTIEQUAL** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (ram, 0xc926c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x756001` | **MULTIEQUAL** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (ram, 0xc926c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x756001` | **MULTIEQUAL** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (ram, 0xc926cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x756001` | **MULTIEQUAL** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (ram, 0xc926d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x756001` | **MULTIEQUAL** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (ram, 0xc926d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x756001` | **MULTIEQUAL** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (ram, 0xc926d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x756001` | **MULTIEQUAL** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (ram, 0xc926dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x756001` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x756006` | **COPY** | `(ram, 0xc926b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x75600c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc926c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x75600e` | **COPY** | `(ram, 0xc926bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x756014` | **COPY** | `(ram, 0xc926c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x75601a` | **CBRANCH** | `` | `(ram, 0x756032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x756023` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 32 | `0x756023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x756023` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc926c8, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x756023` | **INDIRECT** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x756023` | **INDIRECT** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x756023` | **INDIRECT** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x756023` | **INDIRECT** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x756023` | **INDIRECT** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x756023` | **INDIRECT** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x756023` | **INDIRECT** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x756023` | **INDIRECT** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x756023` | **INDIRECT** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x756023` | **INDIRECT** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x756023` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x756023` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x75602c` | **COPY** | `(ram, 0xc926c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (ram, 0xc926b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (ram, 0xc926bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (ram, 0xc926c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (ram, 0xc926c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (ram, 0xc926c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (ram, 0xc926d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (ram, 0xc926d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (ram, 0xc926dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x756032` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x756037` | **COPY** | `(ram, 0xc926cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x75603d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc926d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x75603f` | **COPY** | `(ram, 0xc926d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x756045` | **CBRANCH** | `` | `(ram, 0x75605d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x75604e` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 61 | `0x75604e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x75604e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc926d4, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x75604e` | **INDIRECT** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x75604e` | **INDIRECT** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x75604e` | **INDIRECT** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x75604e` | **INDIRECT** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x75604e` | **INDIRECT** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x75604e` | **INDIRECT** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x75604e` | **INDIRECT** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x75604e` | **INDIRECT** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x75604e` | **INDIRECT** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x75604e` | **INDIRECT** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x75604e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x75604e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x756057` | **COPY** | `(ram, 0xc926d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x75605d` | **COPY** | `(ram, 0xc926d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (ram, 0xc926b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (ram, 0xc926bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (ram, 0xc926c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (ram, 0xc926c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (ram, 0xc926c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (ram, 0xc926cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (ram, 0xc926d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (ram, 0xc926d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x75605d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x756063` | **COPY** | `(ram, 0xc926dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x75606a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 88 | `0x75606a` | **COPY** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4)` | Direct copy/assignment of a value |
| 89 | `0x75606a` | **COPY** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4)` | Direct copy/assignment of a value |
| 90 | `0x75606a` | **COPY** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4)` | Direct copy/assignment of a value |
| 91 | `0x75606a` | **COPY** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4)` | Direct copy/assignment of a value |
| 92 | `0x75606a` | **COPY** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4)` | Direct copy/assignment of a value |
| 93 | `0x75606a` | **COPY** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4)` | Direct copy/assignment of a value |
| 94 | `0x75606a` | **COPY** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4)` | Direct copy/assignment of a value |
| 95 | `0x75606a` | **COPY** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4)` | Direct copy/assignment of a value |
| 96 | `0x75606a` | **COPY** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4)` | Direct copy/assignment of a value |
| 97 | `0x75606a` | **COPY** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4)` | Direct copy/assignment of a value |
| 98 | `0x75606a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |