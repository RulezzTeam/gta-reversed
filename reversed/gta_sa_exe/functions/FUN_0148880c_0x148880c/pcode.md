# P-code Listing: `FUN_0148880c`

> **Function:** `FUN_0148880c` | **Entry:** `0x148880c` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_014888bc` | `0x14888bc` | — | [method.md](../FUN_014888bc_0x14888bc/method.md) | No |
| `FUN_01486f6c` | `0x1486f6c` | — | [method.md](../FUN_01486f6c_0x1486f6c/method.md) | No |
| `FUN_01486e9c` | `0x1486e9c` | — | [method.md](../FUN_01486e9c_0x1486e9c/method.md) | No |
| `FUN_01486e0c` | `0x1486e0c` | — | [method.md](../FUN_01486e0c_0x1486e0c/method.md) | No |
| `FUN_01486e7c` | `0x1486e7c` | — | [method.md](../FUN_01486e7c_0x1486e7c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1488815` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1488823` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14888bc, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x148882b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x148882f` | **CBRANCH** | `` | `(ram, 0x14888a7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1488843` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486f6c, 8), (const, 0x80000000, 4), (const, 0x10...` | Direct function call |
| | | | | | |
| 5 | `0x1488848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x148884a` | **CBRANCH** | `` | `(ram, 0x14888a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1488851` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486e9c, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x1488859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x148885d` | **CBRANCH** | `` | `(ram, 0x1488878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x148885f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x1488863` | **CBRANCH** | `` | `(ram, 0x1488878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x148886e` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| | | | | | |
| 13 | `0x1488880` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486e7c, 8), (const, 0x10011318, 4)` | Direct function call |
| | | | | | |
| 14 | `0x1488888` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x148888c` | **CBRANCH** | `` | `(ram, 0x14888a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x148888e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x1488892` | **CBRANCH** | `` | `(ram, 0x14888a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x148889d` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| | | | | | |
| 19 | `0x14888a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x14888b0` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| | | | | | |
| 21 | `0x14888b8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 22 | `0x14888b8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x14888b8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14888bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x14888bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x14888bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |