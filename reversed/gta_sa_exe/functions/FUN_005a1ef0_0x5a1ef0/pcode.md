# P-code Listing: `FUN_005a1ef0`

> **Function:** `FUN_005a1ef0` | **Entry:** `0x5a1ef0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059f610` | `0x59f610` | — | [method.md](../FUN_0059f610_0x59f610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a1efa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5a1eff` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 2 | `0x5a1f02` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x5a1f09` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 4 | `0x5a1f0b` | **CALL** | `` | `(ram, 0x59f610, 8), (stack, 0x8, 4)` | Direct function call |
| 5 | `0x5a1f0b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5a1f10` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5a1f13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x5a1f13` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |