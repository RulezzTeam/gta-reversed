# P-code Listing: `FUN_00488780`

> **Function:** `FUN_00488780` | **Entry:** `0x488780` | **Total ops:** 271

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00739de0` | `0x739de0` | — | [method.md](../FUN_00739de0_0x739de0/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00485ef0` | `0x485ef0` | — | [method.md](../FUN_00485ef0_0x485ef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48878a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x48878c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x72e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x488798` | **CBRANCH** | `` | `(ram, 0x488814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x48879e` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4887a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x4887a2` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffff90, 4)` | Direct function call |
| 6 | `0x4887a2` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4887a2` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4887a2` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4887a2` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4887a2` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4887a2` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4887a2` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4887a2` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4887a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4887a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4887a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4887a2` | **COPY** | `(unique, 0x1000037c, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 18 | `0x4887a2` | **COPY** | `(unique, 0x10000380, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4887ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4887d1` | **CBRANCH** | `` | `(ram, 0x48881d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4887d3` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4887e1` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4887e9` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4887ed` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4887f3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c80, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x4887f6` | **CBRANCH** | `` | `(ram, 0x488806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4887f6` | **COPY** | `(unique, 0x10000384, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 28 | `0x4887f6` | **COPY** | `(unique, 0x10000390, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4887fe` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x488802` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x488819` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x48881b` | **BRANCH** | `` | `(ram, 0x4887a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x488823` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x488827` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 35 | `0x488827` | **COPY** | `(unique, 0x1000038c, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 36 | `0x488827` | **COPY** | `(unique, 0x10000398, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x48882b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000038c, 4), (unique, 0x10000384, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x48882b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000398, 4), (unique, 0x10000390, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x48882b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x48882b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x48882b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x48882b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x488843` | **CALL** | `(unique, 0x1000039c, 10)` | `(ram, 0x53cbe0, 8), (ram, 0xa43c78, 4), (ram, 0xa43c7c, 4...` | Direct function call |
| 44 | `0x488843` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x488843` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x488843` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x488843` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x488843` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x488843` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x488843` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x488843` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x488843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x488843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x488843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x488843` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x488848` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 57 | `0x488848` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 58 | `0x488851` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 59 | `0x488851` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 60 | `0x48885c` | **CBRANCH** | `` | `(ram, 0x488873, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x488860` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 62 | `0x488860` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 63 | `0x488860` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x488866` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 65 | `0x488866` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 66 | `0x488871` | **CBRANCH** | `` | `(ram, 0x488860, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x488873` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 68 | `0x488873` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x48887b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 70 | `0x48887e` | **CBRANCH** | `` | `(ram, 0x488893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x488880` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 72 | `0x488880` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 73 | `0x488880` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x488886` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| | | | | | |
| 75 | `0x48888e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 76 | `0x488891` | **CBRANCH** | `` | `(ram, 0x488880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x488893` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x488895` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x488897` | **CALLOTHER** | `(unique, 0x100003a6, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 80 | `0x488897` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x488899` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x4, 4)` | P-code operation |
| 82 | `0x488899` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x48889d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| | | | | | |
| 84 | `0x4888a1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 85 | `0x4888a3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 86 | `0x4888a9` | **CALLOTHER** | `(unique, 0x100003b0, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 87 | `0x4888a9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4888ab` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x4, 4)` | P-code operation |
| 89 | `0x4888ab` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x4888af` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 91 | `0x4888b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 92 | `0x4888b5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| 93 | `0x4888b5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 94 | `0x4888b9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 95 | `0x4888bd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000037c, 4)` | P-code operation |
| 96 | `0x4888bd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 97 | `0x4888c1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 98 | `0x4888c9` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0x10000380, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x4888d5` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x1000037c, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x4888dd` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000380, 4)` | Floating-point subtraction |
| | | | | | |
| 101 | `0x4888ef` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (unique, 0x1000037c, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x4888fb` | **FLOAT_SUB** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000380, 4)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x48890f` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000f6, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x488913` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x488915` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000d2, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x488917` | **FLOAT_SQRT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000b6, 4)` | Floating-point square root |
| | | | | | |
| 107 | `0x488925` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012a, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x48892d` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x10000116, 4), (unique, 0x10000116, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x488931` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000156, 4), (unique, 0x10000142, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x488933` | **FLOAT_SQRT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014a, 4)` | Floating-point square root |
| | | | | | |
| 111 | `0x488940` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x488940` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x488940` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x488940` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x488940` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x488940` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x488940` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x488940` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x488940` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x488940` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x488940` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x488940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000082, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x488940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000f6, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x488940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000116, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x488940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000012a, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x488940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x488940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x488940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x488942` | **CBRANCH** | `` | `(ram, 0x488a97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x488948` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x48894e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x739de0, 8), (register, 0x1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 132 | `0x48894e` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x48894e` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x48894e` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x48894e` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x48894e` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x48894e` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x48894e` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x48894e` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x48894e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x48894e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x48894e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x488956` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x488958` | **CBRANCH** | `` | `(ram, 0x488a8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x488962` | **FLOAT_SUB** | `(unique, 0x10000176, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000037c, 4)` | Floating-point subtraction |
| | | | | | |
| 146 | `0x48896e` | **FLOAT_SUB** | `(unique, 0x10000182, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000380, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x48897a` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 148 | `0x488982` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 149 | `0x488986` | **FLOAT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x100001ca, 4), (unique, 0x1000018e, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x488988` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000196, 4), (const, 0x0, 4)` | Floating-point less-than |
| 151 | `0x488988` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000196, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 152 | `0x488990` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x488993` | **CBRANCH** | `` | `(ram, 0x48899f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x488995` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x48899d` | **BRANCH** | `` | `(ram, 0x4889bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x48899f` | **FLOAT_SQRT** | `(unique, 0x1000019e, 4)` | `(unique, 0x10000196, 4)` | Floating-point square root |
| | | | | | |
| 157 | `0x4889a1` | **FLOAT_DIV** | `(unique, 0x100001a2, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000019e, 4)` | Floating-point division |
| | | | | | |
| 158 | `0x4889ab` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100001a2, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x4889b5` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100001a2, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x4889bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4889bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4889c1` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x10000182, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x4889c9` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0x10000176, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x4889cd` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001de, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x4889cf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001e6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 166 | `0x4889da` | **CBRANCH** | `` | `(ram, 0x488a8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4889e0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e6, 4), (unique, 0x100000be, 4)` | Floating-point less-than |
| 168 | `0x4889e0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001e6, 4), (unique, 0x100000be, 4)` | Floating-point equality comparison |
| | | | | | |
| 169 | `0x4889e6` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x4889e9` | **CBRANCH** | `` | `(ram, 0x488a8c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x4889f3` | **FLOAT_MULT** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 172 | `0x4889fb` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 173 | `0x4889ff` | **FLOAT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x1000024e, 4), (unique, 0x10000212, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x488a01` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 175 | `0x488a01` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000021a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 176 | `0x488a09` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x488a0c` | **CBRANCH** | `` | `(ram, 0x488a18, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x488a0e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x488a16` | **BRANCH** | `` | `(ram, 0x488a34, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x488a18` | **FLOAT_SQRT** | `(unique, 0x10000222, 4)` | `(unique, 0x1000021a, 4)` | Floating-point square root |
| | | | | | |
| 181 | `0x488a1a` | **FLOAT_DIV** | `(unique, 0x10000226, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000222, 4)` | Floating-point division |
| | | | | | |
| 182 | `0x488a24` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000226, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x488a2e` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000226, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x488a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x488a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x488a3a` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x10000182, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x488a42` | **FLOAT_MULT** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000176, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x488a46` | **FLOAT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x1000027a, 4), (unique, 0x10000262, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x488a48` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000026a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 190 | `0x488a53` | **CBRANCH** | `` | `(ram, 0x488a8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x488a55` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000026a, 4), (unique, 0x10000152, 4)` | Floating-point less-than |
| 192 | `0x488a55` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000026a, 4), (unique, 0x10000152, 4)` | Floating-point equality comparison |
| | | | | | |
| 193 | `0x488a5b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x488a5e` | **CBRANCH** | `` | `(ram, 0x488a8c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x488a64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x488a66` | **CBRANCH** | `` | `(ram, 0x488a86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x488a6c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 198 | `0x488a75` | **CBRANCH** | `` | `(ram, 0x488a8c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x488a7b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffb...` | Floating-point less-than |
| 200 | `0x488a7b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffb...` | Floating-point equality comparison |
| | | | | | |
| 201 | `0x488a81` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x488a84` | **CBRANCH** | `` | `(ram, 0x488a8c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x488a86` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x488a88` | **BRANCH** | `` | `(ram, 0x488a8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x488a8c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x488a8c` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x488a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x488a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x488a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x488a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x488a8d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (const, 0x64, 2)` | Unsigned integer less-than (<) |
| 212 | `0x488a8d` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 213 | `0x488a91` | **CBRANCH** | `` | `(ram, 0x488940, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x488a97` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x488a97` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x488a97` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x488a97` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x488a97` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x488a97` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x488a97` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x488a97` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x488a97` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x488aa2` | **CALL** | `` | `(ram, 0x4859d0, 8), (register, 0xc, 1)` | Direct function call |
| 224 | `0x488aa2` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x488aa2` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x488aa2` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x488aa2` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x488aa2` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x488aa2` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x488aa2` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x488aa2` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x488aaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x488ab5` | **CBRANCH** | `` | `(ram, 0x488b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x488abf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x488ac5` | **CBRANCH** | `` | `(ram, 0x488adb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x488acc` | **FLOAT_ADD** | `(unique, 0x100002b6, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 237 | `0x488ad0` | **FLOAT_MULT** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002b6, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x488ad9` | **BRANCH** | `` | `(ram, 0x488ae0, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x488adb` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x488ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100002ba, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x488af2` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 242 | `0x488af2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x488af2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x488af6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 245 | `0x488afa` | **CALL** | `` | `(ram, 0x485ef0, 8), (register, 0x4, 4), (unique, 0x100003...` | Direct function call |
| 246 | `0x488afa` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x488afa` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x488afa` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x488afa` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x488afa` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x488afa` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x488afa` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x488afa` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x488b02` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x488b02` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x488b02` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x488b02` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x488b02` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x488b02` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x488b02` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x488b02` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x488b3e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 263 | `0x488b3e` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 264 | `0x488b3e` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 265 | `0x488b3e` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 266 | `0x488b3e` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 267 | `0x488b3e` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 268 | `0x488b3e` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 269 | `0x488b3e` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 270 | `0x488b3e` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |