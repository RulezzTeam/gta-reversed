# P-code Listing: `thunk_FUN_00745240`

> **Function:** `thunk_FUN_00745240` | **Entry:** `0x619440` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee370` | `0x7ee370` | — | [method.md](../FUN_007ee370_0x7ee370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | `DAT_00c17054` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c17054/code.c) | [references.md](../../data/globals/DAT_00c17054/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6794, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x745247` | **CBRANCH** | `` | `(ram, 0x745256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x74524e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab318, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x745250` | **CBRANCH** | `` | `(ram, 0x745256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x745252` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x745254` | **BRANCH** | `` | `(ram, 0x745258, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x745256` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x745258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x74525d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x745265` | **CALL** | `` | `(ram, 0x7ee370, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 10 | `0x745265` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x745265` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x745265` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x74526d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x74526d` | **COPY** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1)` | Direct copy/assignment of a value |
| 15 | `0x74526d` | **COPY** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1)` | Direct copy/assignment of a value |
| 16 | `0x74526d` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |