# P-code Listing: `FUN_014849bc`

> **Function:** `FUN_014849bc` | **Entry:** `0x14849bc` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011034, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011030, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001102c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14849c2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14849c9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011034, 4)` | Indirect (virtual/computed) function call |
| 2 | `0x14849c9` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14849c9` | **INDIRECT** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14849c9` | **INDIRECT** | `(ram, 0x10011034, 4)` | `(ram, 0x10011034, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14849c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14849d4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14849e1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011030, 4), (register, 0x0, 4), (const, 0x1004,...` | Indirect (virtual/computed) function call |
| 8 | `0x14849e1` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14849e1` | **INDIRECT** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14849e1` | **INDIRECT** | `(ram, 0x10011034, 4)` | `(ram, 0x10011034, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14849e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14849e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x14849e9` | **CBRANCH** | `` | `(ram, 0x1484a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14849eb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14849f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14849f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x14849f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x14849f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x14849f9` | **CBRANCH** | `` | `(ram, 0x1484a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14849fe` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x1484a07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 22 | `0x1484a07` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x1484a0d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 24 | `0x1484a0d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 25 | `0x1484a17` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1484a1d` | **BRANCH** | `` | `(ram, 0x14849f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1484a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x1484a1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1484a23` | **CBRANCH** | `` | `(ram, 0x1484a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1484a25` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001102c, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x1484a25` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1484a25` | **INDIRECT** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1484a25` | **INDIRECT** | `(ram, 0x10011034, 4)` | `(ram, 0x10011034, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1484a25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1484a2e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 36 | `0x1484a2e` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1484a2e` | **MULTIEQUAL** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4), (ram, 0x10011030, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1484a2e` | **MULTIEQUAL** | `(ram, 0x10011034, 4)` | `(ram, 0x10011034, 4), (ram, 0x10011034, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1484a2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1484a34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x1484a34` | **COPY** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4)` | Direct copy/assignment of a value |
| 42 | `0x1484a34` | **COPY** | `(ram, 0x10011030, 4)` | `(ram, 0x10011030, 4)` | Direct copy/assignment of a value |
| 43 | `0x1484a34` | **COPY** | `(ram, 0x10011034, 4)` | `(ram, 0x10011034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |