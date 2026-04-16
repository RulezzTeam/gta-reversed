# P-code Listing: `FUN_006119d0`

> **Function:** `FUN_006119d0` | **Entry:** `0x6119d0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_00409c70` | `0x409c70` | — | [method.md](../FUN_00409c70_0x409c70/method.md) | No |
| `FUN_00407d50` | `0x407d50` | — | [method.md](../FUN_00407d50_0x407d50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6119e5` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x6119ee` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x17, 4)` | Direct function call |
| | | | | | |
| 2 | `0x6119fe` | **CALL** | `` | `(ram, 0x409c70, 8)` | Direct function call |
| 3 | `0x6119fe` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 4 | `0x611a08` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x9b, 4)` | Direct function call |
| | | | | | |
| 5 | `0x611a18` | **CALL** | `` | `(ram, 0x409c70, 8)` | Direct function call |
| 6 | `0x611a18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 7 | `0x611a1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407d50, 8)` | Direct function call |
| | | | | | |
| 8 | `0x611a26` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x611a2c` | **CALL** | `` | `(ram, 0x409c70, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x611a35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x611a3b` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0xf7, 4)` | Direct function call |
| | | | | | |
| 12 | `0x611a45` | **CALL** | `` | `(ram, 0x409c70, 8), (const, 0xf7, 4)` | Direct function call |
| | | | | | |
| 13 | `0x611a4f` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0xf8, 4)` | Direct function call |
| | | | | | |
| 14 | `0x611a5f` | **CALL** | `` | `(ram, 0x409c70, 8)` | Direct function call |
| 15 | `0x611a5f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 16 | `0x611a69` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0xff, 4)` | Direct function call |
| | | | | | |
| 17 | `0x611a79` | **CALL** | `` | `(ram, 0x409c70, 8)` | Direct function call |
| 18 | `0x611a79` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 19 | `0x611a83` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x108, 4)` | Direct function call |
| | | | | | |
| 20 | `0x611a93` | **CALL** | `` | `(ram, 0x409c70, 8)` | Direct function call |
| 21 | `0x611a93` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 22 | `0x611a9a` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x47, 4)` | Direct function call |
| | | | | | |
| 23 | `0x611aaa` | **CALL** | `` | `(ram, 0x409c70, 8)` | Direct function call |
| 24 | `0x611aaa` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |