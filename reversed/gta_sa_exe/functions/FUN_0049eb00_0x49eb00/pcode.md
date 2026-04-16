# P-code Listing: `FUN_0049eb00`

> **Function:** `FUN_0049eb00` | **Entry:** `0x49eb00` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_00706f60` | `0x706f60` | — | [method.md](../FUN_00706f60_0x706f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float * | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49eb0a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d230, 8)` | Direct function call |
| 1 | `0x49eb0a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x49eb0a` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x49eb0a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x49eb0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x49eb0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x49eb0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x49eb0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x49eb11` | **CBRANCH** | `` | `(ram, 0x49edfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x49eb1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x49eb1e` | **CBRANCH** | `` | `(ram, 0x49eb25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x49eb20` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x49eb20` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x49eb23` | **BRANCH** | `` | `(ram, 0x49eb2a, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x49eb25` | **PTRSUB** | `(unique, 0x100003a3, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x49eb25` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x49eb2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 17 | `0x49eb2a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x49eb31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 19 | `0x49eb31` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x49eb33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x49eb33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x49eb36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x49eb36` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 24 | `0x49eb36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x49eb39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x49eb39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x49eb3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x49eb3c` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 29 | `0x49eb3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x49eb41` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x49eb45` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c1, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x49eb47` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x100000b1, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x49eb4b` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a1, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x49eb4d` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000085, 4), (unique, 0x1000006d, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x49eb5b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000079, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 36 | `0x49eb60` | **CBRANCH** | `` | `(ram, 0x49edfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x49eb86` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f000000, 4), (const, 0x0, ...` | Direct function call |
| 38 | `0x49eb86` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x49eb86` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x49eb86` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x49eb86` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x49eb86` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x49eb86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x49eb95` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 45 | `0x49eb95` | **CBRANCH** | `` | `(ram, 0x49eca2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x49eba0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 47 | `0x49eba0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x49eba0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x49eba0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x49eba0` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x49eba0` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x49eba0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x49eba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x49eba0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x49eba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x49eba0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x49eba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x49eba0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x49eba0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x49ebab` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 61 | `0x49ebb1` | **INT2FLOAT** | `(unique, 0x1000012d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 62 | `0x49ebb5` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x1000012d, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x49ebbb` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000119, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x49ebc1` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x49ebcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x49ebcd` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x49ebd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x49ebd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x49ebda` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x49ebe4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x49ebe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x49ebe7` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x49ebf1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 74 | `0x49ebf1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x49ebf1` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x49ebf1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000135, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x49ebf1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000141, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49ebf1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000014d, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x49ebf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000121, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x49ebfc` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 81 | `0x49ec02` | **INT2FLOAT** | `(unique, 0x1000017d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 82 | `0x49ec06` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x1000017d, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x49ec0c` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000165, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x49ec0e` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x49ec14` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x1000016d, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x49ec1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 87 | `0x49ec1c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x49ec1c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x49ec1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000171, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x49ec1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x49ec1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x49ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x49ec27` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 94 | `0x49ec2d` | **INT2FLOAT** | `(unique, 0x100001a9, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 95 | `0x49ec31` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x100001a9, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x49ec37` | **FLOAT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000191, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x49ec39` | **FLOAT_SUB** | `(unique, 0x10000199, 4)` | `(unique, 0x10000195, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x49ec3f` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000199, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x49ec47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 100 | `0x49ec47` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x49ec47` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x49ec47` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x49ec47` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000019d, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x49ec47` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x49ec47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x49ec52` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 107 | `0x49ec67` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x49ec6f` | **INT2FLOAT** | `(unique, 0x100001ed, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 109 | `0x49ec73` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x49ec7a` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001ed, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x49ec82` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d5, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x49ec84` | **FLOAT_SUB** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d9, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x49ec8a` | **FLOAT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001dd, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x49ec92` | **CALL** | `` | `(ram, 0x4aa440, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 115 | `0x49ec92` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x49ec92` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x49ec92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x49ec92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x49ec92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001e1, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x49ec92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x49ec97` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 122 | `0x49ec97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x49ec98` | **CBRANCH** | `` | `(ram, 0x49eba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x49eca2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 125 | `0x49eca2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x49eca2` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x49eca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x49eca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x49eca2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x49eca4` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x49ecaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x49ecaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x49ecad` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x49ecb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x49ecb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x49ecb6` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x49ecc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 138 | `0x49ecc2` | **FLOAT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x10000205, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x49ecc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x49ecc8` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x10000229, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 141 | `0x49ecc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x49ecd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x49ecd3` | **FLOAT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 144 | `0x49ecd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x49ecda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 146 | `0x49ecda` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x49ecda` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x49ecda` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000219, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x49ecda` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000241, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x49ecda` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000025d, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x49ecda` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x49ecda` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x49ecda` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000251, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x49ecda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x49ece5` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 156 | `0x49eceb` | **INT2FLOAT** | `(unique, 0x10000291, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 157 | `0x49ecef` | **FLOAT_MULT** | `(unique, 0x10000275, 4)` | `(unique, 0x10000291, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x49ecf5` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0x10000275, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x49ecfb` | **FLOAT_SUB** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x49ed01` | **FLOAT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x1000027d, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x49ed09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 162 | `0x49ed09` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x49ed09` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x49ed09` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000281, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x49ed09` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x49ed09` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x49ed09` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x49ed09` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x49ed09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x49ed09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x49ed14` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 172 | `0x49ed16` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 173 | `0x49ed16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x49ed16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x49ed19` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 176 | `0x49ed1c` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 177 | `0x49ed1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 178 | `0x49ed1c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x49ed1c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x49ed1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x49ed1f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 182 | `0x49ed22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x49ed2b` | **INT2FLOAT** | `(unique, 0x100002c5, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 184 | `0x49ed2f` | **FLOAT_MULT** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002c5, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x49ed35` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002a9, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x49ed3b` | **FLOAT_SUB** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002ad, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x49ed41` | **FLOAT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b1, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x49ed4d` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x49ed57` | **CBRANCH** | `` | `(ram, 0x49edac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x49ed59` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x49ed5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 192 | `0x49ed5e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x49ed5e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x49ed5e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x49ed5e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x49ed5e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002b5, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x49ed5e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002cd, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x49ed5e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x49ed5e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x49ed5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x49ed5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x49ed63` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x49ed68` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 204 | `0x49ed94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x49ed9c` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc40400, 4), ...` | Direct function call |
| 206 | `0x49ed9c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x49ed9c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x49ed9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x49ed9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x49ed9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x49ed9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x49ed9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x49ed9c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x49ed9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x49eda9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 216 | `0x49eda9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 217 | `0x49eda9` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x49edac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x49edaf` | **CBRANCH** | `` | `(ram, 0x49edfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x49edb1` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x49edb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 222 | `0x49edb6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x49edb6` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x49edb6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x49edb6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x49edb6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002b5, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x49edb6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002cd, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x49edb6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x49edb6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x49edb6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x49edb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x49edc1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 233 | `0x49edc6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f40, 4)` | Integer addition |
| | | | | | |
| 234 | `0x49eded` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x49edf5` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc40400, 4), ...` | Direct function call |
| 236 | `0x49edf5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x49edf5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x49edf5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x49edf5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x49edf5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x49edf5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x49edf5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x49edf5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x49edf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x49edfe` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x49edfe` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x49ee02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 248 | `0x49ee02` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 249 | `0x49ee02` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |