# P-code Listing: `_fabs`

> **Function:** `_fabs` | **Entry:** `0x115d504` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ctrlfp` | `0x116234f` | — | [method.md](../ctrlfp_0x116234f/method.md) | No |
| `__sptype` | `0x1162221` | — | [method.md](../sptype_0x1162221/method.md) | No |
| `__except1` | `0x116213f` | — | [method.md](../except1_0x116213f/method.md) | No |
| `__handle_qnan1` | `0x11620ed` | — | [method.md](../handle_qnan1_0x11620ed/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| double | double | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d504` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x4, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x115d516` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116234f, 8), (const, 0x133f, 4), (const, 0xffff, 4)` | Direct function call |
| 2 | `0x115d516` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x115d520` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 4 | `0x115d524` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x115d52a` | **CBRANCH** | `` | `(ram, 0x115d594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115d534` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162221, 8), (stack, 0x4, 8)` | Direct function call |
| 7 | `0x115d534` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x115d539` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x115d53c` | **CBRANCH** | `` | `(ram, 0x115d588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x115d53e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x115d53f` | **CBRANCH** | `` | `(ram, 0x115d57a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x115d541` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x115d546` | **CBRANCH** | `` | `(ram, 0x115d569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x115d548` | **FLOAT_ADD** | `(unique, 0x1000012c, 8)` | `(stack, 0x4, 8), (ram, 0x1543280, 8)` | Floating-point addition |
| | | | | | |
| 15 | `0x115d55f` | **CALL** | `(unique, 0x10000156, 10)` | `(ram, 0x116213f, 8), (const, 0x8, 4), (const, 0x15, 4), (...` | Direct function call |
| 16 | `0x115d55f` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115d55f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000156, 10)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x115d567` | **BRANCH** | `` | `(ram, 0x115d5b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x115d570` | **CALL** | `(unique, 0x1000014c, 10)` | `(ram, 0x11620ed, 8)` | Direct function call |
| 20 | `0x115d570` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115d570` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000014c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x115d578` | **BRANCH** | `` | `(ram, 0x115d5b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x115d57c` | **CALL** | `` | `(ram, 0x116234f, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 24 | `0x115d57c` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x115d581` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 8)` | P-code operation |
| | | | | | |
| 26 | `0x115d584` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 27 | `0x115d586` | **BRANCH** | `` | `(ram, 0x115d5af, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x115d58a` | **CALL** | `` | `(ram, 0x116234f, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 29 | `0x115d58a` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x115d58f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 8)` | P-code operation |
| | | | | | |
| 31 | `0x115d592` | **BRANCH** | `` | `(ram, 0x115d5af, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x115d5a7` | **CALL** | `` | `(ram, 0x116234f, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 33 | `0x115d5a7` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x115d5ac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000011b, 8)` | P-code operation |
| 35 | `0x115d5ac` | **FLOAT_ABS** | `(unique, 0x1000011b, 8)` | `(stack, 0x4, 8)` | Floating-point absolute value |
| | | | | | |
| 36 | `0x115d5b1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x115d5b1` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8), (ram, 0x1543280...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x115d5b4` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 39 | `0x115d5b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 40 | `0x115d5b4` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ABS** | Floating-point absolute value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |