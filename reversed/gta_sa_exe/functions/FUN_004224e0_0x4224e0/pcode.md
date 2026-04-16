# P-code Listing: `FUN_004224e0`

> **Function:** `FUN_004224e0` | **Entry:** `0x4224e0` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4224e4` | **FLOAT_LESS** | `(unique, 0x10000100, 1)` | `(unique, 0x10000101, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x4224ef` | **CBRANCH** | `` | `(ram, 0x422504, 1), (unique, 0x10000100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4224ef` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x4224f1` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000101, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x42250c` | **FLOAT_LESS** | `(unique, 0x10000105, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000010a, 4)` | Floating-point less-than |
| | | | | | |
| 5 | `0x42250f` | **CBRANCH** | `` | `(ram, 0x422524, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x42250f` | **MULTIEQUAL** | `(unique, 0x1000010a, 4)` | `(unique, 0x100000a4, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x422511` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000010a, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x422524` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010a, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 9 | `0x42252f` | **CBRANCH** | `` | `(ram, 0x422533, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x422531` | **FLOAT_NEG** | `(unique, 0x10000018, 4)` | `(unique, 0x1000010a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 11 | `0x422533` | **MULTIEQUAL** | `(unique, 0x10000014, 4)` | `(unique, 0x1000010a, 4), (unique, 0x10000018, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x422533` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000014, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x422541` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x422544` | **CBRANCH** | `` | `(ram, 0x42254e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x422548` | **COPY** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x42254e` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x422552` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x422558` | **FLOAT_DIV** | `(unique, 0x10000060, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000088, 4)` | Floating-point division |
| | | | | | |
| 19 | `0x422560` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(const, 0x3f800000, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x422564` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x422566` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x422578` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000088, 4), (unique, 0x10000028, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x42257b` | **CBRANCH** | `` | `(ram, 0x422582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x42257d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 25 | `0x422581` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 26 | `0x422582` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000070, 4)` | P-code operation |
| | | | | | |
| 27 | `0x422586` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |