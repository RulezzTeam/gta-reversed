# P-code Listing: `FUN_01089c00`

> **Function:** `FUN_01089c00` | **Entry:** `0x1089c00` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01089ad0` | `0x1089ad0` | — | [method.md](../FUN_01089ad0_0x1089ad0/method.md) | No |
| `FUN_01089da0` | `0x1089da0` | — | [method.md](../FUN_01089da0_0x1089da0/method.md) | No |
| `FUN_01089e50` | `0x1089e50` | — | [method.md](../FUN_01089e50_0x1089e50/method.md) | No |
| `FUN_01089f60` | `0x1089f60` | — | [method.md](../FUN_01089f60_0x1089f60/method.md) | No |
| `FUN_0108a030` | `0x108a030` | — | [method.md](../FUN_0108a030_0x108a030/method.md) | No |
| `FUN_0108a0f0` | `0x108a0f0` | — | [method.md](../FUN_0108a0f0_0x108a0f0/method.md) | No |
| `FUN_0108a160` | `0x108a160` | — | [method.md](../FUN_0108a160_0x108a160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1089c06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1089c0a` | **CBRANCH** | `` | `(ram, 0x1089c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1089c0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1089c11` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1089c1a` | **CALL** | `` | `(ram, 0x1089ad0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x1089c25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x1089c3d` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 7 | `0x1089c4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1089c66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089da0, 8), (unique, 0x17200, 4), (stack, 0x8, 4...` | Direct function call |
| | | | | | |
| 9 | `0x1089c6e` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x1089c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x1089c95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089e50, 8), (unique, 0x17200, 4), (stack, 0x8, 4...` | Direct function call |
| | | | | | |
| 12 | `0x1089c9d` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1089ca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x1089cc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089f60, 8), (unique, 0x17200, 4), (stack, 0x8, 4...` | Direct function call |
| | | | | | |
| 15 | `0x1089ccc` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x1089cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x1089cf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a030, 8), (unique, 0x17200, 4), (stack, 0x8, 4...` | Direct function call |
| | | | | | |
| 18 | `0x1089cfb` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x1089d04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x1089d1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a0f0, 8), (unique, 0x17200, 4), (stack, 0x8, 4...` | Direct function call |
| | | | | | |
| 21 | `0x1089d27` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x1089d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x1089d4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a160, 8), (unique, 0x17200, 4), (stack, 0x8, 4...` | Direct function call |
| | | | | | |
| 24 | `0x1089d53` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x1089d55` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1089d5a` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1089d5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1089d61` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x1089d63` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1089d68` | **BRANCH** | `` | `(ram, 0x1089d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x1089d6a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1089d6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1089d72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |