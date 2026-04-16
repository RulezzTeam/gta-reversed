# P-code Listing: `FUN_00702f00`

> **Function:** `FUN_00702f00` | **Entry:** `0x702f00` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702f00` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 1 | `0x702f00` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x702f00` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x702f05` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 4 | `0x702f05` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x702f05` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x702f0a` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 7 | `0x702f24` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 8 | `0x702f31` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 9 | `0x702f31` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x702f31` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x702f39` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 12 | `0x702f39` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x702f39` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x702f39` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 15 | `0x702f39` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x702f39` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |