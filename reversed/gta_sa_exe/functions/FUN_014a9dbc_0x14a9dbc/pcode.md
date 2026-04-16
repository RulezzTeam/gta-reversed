# P-code Listing: `FUN_014a9dbc`

> **Function:** `FUN_014a9dbc` | **Entry:** `0x14a9dbc` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x14b01ed` | — | [method.md](../operator_new_0x14b01ed/method.md) | No |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |
| `FUN_014aa52c` | `0x14aa52c` | — | [method.md](../FUN_014aa52c_0x14aa52c/method.md) | No |
| `FUN_014aa4ac` | `0x14aa4ac` | — | [method.md](../FUN_014aa4ac_0x14aa4ac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a9dca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b01ed, 8), (const, 0x51c, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14a9ddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14a9ddf` | **CBRANCH** | `` | `(ram, 0x14a9de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14a9de1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14a9de3` | **BRANCH** | `` | `(ram, 0x14a9e17, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14a9df0` | **CALL** | `` | `(ram, 0x14b025c, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 6 | `0x14a9df0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14a9df8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14a9dff` | **CALL** | `` | `(ram, 0x14aa52c, 8), (unique, 0x6600, 4)` | Direct function call |
| 9 | `0x14a9dff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14a9e07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa4ac, 8)` | Direct function call |
| 11 | `0x14a9e07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14a9e0c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 13 | `0x14a9e12` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (regis...` | Store value to memory address |
| | | | | | |
| 14 | `0x14a9e17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x14a9e1a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |