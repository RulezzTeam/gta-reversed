# P-code Listing: `FUN_014a1dfc`

> **Function:** `FUN_014a1dfc` | **Entry:** `0x14a1dfc` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `?` | `(const, 0x448d5220, 4)` | — | — | Yes |
| `?` | `(const, 0x24548d56, 4)` | — | — | Yes |
| `_sprintf` | `0x14b01fb` | — | [method.md](../sprintf_0x14b01fb/method.md) | No |
| `?` | `(const, 0x4244cd8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a1e02` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14a1e0d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14a1e13` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4), (const, 0x0, 4), (unique, 0x6600,...` | Indirect (virtual/computed) function call |
| 3 | `0x14a1e13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14a1e21` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x448d5220, 4), (const, 0x3100, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 5 | `0x14a1e21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14a1e2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14a1e2e` | **CBRANCH** | `` | `(ram, 0x14a1e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14a1e33` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| | | | | | |
| 9 | `0x14a1e39` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 10 | `0x14a1e39` | **CBRANCH** | `` | `(ram, 0x14a1e43, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14a1e3e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 12 | `0x14a1e41` | **BRANCH** | `` | `(ram, 0x14a1e71, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x14a1e47` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x24548d56, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x14a1e47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14a1e47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x14a1e50` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 17 | `0x14a1e50` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 18 | `0x14a1e50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x14a1e50` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14a1e55` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x14a1e55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14a1e55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14a1e69` | **CALL** | `` | `(ram, 0x14b01fb, 8), (stack, 0x4, 4), (const, 0x4161d4, 4...` | Direct function call |
| 24 | `0x14a1e69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14a1e69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x14a1e71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x14a1e71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14a1e71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x14a1e75` | **CBRANCH** | `` | `(ram, 0x14a1e81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x14a1e7b` | **CALLIND** | `` | `(const, 0x4244cd8, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x14a1e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14a1e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x14a1e81` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14a1e87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |