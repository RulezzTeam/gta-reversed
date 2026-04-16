# P-code Listing: `FUN_01140ee0`

> **Function:** `FUN_01140ee0` | **Entry:** `0x1140ee0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x1243570` | — | [method.md](../allocator_0x1243570/method.md) | No |
| `_String_val<>` | `0xcc1320` | — | [method.md](../String_val_0xcc1320/method.md) | No |
| `FUN_01141060` | `0x1141060` | — | [method.md](../FUN_01141060_0x1141060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1140eec` | **CALL** | `` | `(ram, 0x1243570, 8)` | Direct function call |
| 1 | `0x1140eec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000002b, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1140eec` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1140ef4` | **CALL** | `` | `(ram, 0xcc1320, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x1140efe` | **CALL** | `` | `(ram, 0x1141060, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x1140f03` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1140f09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |