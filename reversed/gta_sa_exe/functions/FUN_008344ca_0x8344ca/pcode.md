# P-code Listing: `FUN_008344ca`

> **Function:** `FUN_008344ca` | **Entry:** `0x8344ca` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858054` | — | — | No |
| `_atol` | `0x822506` | — | [method.md](../atol_0x822506/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| long | long | — |
| int | int | — |
| typedef LCID DWORD | typedef LCID DWORD | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8344d5` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x8344d8` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x8344e1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x8344ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858054, 8), (stack, 0x4, 4), (const, 0x1004, 4), ...` | Direct function call |
| 4 | `0x8344ed` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x8344ed` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8344ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x8344f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x8344f5` | **CBRANCH** | `` | `(ram, 0x8344fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x8344f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x8344fa` | **BRANCH** | `` | `(ram, 0x834506, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x8344fc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x834500` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822506, 8), (unique, 0x6600, 4)` | Direct function call |
| 13 | `0x834500` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x834500` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x834500` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x834506` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x834506` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x834512` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x834512` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |