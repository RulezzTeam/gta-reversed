# P-code Listing: `FUN_00421a50`

> **Function:** `FUN_00421a50` | **Entry:** `0x421a50` | **Total ops:** 292

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_004138d0` | `0x4138d0` | — | [method.md](../FUN_004138d0_0x4138d0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421a50` | **COPY** | `(unique, 0x100004ac, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 1 | `0x421a50` | **COPY** | `(unique, 0x100004b0, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 2 | `0x421a50` | **COPY** | `(unique, 0x100004b4, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x421a53` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 4 | `0x421a5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x421a5d` | **CALLOTHER** | `(unique, 0x100004d4, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 6 | `0x421a5d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004d4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x421a63` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x30, 4)` | P-code operation |
| 8 | `0x421a63` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x421a67` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x28, 4)` | P-code operation |
| 10 | `0x421a67` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x421a6b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 12 | `0x421a6f` | **CALLOTHER** | `(unique, 0x100004de, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 13 | `0x421a6f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004de, 10)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x421a71` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x30, 4)` | P-code operation |
| 15 | `0x421a71` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x421a75` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x2c, 4)` | P-code operation |
| 17 | `0x421a75` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x421a7b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 19 | `0x421a7b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x421a81` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 21 | `0x421a85` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 22 | `0x421a85` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x421a8b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 24 | `0x421a8f` | **CBRANCH** | `` | `(ram, 0x421af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x421a8f` | **COPY** | `(unique, 0x100004b8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 26 | `0x421a8f` | **COPY** | `(unique, 0x100004cc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x421a9d` | **FLOAT_NEG** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 28 | `0x421ab3` | **FLOAT_NEG** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 29 | `0x421ab9` | **COPY** | `(stack, 0x1c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x421ac1` | **COPY** | `(stack, 0x20, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x421ac9` | **COPY** | `(stack, 0x24, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x421ad9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x421af1` | **BRANCH** | `` | `(ram, 0x421b07, 1)` | Unconditional jump to target address |
| 34 | `0x421af1` | **COPY** | `(unique, 0x100004bc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 35 | `0x421af1` | **COPY** | `(unique, 0x100004c0, 4)` | `(unique, 0x100004b4, 4)` | Direct copy/assignment of a value |
| 36 | `0x421af1` | **COPY** | `(unique, 0x100004c4, 4)` | `(unique, 0x100004b0, 4)` | Direct copy/assignment of a value |
| 37 | `0x421af1` | **COPY** | `(unique, 0x100004c8, 4)` | `(unique, 0x100004ac, 4)` | Direct copy/assignment of a value |
| 38 | `0x421af1` | **COPY** | `(unique, 0x100004d0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x421b07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004bc, 4), (unique, 0x100004b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x421b07` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004c0, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x421b07` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100004c4, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x421b07` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004c8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x421b07` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100004cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x421b07` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x421b07` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x421b07` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x421b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000006d, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x421b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000075, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x421b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x421b09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x421b0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x421b0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x421b1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x421b23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x421b23` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x421b29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x421b29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x421b2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x421b2c` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 60 | `0x421b2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x421b37` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x421b43` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x421b4f` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x1000007d, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x421b5b` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000089, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x421b67` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000089, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x421b7d` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(unique, 0x1000007d, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x421b8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x421b92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x421b92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x421b96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x421b96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x421b9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x421b9f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 74 | `0x421b9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000ad, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x421b9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000b9, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x421b9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x421ba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x421ba9` | **CBRANCH** | `` | `(ram, 0x421bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x421bae` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x421bb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 81 | `0x421bbd` | **FLOAT_SUB** | `(unique, 0x10000101, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000089, 4)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x421bcd` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000095, 4), (unique, 0x1000007d, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x421be5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x421be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x421be9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x421bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x421bec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x421bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x421bf5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 90 | `0x421bf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x421bf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x421bf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x421bfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x421bff` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x421c09` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000a1, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x421c19` | **FLOAT_SUB** | `(unique, 0x10000149, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000095, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x421c2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x421c2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x421c2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x421c32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x421c32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x421c36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x421c3b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 104 | `0x421c3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x421c3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x421c3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x421c43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x421c45` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x421c53` | **FLOAT_SUB** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x421c63` | **FLOAT_SUB** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x421c75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x421c75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x421c79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x421c7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x421c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x421c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x421c85` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 118 | `0x421c85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x421c85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x421c85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x421c8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x421c8f` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x421caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x421caa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x421cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x421cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x421cb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x421cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x421cbb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 130 | `0x421cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x421cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x421cbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x421cc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x421cc5` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x421cdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x421cdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x421ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x421ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x421ce4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x421ce8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x421cee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 142 | `0x421cee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x421cee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x421cee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x421cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x421cf8` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x421d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x421d10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x421d14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x421d17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x421d17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x421d1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x421d21` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 154 | `0x421d21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x421d21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x421d21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x421d29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x421d2b` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x421d43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x421d43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x421d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x421d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x421d4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x421d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x421d54` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 166 | `0x421d54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x421d54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x421d54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x421d5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x421d5e` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x421d6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x421d70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x421d70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x421d80` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x421d89` | **CALL** | `(unique, 0x100004e8, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (stack, 0x20, 4)...` | Direct function call |
| 176 | `0x421d89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x421d89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x421d89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x421d89` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x421d92` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x421d96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x421d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x421d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x421dae` | **FLOAT_ADD** | `(unique, 0x10000261, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x421dc2` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x421dce` | **FLOAT_ADD** | `(unique, 0x10000279, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x421dda` | **FLOAT_SUB** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 188 | `0x421df0` | **FLOAT_SUB** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 189 | `0x421e02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x421e02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x421e06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 192 | `0x421e09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x421e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x421e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x421e12` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 196 | `0x421e12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000255, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x421e12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000261, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x421e12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x421e1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x421e1c` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x421e2a` | **FLOAT_SUB** | `(unique, 0x100002c1, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 202 | `0x421e3a` | **FLOAT_SUB** | `(unique, 0x100002cd, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 203 | `0x421e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x421e52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x421e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x421e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x421e59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x421e5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 209 | `0x421e62` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 210 | `0x421e62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x421e62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x421e62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x421e6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x421e6c` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x421e7a` | **FLOAT_SUB** | `(unique, 0x100002fd, 4)` | `(unique, 0x10000279, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 216 | `0x421e8a` | **FLOAT_SUB** | `(unique, 0x10000309, 4)` | `(unique, 0x1000026d, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 217 | `0x421e9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x421e9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x421ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x421ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x421ea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x421ea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x421eac` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 224 | `0x421eac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x421eac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x421eac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x421eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x421eb6` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x421ec4` | **FLOAT_SUB** | `(unique, 0x10000339, 4)` | `(unique, 0x17200, 4), (unique, 0x10000279, 4)` | Floating-point subtraction |
| | | | | | |
| 230 | `0x421ed4` | **FLOAT_SUB** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (unique, 0x1000026d, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x421ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x421ee6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x421eea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x421eed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x421eed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x421ef1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x421ef6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 238 | `0x421ef6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x421ef6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x421ef6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x421efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x421f00` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x421f1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x421f1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x421f1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x421f22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x421f22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x421f26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x421f2c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 250 | `0x421f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x421f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x421f2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x421f34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x421f36` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x421f4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x421f4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x421f52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x421f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x421f55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x421f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x421f5f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 262 | `0x421f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x421f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x421f5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x421f67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x421f69` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x421f81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x421f81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x421f85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 270 | `0x421f88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x421f88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x421f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 273 | `0x421f92` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 274 | `0x421f92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x421f92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x421f92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x421f9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x421f9c` | **CBRANCH** | `` | `(ram, 0x421bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x421fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x421fb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x421fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 282 | `0x421fbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x421fbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x421fbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x421fc5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4138d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 286 | `0x421fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x421fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x421fc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x421fcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x421fd2` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x421fd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |