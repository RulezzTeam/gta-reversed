# P-code Listing: `__set_errno_from_matherr`

> **Function:** `__set_errno_from_matherr` | **Entry:** `0x82e53a` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e53e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82e541` | **CBRANCH** | `` | `(ram, 0x82e556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82e543` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 3 | `0x82e543` | **CBRANCH** | `` | `(ram, 0x82e561, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82e548` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 5 | `0x82e548` | **CBRANCH** | `` | `(ram, 0x82e561, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82e54a` | **CALL** | `(unique, 0x10000020, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 7 | `0x82e54a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x82e54f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x22, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x82e555` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x82e556` | **CALL** | `(unique, 0x1000001c, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 11 | `0x82e556` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x82e55b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x21, 4)` | Store value to memory address |
| | | | | | |
| 13 | `0x82e561` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |