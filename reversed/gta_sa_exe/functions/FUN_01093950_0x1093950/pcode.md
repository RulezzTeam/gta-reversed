# P-code Listing: `FUN_01093950`

> **Function:** `FUN_01093950` | **Entry:** `0x1093950` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093971` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x1093978` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153f978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x109397d` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x109397f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153f980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1093984` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1093986` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153f988, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x109398b` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x109398d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153f9a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1093992` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1093994` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153f9cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1093999` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x109399b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153f9e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x10939a0` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x10939a2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153f9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x10939a7` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x10939a9` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153fa08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x10939ae` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x10939b0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153fa1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x10939b5` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x10939b7` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153fa38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x10939bc` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x10939be` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153fa54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x10939c3` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x10939c5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x153fa60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x10939ca` | **BRANCH** | `` | `(ram, 0x10939e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x10939d5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x10939d9` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 27 | `0x10939d9` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0x153fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x10939e1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x10939e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x10939e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |