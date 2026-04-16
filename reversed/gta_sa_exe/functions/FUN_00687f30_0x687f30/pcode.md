# P-code Listing: `FUN_00687f30`

> **Function:** `FUN_00687f30` | **Entry:** `0x687f30` | **Total ops:** 522

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_00540720` | `0x540720` | — | [method.md](../FUN_00540720_0x540720/method.md) | No |
| `FUN_005407a0` | `0x5407a0` | — | [method.md](../FUN_005407a0_0x5407a0/method.md) | No |
| `FUN_00540770` | `0x540770` | — | [method.md](../FUN_00540770_0x540770/method.md) | No |
| `thunk_FUN_00401a35` | `0x540120` | — | [method.md](../thunk_FUN_00401a35_0x540120/method.md) | No |
| `FUN_00692610` | `0x692610` | — | [method.md](../FUN_00692610_0x692610/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `thunk_FUN_0156ff70` | `0x442020` | — | [method.md](../thunk_FUN_0156ff70_0x442020/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `thunk_FUN_0040593e` | `0x441e10` | — | [method.md](../thunk_FUN_0040593e_0x441e10/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_006923f0` | `0x6923f0` | — | [method.md](../FUN_006923f0_0x6923f0/method.md) | No |
| `FUN_00601390` | `0x601390` | — | [method.md](../FUN_00601390_0x601390/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_0061e0c0` | `0x61e0c0` | — | [method.md](../FUN_0061e0c0_0x61e0c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| float * | float | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687f30` | **COPY** | `(unique, 0x10000373, 4)` | `(unique, 0x10000377, 4)` | Direct copy/assignment of a value |
| 1 | `0x687f30` | **CAST** | `(unique, 0x10000377, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x687f45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x687f45` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x687f45` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x687f45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x687f45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x687f45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x687f4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x687f4e` | **CBRANCH** | `` | `(ram, 0x6883be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x687f56` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 11 | `0x687f56` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x687f56` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x687f56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x687f56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x687f56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x687f5f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 17 | `0x687f5f` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x687f5f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x687f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x687f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x687f5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x687f64` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x687f6d` | **INT2FLOAT** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 24 | `0x687f75` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 25 | `0x687f75` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x687f75` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x687f75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x687f75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x687f75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x687f7a` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x687f81` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (const, 0xfc, 4)` | Integer addition |
| 32 | `0x687f81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x687f81` | **CAST** | `(unique, 0x1000037b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 34 | `0x687f81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x687f87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x687f89` | **INT2FLOAT** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 37 | `0x687f8d` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000c6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x687f9b` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000b6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x687fa9` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c2, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x687fb1` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x687fb5` | **FLOAT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000da, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x687fb7` | **FLOAT_SQRT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e2, 4)` | Floating-point square root |
| | | | | | |
| 43 | `0x687fbd` | **CBRANCH** | `` | `(ram, 0x687fc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x687fbf` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x687fc7` | **BRANCH** | `` | `(ram, 0x687fe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x687fd5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000ea, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x687fd8` | **CBRANCH** | `` | `(ram, 0x687fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x687fda` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x687fe2` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x687fe2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x687fe2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100000ea, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x687fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x687fe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x687fe7` | **CBRANCH** | `` | `(ram, 0x6883be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x687fed` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| 56 | `0x687fed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x687fed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x687ff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x687ff2` | **CBRANCH** | `` | `(ram, 0x6883be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x687ffa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540720, 8)` | Direct function call |
| 61 | `0x687ffa` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x687ffa` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x687ffa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000c2, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x687ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000ce, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x687ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x687ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x687ffa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x687fff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x688001` | **CBRANCH** | `` | `(ram, 0x68828a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x688009` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407a0, 8)` | Direct function call |
| 71 | `0x688009` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x688009` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x688009` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x688009` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x688009` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x688009` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x688009` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x68800e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x688010` | **CBRANCH** | `` | `(ram, 0x68828a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x688018` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540770, 8)` | Direct function call |
| 81 | `0x688018` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x688018` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x688018` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x688018` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x688018` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x688018` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x688018` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x68801d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x68801f` | **CBRANCH** | `` | `(ram, 0x68828a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x688027` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540120, 8)` | Direct function call |
| 91 | `0x688027` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x688027` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x688027` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x688027` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x688027` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x688027` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x688027` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x68802c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x68802e` | **CBRANCH** | `` | `(ram, 0x68828a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x688035` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x692610, 8), (unique, 0x10000373, 4)` | Direct function call |
| 101 | `0x688035` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x688035` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x688035` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x688035` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x688035` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x688035` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x688035` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x68803d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x68803f` | **CBRANCH** | `` | `(ram, 0x68828a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x688047` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 111 | `0x688047` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x688047` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x688047` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x688047` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x688047` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x688047` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x688047` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x68804c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x68804e` | **CBRANCH** | `` | `(ram, 0x6881c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x688065` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 121 | `0x688065` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x688065` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x688065` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x688065` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x688065` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x688065` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x688065` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x68806a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x68806c` | **CBRANCH** | `` | `(ram, 0x6881c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x688073` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x442020, 8), (unique, 0x10000373, 4)` | Direct function call |
| 131 | `0x688073` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x688073` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x688073` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x688073` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x688073` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x688073` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x688073` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x68807b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x68807d` | **CBRANCH** | `` | `(ram, 0x68819c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x68808c` | **FLOAT_NEG** | `(unique, 0x10000136, 4)` | `(stack, 0xffffffffffffffec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 141 | `0x688096` | **CALL** | `(unique, 0x1000038b, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 142 | `0x688096` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x688096` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x688096` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x688096` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x688096` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000038b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x68809b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 148 | `0x68809b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 149 | `0x6880a1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 150 | `0x6880aa` | **CALL** | `(unique, 0x10000395, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 151 | `0x6880aa` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6880aa` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6880aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6880aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6880aa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000395, 10)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6880af` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 157 | `0x6880b3` | **CALLOTHER** | `(unique, 0x1000039f, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 158 | `0x6880b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6880bf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x6880c8` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 161 | `0x6880ca` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 162 | `0x6880d2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 163 | `0x6880d8` | **CALLOTHER** | `(unique, 0x100003a9, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 164 | `0x6880d8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6880de` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 166 | `0x6880ec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (unique, 0x10000373, 4), (unique, 0xa...` | Direct function call |
| 167 | `0x6880ec` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6880ec` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6880ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6880ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6880ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6880ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6880ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x6880f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x6880f6` | **CBRANCH** | `` | `(ram, 0x688100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x6880f8` | **COPY** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x6880fe` | **BRANCH** | `` | `(ram, 0x688104, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x688104` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x10000373, 4), (const, 0x14, 4)` | Integer addition |
| 179 | `0x688104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x688104` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000166, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x688104` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x68810b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x68810b` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 184 | `0x68810b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x68810e` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x10000373, 4), (const, 0x71c, 4)` | Integer addition |
| 186 | `0x68810e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x68810e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x688114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x68811a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 190 | `0x68811a` | **FLOAT_MULT** | `(unique, 0x10000206, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x68811c` | **FLOAT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x10000206, 4), (unique, 0x100001fa, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x68811e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x68811e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x688121` | **FLOAT_MULT** | `(unique, 0x10000212, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x688127` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x10000212, 4), (unique, 0x100001f2, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x688129` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x100001e6, 4), (unique, 0x1000016a, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x688133` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x688133` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 199 | `0x688133` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x688136` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x688136` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x688139` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x68813f` | **FLOAT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001be, 4)` | Floating-point addition |
| | | | | | |
| 204 | `0x688145` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x688145` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 206 | `0x688145` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x688148` | **FLOAT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100001b6, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x68814a` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(unique, 0x100001aa, 4), (unique, 0x1000016a, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x68814c` | **FLOAT_NEG** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 210 | `0x688154` | **CBRANCH** | `` | `(ram, 0x688192, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x688156` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x688158` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x68815b` | **CBRANCH** | `` | `(ram, 0x688160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x68815d` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x10000373, 4), (const, 0x4, 4)` | Integer addition |
| 215 | `0x68815d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x688160` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 217 | `0x688160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x688160` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x688160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x688163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x688165` | **CBRANCH** | `` | `(ram, 0x68816c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x688167` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 223 | `0x68816a` | **BRANCH** | `` | `(ram, 0x68816f, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x68816c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 225 | `0x68816f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x688171` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x688176` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 228 | `0x688176` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x688176` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x688176` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000182, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x688176` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001a2, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x688176` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x688176` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x688176` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x68817b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| | | | | | |
| 236 | `0x68817f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 237 | `0x688184` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 238 | `0x688188` | **CALLOTHER** | `(unique, 0x100003c7, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 239 | `0x688188` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x68818a` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x10000373, 4), (const, 0x55c, 4)` | Integer addition |
| 241 | `0x68818a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 242 | `0x68818a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 243 | `0x68818a` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x68818a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x68818a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x688190` | **BRANCH** | `` | `(ram, 0x68819c, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x688196` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x10000373, 4), (const, 0x55c, 4)` | Integer addition |
| 248 | `0x688196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 249 | `0x688196` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x688196` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x688196` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x68819c` | **MULTIEQUAL** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x68819c` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x68819c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x68819c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x68819c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x68819c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x68819c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x6881a8` | **CALL** | `` | `(ram, 0x6923f0, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 260 | `0x6881a8` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6881a8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6881a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6881a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6881a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6881a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6881a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x6881ad` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x10000373, 4), (const, 0x480, 4)` | Integer addition |
| 268 | `0x6881ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x6881ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6881b3` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 271 | `0x6881b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x6881b3` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6881b3` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6881b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x6881c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 276 | `0x6881c0` | **COPY** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4)` | Direct copy/assignment of a value |
| 277 | `0x6881c0` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x6881c3` | **MULTIEQUAL** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6881c3` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6881c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6881c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6881c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6881c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6881c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x6881cf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 286 | `0x6881d2` | **CBRANCH** | `` | `(ram, 0x688251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x6881dd` | **FLOAT_NEG** | `(unique, 0x1000024e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 288 | `0x6881e7` | **CALL** | `(unique, 0x100003dd, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 289 | `0x6881e7` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6881e7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6881e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6881e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6881e7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6881ec` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 295 | `0x6881ec` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 296 | `0x6881f2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 297 | `0x6881fb` | **CALL** | `(unique, 0x100003e7, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 298 | `0x6881fb` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6881fb` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6881fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6881fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6881fb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x688200` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x10000373, 4), (const, 0x55c, 4)` | Integer addition |
| 304 | `0x688200` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 305 | `0x688200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 306 | `0x688200` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x688200` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x688200` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x68820b` | **CALLOTHER** | `(unique, 0x100003f5, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 310 | `0x68820b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x688214` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x68821d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 313 | `0x68821f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 314 | `0x688229` | **CALLOTHER** | `(unique, 0x100003ff, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 315 | `0x688229` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x68822f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 317 | `0x68823d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (unique, 0x10000373, 4), (unique, 0xa...` | Direct function call |
| 318 | `0x68823d` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x68823d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x68823d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x68823d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x68823d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x68823d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x68823d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x688245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x688247` | **CBRANCH** | `` | `(ram, 0x688251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x688249` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x688251` | **MULTIEQUAL** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x688251` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x688251` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x688251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x688251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x688251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x688255` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x10000373, 4), (const, 0x480, 4)` | Integer addition |
| 335 | `0x688255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 336 | `0x688255` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x68825f` | **FLOAT_NEG** | `(unique, 0x10000282, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 338 | `0x688269` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 339 | `0x688269` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 340 | `0x688269` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x688269` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x688269` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x68826c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x68827c` | **CALL** | `` | `(ram, 0x6923f0, 8), (const, 0x0, 4), (unique, 0x10000282, 4)` | Direct function call |
| 345 | `0x68827c` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x68827c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x68827c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x68827c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000282, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x68827c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x68827c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x68827c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x688287` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 353 | `0x688287` | **COPY** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4)` | Direct copy/assignment of a value |
| 354 | `0x688287` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x68828a` | **MULTIEQUAL** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x68828a` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x68828a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x68828a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x688290` | **CALL** | `` | `(ram, 0x601390, 8)` | Direct function call |
| 360 | `0x688290` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x688290` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x688290` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x688290` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x68829b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 365 | `0x68829b` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x68829b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x68829b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x68829b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x6882a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x6882a2` | **CBRANCH** | `` | `(ram, 0x68832c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x6882ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 372 | `0x6882ae` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6882ae` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6882ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6882ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x6882b3` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 377 | `0x6882b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x6882b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x6882b6` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 380 | `0x6882b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x6882b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x6882b9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 383 | `0x6882bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000029e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 384 | `0x6882bb` | **INT_AND** | `(unique, 0x1000029e, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 385 | `0x6882bd` | **CBRANCH** | `` | `(ram, 0x68832c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x6882cb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 387 | `0x6882ce` | **CBRANCH** | `` | `(ram, 0x6883be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x6882da` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x10000373, 4), (const, 0x18, 4)` | Integer addition |
| 389 | `0x6882da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x6882da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x6882e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 392 | `0x6882e3` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6882e3` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6882e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6882e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x6882e8` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 397 | `0x6882e8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x6882e8` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 399 | `0x6882e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 400 | `0x6882e8` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6882e8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6882e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x6882ec` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x10000373, 4), (const, 0x480, 4)` | Integer addition |
| 404 | `0x6882ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 405 | `0x6882ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x6882f2` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 407 | `0x6882f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 408 | `0x6882f2` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6882f2` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6882f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x688302` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x688307` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x68830f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x688317` | **CALL** | `` | `(ram, 0x600f70, 8), (unique, 0x7600, 4)` | Direct function call |
| 415 | `0x688317` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x688317` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x688317` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7600, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x688317` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x688317` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x68831e` | **CALL** | `` | `(ram, 0x61e0c0, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 421 | `0x68831e` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x68831e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x68831e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x68831e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x688329` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 426 | `0x688329` | **COPY** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4)` | Direct copy/assignment of a value |
| 427 | `0x688329` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x68832c` | **MULTIEQUAL** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x68832c` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x68832c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x68832c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x68832e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407a0, 8)` | Direct function call |
| 433 | `0x68832e` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x68832e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x68832e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x68832e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x68833d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x688341` | **CBRANCH** | `` | `(ram, 0x68837b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x688343` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 440 | `0x688346` | **CBRANCH** | `` | `(ram, 0x6883be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x68834d` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000373, 4), (const, 0x4d4, 4)` | Integer addition |
| 442 | `0x68834d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 443 | `0x68834d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x688353` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x10000373, 4), (const, 0x18, 4)` | Integer addition |
| 445 | `0x688353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x688353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x68835b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 448 | `0x68835b` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x68835b` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x68835b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x68835b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x688363` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 453 | `0x688363` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x688363` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 455 | `0x688363` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 456 | `0x688363` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x688363` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x688363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x688367` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x10000373, 4), (const, 0x480, 4)` | Integer addition |
| 460 | `0x688367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x688367` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x68836d` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 463 | `0x68836d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fc0000...` | Store value to memory address |
| 464 | `0x68836d` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x68836d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x68836d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x688374` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x688379` | **BRANCH** | `` | `(ram, 0x6883b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 469 | `0x68837b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 470 | `0x68837e` | **CBRANCH** | `` | `(ram, 0x6883be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x688386` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x10000373, 4), (const, 0x4d4, 4)` | Integer addition |
| 472 | `0x688386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 473 | `0x688386` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x68838c` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000373, 4), (const, 0x18, 4)` | Integer addition |
| 475 | `0x68838c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x68838c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x688394` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 478 | `0x688394` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x688394` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x688394` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x688394` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x68839c` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 483 | `0x68839c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x68839c` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 485 | `0x68839c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 486 | `0x68839c` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x68839c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x68839c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x6883a0` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x10000373, 4), (const, 0x480, 4)` | Integer addition |
| 490 | `0x6883a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 491 | `0x6883a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x6883a6` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 493 | `0x6883a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fc0000...` | Store value to memory address |
| 494 | `0x6883a6` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6883a6` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6883a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x6883ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x6883b2` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x10000373, 4), (const, 0x534, 4)` | Integer addition |
| 499 | `0x6883b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 500 | `0x6883b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6883b2` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6883b2` | **MULTIEQUAL** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6883b2` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6883b2` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6883b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x6883b8` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x10000373, 4), (const, 0x538, 4)` | Integer addition |
| 507 | `0x6883b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 508 | `0x6883b8` | **INDIRECT** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6883b8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6883b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x6883be` | **MULTIEQUAL** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4), (ram, 0x8d2ff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x6883be` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x6883c4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 514 | `0x6883c4` | **COPY** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4)` | Direct copy/assignment of a value |
| 515 | `0x6883c4` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 516 | `0x6883c4` | **COPY** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4)` | Direct copy/assignment of a value |
| 517 | `0x6883c4` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 518 | `0x6883c4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 519 | `0x6883c4` | **COPY** | `(ram, 0x8d2ff0, 4)` | `(ram, 0x8d2ff0, 4)` | Direct copy/assignment of a value |
| 520 | `0x6883c4` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 521 | `0x6883c4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |