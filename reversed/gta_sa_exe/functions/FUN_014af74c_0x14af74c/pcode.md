# P-code Listing: `FUN_014af74c`

> **Function:** `FUN_014af74c` | **Entry:** `0x14af74c` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xd8182444, 4)` | — | — | Yes |
| `?` | `(const, 0x5cd96c24, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14af752` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14af759` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x14af75d` | **CBRANCH** | `` | `(ram, 0x14af7cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14af770` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xd8182444, 4), (stack, 0x4, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 4 | `0x14af779` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x14af77d` | **CBRANCH** | `` | `(ram, 0x14af781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14af784` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x14af784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x14af784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14af787` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x14af78a` | **CBRANCH** | `` | `(ram, 0x14af78e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14af791` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x14af791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x14af791` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14af79b` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned integer division |
| | | | | | |
| 15 | `0x14af7a0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 16 | `0x14af7a7` | **CBRANCH** | `` | `(ram, 0x14af7b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14af7a9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14af7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x14af7b7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2710, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 20 | `0x14af7b7` | **CBRANCH** | `` | `(ram, 0x14af7c0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14af7b9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14af7c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x14af7c4` | **CALLIND** | `` | `(const, 0x5cd96c24, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 24 | `0x14af7ca` | **BRANCH** | `` | `(ram, 0x14af75f, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x14af7cc` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 26 | `0x14af7cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x14af7d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_DIV** | Unsigned integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |