# P-code Listing: `FUN_014aa43c`

> **Function:** `FUN_014aa43c` | **Entry:** `0x14aa43c` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x14aa83c` | — | [method.md](../allocator_0x14aa83c/method.md) | No |
| `_String_val<>` | `0x14ab02c` | — | [method.md](../String_val_0x14ab02c/method.md) | No |
| `FUN_014aa75c` | `0x14aa75c` | — | [method.md](../FUN_014aa75c_0x14aa75c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aa448` | **CALL** | `` | `(ram, 0x14aa83c, 8)` | Direct function call |
| 1 | `0x14aa448` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000002b, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14aa448` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14aa450` | **CALL** | `` | `(ram, 0x14ab02c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x14aa45a` | **CALL** | `` | `(ram, 0x14aa75c, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x14aa45f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14aa465` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |