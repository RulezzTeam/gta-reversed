# P-code Listing: `FUN_01132eb0`

> **Function:** `FUN_01132eb0` | **Entry:** `0x1132eb0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01132e50` | `0x1132e50` | — | [method.md](../FUN_01132e50_0x1132e50/method.md) | No |
| `FUN_0115d944` | `0x115d944` | — | [method.md](../FUN_0115d944_0x115d944/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1132ebe` | **CALL** | `(unique, 0x100000b3, 10)` | `(ram, 0x1132e50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x1132ebe` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1132ebe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1132ec6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4 | `0x1132ecf` | **COPY** | `(stack, 0xffffffffffffffec, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1132ed9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1132ee0` | **BRANCH** | `` | `(ram, 0x1132eeb, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1132ee5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x1132eeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (unique, 0x1000004a, 8)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1132eeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1132ef1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 11 | `0x1132ef1` | **CBRANCH** | `` | `(ram, 0x1132f15, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1132ef9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 13 | `0x1132ef9` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x1132ef9` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x1132ef9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1132efc` | **FLOAT_SUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 17 | `0x1132f05` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 18 | `0x1132f05` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 19 | `0x1132f05` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x1132f05` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1132f08` | **FLOAT_SUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x1132f0b` | **FLOAT_MULT** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000005a, 8), (unique, 0x1000002a, 8)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x1132f0d` | **FLOAT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000003a, 8), (stack, 0xffffffffffffffec, 8)` | Floating-point addition |
| | | | | | |
| 24 | `0x1132f15` | **INT2FLOAT** | `(unique, 0x1000007a, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 25 | `0x1132f1e` | **FLOAT_DIV** | `(unique, 0x1000008a, 8)` | `(stack, 0xffffffffffffffec, 8), (unique, 0x1000007a, 8)` | Floating-point division |
| | | | | | |
| 26 | `0x1132f27` | **CALL** | `` | `(ram, 0x115d944, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 27 | `0x1132f27` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1132f32` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x1132f32` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |