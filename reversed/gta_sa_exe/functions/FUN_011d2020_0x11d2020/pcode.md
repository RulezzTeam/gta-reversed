# P-code Listing: `FUN_011d2020`

> **Function:** `FUN_011d2020` | **Entry:** `0x11d2020` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `__memicmp` | `0x12aa594` | — | [method.md](../memicmp_0x12aa594/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d2026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11d202a` | **CBRANCH** | `` | `(ram, 0x11d2033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11d202c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11d202e` | **BRANCH** | `` | `(ram, 0x11d20cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x11d2033` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x11d2037` | **CBRANCH** | `` | `(ram, 0x11d2040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x11d2039` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x11d203b` | **BRANCH** | `` | `(ram, 0x11d20cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x11d2040` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x11d2043` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x11d2046` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x11d2049` | **CBRANCH** | `` | `(ram, 0x11d2056, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x11d204e` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x11d2054` | **BRANCH** | `` | `(ram, 0x11d2040, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x11d205a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 15 | `0x11d2069` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 16 | `0x11d207a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000085, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x11d207a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x11d207a` | **INT_SUB** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x11d207e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x11d2081` | **CBRANCH** | `` | `(ram, 0x11d2098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x11d2086` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x11d208f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x11d2092` | **CBRANCH** | `` | `(ram, 0x11d2098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x11d2094` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x11d2096` | **BRANCH** | `` | `(ram, 0x11d20cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x11d2098` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x11d209e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | Signed integer less-than (<) |
| 28 | `0x11d209e` | **CBRANCH** | `` | `(ram, 0x11d20a4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x11d209e` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 30 | `0x11d209e` | **CAST** | `(unique, 0x1000008d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x11d20a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x11d20a2` | **BRANCH** | `` | `(ram, 0x11d20cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x11d20a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x11d20a8` | **CBRANCH** | `` | `(ram, 0x11d20ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x11d20aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x11d20ac` | **BRANCH** | `` | `(ram, 0x11d20cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x11d20ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa594, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 38 | `0x11d20c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x11d20c4` | **CBRANCH** | `` | `(ram, 0x11d20ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x11d20c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x11d20c8` | **BRANCH** | `` | `(ram, 0x11d20cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x11d20ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x11d20cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x11d20cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |