# P-code Listing: `FUN_0148afec`

> **Function:** `FUN_0148afec` | **Entry:** `0x148afec` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100111b4, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148aff5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148aff9` | **CBRANCH** | `` | `(ram, 0x148b002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148affb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148b000` | **BRANCH** | `` | `(ram, 0x148b056, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x148b002` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148b00c` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 6 | `0x148b00c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x148b00c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x148b00c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x148b010` | **CBRANCH** | `` | `(ram, 0x148b030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x148b015` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 11 | `0x148b027` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100111b4, 4), (const, 0x10011354, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| 12 | `0x148b027` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x148b030` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 14 | `0x148b030` | **MULTIEQUAL** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (ram, 0x100111b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x148b030` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x148b034` | **CBRANCH** | `` | `(ram, 0x148b053, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x148b03c` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 18 | `0x148b03c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x148b03c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x148b03f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x148b03f` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x148b044` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 23 | `0x148b044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x148b044` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x148b04a` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 26 | `0x148b04a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x148b04a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x148b04d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x148b050` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x148b050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x148b050` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x148b050` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148b050` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x148b056` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x148b056` | **MULTIEQUAL** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (ram, 0x100111b4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x148b059` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x148b059` | **COPY** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |