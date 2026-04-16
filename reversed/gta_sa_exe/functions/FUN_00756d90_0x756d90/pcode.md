# P-code Listing: `FUN_00756d90`

> **Function:** `FUN_00756d90` | **Entry:** `0x756d90` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749330` | `0x749330` | — | [method.md](../FUN_00749330_0x749330/method.md) | No |
| `FUN_007fad30` | `0x7fad30` | — | [method.md](../FUN_007fad30_0x7fad30/method.md) | No |
| `FUN_007fad90` | `0x7fad90` | — | [method.md](../FUN_007fad90_0x7fad90/method.md) | No |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | `DAT_00c97b24` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97b24/code.c) | [references.md](../../data/globals/DAT_00c97b24/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x756d96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97b24, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x756d9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x756d9f` | **CBRANCH** | `` | `(ram, 0x756db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x756da6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749330, 8), (stack, 0x4, 4)` | Direct function call |
| 4 | `0x756da6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x756dad` | **CALL** | `` | `(ram, 0x7fad30, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 6 | `0x756dad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x756db5` | **BRANCH** | `` | `(ram, 0x756dc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x756dbb` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 9 | `0x756dc0` | **CALL** | `` | `(ram, 0x7fad90, 8), (unique, 0x17200, 4), (register, 0x8, 4)` | Direct function call |
| 10 | `0x756dc0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x756dc8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x756ddc` | **CALL** | `` | `(ram, 0x7fc2d0, 8)` | Direct function call |
| 13 | `0x756ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x756ddc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x756ddc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |