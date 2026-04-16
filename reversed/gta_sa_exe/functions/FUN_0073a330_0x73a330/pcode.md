# P-code Listing: `FUN_0073a330`

> **Function:** `FUN_0073a330` | **Entry:** `0x73a330` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c50` | `0x743c50` | — | [method.md](../FUN_00743c50_0x743c50/method.md) | No |
| `FUN_00739c20` | `0x739c20` | — | [method.md](../FUN_00739c20_0x739c20/method.md) | No |
| `FUN_007368f0` | `0x7368f0` | — | [method.md](../FUN_007368f0_0x7368f0/method.md) | No |
| `FUN_00737bc0` | `0x737bc0` | — | [method.md](../FUN_00737bc0_0x737bc0/method.md) | No |
| `FUN_00736000` | `0x736000` | — | [method.md](../FUN_00736000_0x736000/method.md) | No |
| `FUN_0040f9e0` | `0x40f9e0` | — | [method.md](../FUN_0040f9e0_0x40f9e0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a330` | **CALL** | `` | `(ram, 0x743c50, 8)` | Direct function call |
| | | | | | |
| 1 | `0x73a335` | **CALL** | `` | `(ram, 0x739c20, 8)` | Direct function call |
| | | | | | |
| 2 | `0x73a33a` | **CALL** | `` | `(ram, 0x7368f0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x73a33f` | **CALL** | `` | `(ram, 0x737bc0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x73a344` | **CALL** | `` | `(ram, 0x736000, 8)` | Direct function call |
| | | | | | |
| 5 | `0x73a34e` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| 6 | `0x73a34e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |