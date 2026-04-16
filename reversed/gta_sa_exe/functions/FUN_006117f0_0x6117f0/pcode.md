# P-code Listing: `FUN_006117f0`

> **Function:** `FUN_006117f0` | **Entry:** `0x6117f0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_00407d50` | `0x407d50` | — | [method.md](../FUN_00407d50_0x407d50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611809` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x611814` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x17, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 2 | `0x61181c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x611824` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x9b, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 4 | `0x61182c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x61182f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407d50, 8), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 6 | `0x611835` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x61183d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x611845` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0xf7, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 9 | `0x611851` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0xf8, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 10 | `0x611859` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x611861` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0xff, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 12 | `0x611869` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x611871` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x108, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 14 | `0x611879` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x61187e` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x47, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 16 | `0x611886` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |