# P-code Listing: `shortsort`

> **Function:** `shortsort` | **Entry:** `0x824770` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0xc, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82477e` | **INT_LESS** | `(unique, 0x10000048, 1)` | `(stack, 0x4, 4), (unique, 0x10000049, 4)` | Unsigned integer less-than (<) |
| 1 | `0x82477e` | **CBRANCH** | `` | `(ram, 0x8247da, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 2 | `0x82477e` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x82477e` | **COPY** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x82477e` | **COPY** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x824782` | **PTRADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000056, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x824789` | **INT_LESSEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x1000004d, 4), (unique, 0x10000049, 4)` | Unsigned integer less-than-or-equal (<=) |
| 7 | `0x824789` | **CBRANCH** | `` | `(ram, 0x8247a9, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 8 | `0x824789` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x824789` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000004d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x824792` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (unique, 0x1000004d, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| | | | | | |
| 11 | `0x82479b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x82479b` | **CBRANCH** | `` | `(ram, 0x82479f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x82479b` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x10000052, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x82479d` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000004d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x8247a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000052, 4), (unique, 0x10000049, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x8247ad` | **CBRANCH** | `` | `(ram, 0x8247d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x8247af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x8247b1` | **CBRANCH** | `` | `(ram, 0x8247d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x8247b5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | Integer subtraction |
| 20 | `0x8247b5` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| 21 | `0x8247b5` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x8247b9` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| 23 | `0x8247b9` | **COPY** | `(unique, 0x1000005e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x8247c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x8247c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x8247c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x8247c2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x8247c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x8247c5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x8247c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 31 | `0x8247c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 32 | `0x8247ca` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x8247cb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x8247cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x8247cc` | **CBRANCH** | `` | `(ram, 0x8247c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x8247d2` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000003b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 37 | `0x8247d2` | **INT_2COMP** | `(unique, 0x1000003b, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 38 | `0x8247dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |