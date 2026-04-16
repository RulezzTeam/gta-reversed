# P-code Listing: `_calloc`

> **Function:** `_calloc` | **Entry:** `0x1469c99` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x3, 4)` | — | — | Yes |
| `__callnewh` | `0x146a201` | — | [method.md](../callnewh_0x146a201/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1469c9f` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x1469ca4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1469ca9` | **CBRANCH** | `` | `(ram, 0x1469cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1469cab` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1469cac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x1469cb1` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xffffffe0, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 6 | `0x1469cb1` | **CBRANCH** | `` | `(ram, 0x1469cec, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1469ce0` | **CALLIND** | `(unique, 0x1000008b, 4)` | `(const, 0x3, 4), (const, 0xc8b1c24, 4), (const, 0x8, 4), ...` | Indirect (virtual/computed) function call |
| 8 | `0x1469ce0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1469ce8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x1469cea` | **CBRANCH** | `` | `(ram, 0x1469d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1469cf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146a201, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 12 | `0x1469cfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1469cfe` | **CBRANCH** | `` | `(ram, 0x1469cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1469d10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x1469d10` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1469d13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x1469d13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |