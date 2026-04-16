# P-code Listing: `FUN_00745dc0`

> **Function:** `FUN_00745dc0` | **Entry:** `0x745dc0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582d4` | — | — | No |
| `?` | `0x8582dc` | — | — | No |
| `FUN_007f2c90` | `0x7f2c90` | — | [method.md](../FUN_007f2c90_0x7f2c90/method.md) | No |
| `FUN_00745920` | `0x745920` | — | [method.md](../FUN_00745920_0x745920/method.md) | No |
| `FUN_007f2d20` | `0x7f2d20` | — | [method.md](../FUN_007f2d20_0x7f2d20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef WPARAM UINT_PTR | typedef WPARAM UINT_PTR | — |
| typedef HWND HWND__ * | typedef HWND HWND__ | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745dcf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582d4, 8), (register, 0x1c, 4), (const, 0x3e8, 4)` | Direct function call |
| 1 | `0x745dcf` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x745dcf` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x745dd9` | **CALL** | `` | `(ram, 0x8582d4, 8), (register, 0x1c, 4), (const, 0x3e9, 4)` | Direct function call |
| 4 | `0x745dd9` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x745dd9` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x745deb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x147, 4)...` | Direct function call |
| 7 | `0x745deb` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x745deb` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x745ded` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xc920f4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x745df3` | **CBRANCH** | `` | `(ram, 0x745e3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x745dfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x150, 4)...` | Direct function call |
| 12 | `0x745dfe` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x745dfe` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x745e06` | **CALL** | `` | `(ram, 0x7f2c90, 8), (register, 0x0, 4)` | Direct function call |
| 15 | `0x745e06` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x745e06` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x745e14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582d4, 8), (register, 0x1c, 4), (const, 0x3e9, 4)` | Direct function call |
| 18 | `0x745e14` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x745e14` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x745e22` | **CALL** | `` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x14b, 4)...` | Direct function call |
| 21 | `0x745e22` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x745e22` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x745e24` | **CALL** | `` | `(ram, 0x745920, 8)` | Direct function call |
| 24 | `0x745e24` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x745e24` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x745e29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2d20, 8)` | Direct function call |
| 27 | `0x745e29` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x745e29` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x745e3c` | **CALL** | `` | `(ram, 0x8582dc, 8), (register, 0x0, 4), (const, 0x14e, 4)...` | Direct function call |
| 30 | `0x745e3c` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(register, 0x0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x745e3c` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x745e3e` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x745e3e` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x745e41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x745e41` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 36 | `0x745e41` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |