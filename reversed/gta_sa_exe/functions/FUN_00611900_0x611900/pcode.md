# P-code Listing: `FUN_00611900`

> **Function:** `FUN_00611900` | **Entry:** `0x611900` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00407d50` | `0x407d50` | — | [method.md](../FUN_00407d50_0x407d50/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611915` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x61191c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x611921` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x611922` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x611927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x611928` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407d50, 8)` | Direct function call |
| 6 | `0x611928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x611931` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 8 | `0x611939` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x61193c` | **CBRANCH** | `` | `(ram, 0x611947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x61193e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x61193f` | **CBRANCH** | `` | `(ram, 0x61195f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x611941` | **COPY** | `(register, 0x0, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x611946` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x611947` | **COPY** | `(register, 0x0, 4)` | `(const, 0xf7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x61194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x61194d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x611952` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x611953` | **COPY** | `(register, 0x0, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x611958` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x611959` | **COPY** | `(register, 0x0, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x61195e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x61195f` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x611962` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |