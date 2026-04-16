# P-code Listing: `FUN_0072d970`

> **Function:** `FUN_0072d970` | **Entry:** `0x72d970` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072d850` | `0x72d850` | — | [method.md](../FUN_0072d850_0x72d850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| short * | short | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d980` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72d984` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc87ac8, 4)` | Signed integer less-than (<) |
| 2 | `0x72d984` | **CBRANCH** | `` | `(ram, 0x72d9da, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x72d992` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc81f60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x72d997` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xc87ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x72d99b` | **BRANCH** | `` | `(ram, 0x72d9a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x72d9a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x72d9a0` | **MULTIEQUAL** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (ram, 0xc87ac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x72d9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x72d9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x72d9b0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72d850, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 11 | `0x72d9b0` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x72d9b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x72d9b7` | **CBRANCH** | `` | `(ram, 0x72d9c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x72d9b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 15 | `0x72d9b9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x72d9bc` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x72d9c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x72d9c4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x72d9c7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x72d9c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x72d9cc` | **CBRANCH** | `` | `(ram, 0x72d9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x72d9ce` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x72d9d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x72d9d9` | **COPY** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x72d9dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x72d9e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x72d9e3` | **COPY** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |