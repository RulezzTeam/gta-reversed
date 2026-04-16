# P-code Listing: `FUN_006fde50`

> **Function:** `FUN_006fde50` | **Entry:** `0x6fde50` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074dbc0` | `0x74dbc0` | — | [method.md](../FUN_0074dbc0_0x74dbc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fde54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6fde56` | **CBRANCH** | `` | `(ram, 0x6fde78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fde5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6fde62` | **CBRANCH** | `` | `(ram, 0x6fde76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6fde67` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc81314, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 5 | `0x6fde67` | **CBRANCH** | `` | `(ram, 0x6fde72, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6fde6c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x4, 2), (ram, 0xc81314, 2)` | Signed integer less-than (<) |
| 7 | `0x6fde6c` | **CBRANCH** | `` | `(ram, 0x6fde72, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6fde6e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6fde70` | **BRANCH** | `` | `(ram, 0x6fde78, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x6fde72` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6fde74` | **BRANCH** | `` | `(ram, 0x6fde78, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x6fde76` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6fde78` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x6fde78` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x8, 1), (register, 0x0, 1), (register, 0x0, 1), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x6fde7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 16 | `0x6fde7b` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xc3ef60, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fde7b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000027, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6fde89` | **CALL** | `` | `(ram, 0x74dbc0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 19 | `0x6fde89` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6fde91` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6fde94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x6fde94` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |