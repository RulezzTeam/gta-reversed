# P-code Listing: `FUN_00752210`

> **Function:** `FUN_00752210` | **Entry:** `0x752210` | **Total ops:** 19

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
| `FUN_00804f40` | `0x804f40` | — | [method.md](../FUN_00804f40_0x804f40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75221b` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000033, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x75221b` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x75221b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x75221b` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x8d62f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x752221` | **CALL** | `` | `(ram, 0x804f40, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x752221` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x752221` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x752232` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(ram, 0xc925d8, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 8 | `0x752232` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x752232` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x752236` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 11 | `0x752236` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x752236` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x752236` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x752236` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x752236` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x752240` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x752240` | **COPY** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4)` | Direct copy/assignment of a value |
| 18 | `0x752240` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |