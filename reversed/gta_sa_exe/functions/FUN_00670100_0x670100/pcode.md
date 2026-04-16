# P-code Listing: `FUN_00670100`

> **Function:** `FUN_00670100` | **Entry:** `0x670100` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_00669f60` | `0x669f60` | — | [method.md](../FUN_00669f60_0x669f60/method.md) | No |
| `FUN_005f6aa0` | `0x5f6aa0` | — | [method.md](../FUN_005f6aa0_0x5f6aa0/method.md) | No |
| `FUN_004af820` | `0x4af820` | — | [method.md](../FUN_004af820_0x4af820/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0066af60` | `0x66af60` | — | [method.md](../FUN_0066af60_0x66af60/method.md) | No |
| `FUN_004af890` | `0x4af890` | — | [method.md](../FUN_004af890_0x4af890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined2 | undefined2 | — |
| undefined * * | undefined | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670100` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x670102` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8455a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67010d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67010d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x670125` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x670125` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f1, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x670125` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x670125` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x670125` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x670125` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x670125` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x670125` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x670125` | **COPY** | `(unique, 0x100001f1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x67012d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x67012f` | **CBRANCH** | `` | `(ram, 0x670146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x670132` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x670139` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x670143` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x670143` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x670148` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 20 | `0x67014c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x670154` | **CALL** | `` | `(ram, 0x669f60, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 22 | `0x670154` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x670154` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x670154` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x670154` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x670154` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x670154` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x670154` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x670159` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x670159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x670159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x67015c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x67015e` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 34 | `0x67015e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x670161` | **CBRANCH** | `` | `(ram, 0x670166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x670163` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x670163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x670166` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 39 | `0x670166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x670166` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x670166` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x670170` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x670172` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x670172` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x670172` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x670172` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x670172` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x670172` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x670172` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x670172` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x670176` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| 52 | `0x670176` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x670176` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 54 | `0x670176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 55 | `0x670176` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x67017d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x67017e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x670180` | **CBRANCH** | `` | `(ram, 0x670230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x670186` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x670188` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x670188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x670188` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x67018b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x67018d` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x670191` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x670191` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x670194` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x670198` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x670198` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x67019b` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x67019f` | **CBRANCH** | `` | `(ram, 0x6701a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6701a1` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 73 | `0x6701a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6701a4` | **BRANCH** | `` | `(ram, 0x6701a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x6701a6` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x6701a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6701a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 78 | `0x6701a9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x6701ab` | **FLOAT_SUB** | `(unique, 0x10000215, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| 80 | `0x6701ab` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6701b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6701b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6701b6` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x6701be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6701be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x6701c1` | **FLOAT_SUB** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x6701c9` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6701cf` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x6701d1` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x6701d7` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000219, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| 91 | `0x6701d7` | **CAST** | `(unique, 0x10000219, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6701d9` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (unique, 0x100000b0, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x6701ec` | **CBRANCH** | `` | `(ram, 0x670230, 1), (unique, 0x100001cb, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6701ec` | **FLOAT_LESS** | `(unique, 0x100001cb, 1)` | `(const, 0x0, 4), (unique, 0x1000009c, 4)` | Floating-point less-than |
| | | | | | |
| 95 | `0x6701f2` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000dc, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x6701fa` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000130, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x6701fe` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000144, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x670204` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000221, 4)` | Floating-point multiplication |
| 99 | `0x670204` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| 100 | `0x670204` | **CAST** | `(unique, 0x10000221, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x670208` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x10000164, 4), (unique, 0x1000014c, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x67020a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000158, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 103 | `0x670215` | **CBRANCH** | `` | `(ram, 0x670230, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x670218` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 105 | `0x670218` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x670218` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000124, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x670218` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000130, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x670218` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000dc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x670218` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x670218` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x670218` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x670218` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x670218` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x670218` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x670220` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x670222` | **CBRANCH** | `` | `(ram, 0x670230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x670227` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 118 | `0x670227` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x670227` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x670227` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x670227` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x670227` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x670227` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x670227` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x670227` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x670227` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x670227` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x67022e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 129 | `0x67022e` | **CBRANCH** | `` | `(ram, 0x670250, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x670230` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x670230` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x670230` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x670230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x670230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x670230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x670230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x670233` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 138 | `0x670233` | **CBRANCH** | `` | `(ram, 0x670172, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x67023b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x67023b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x670243` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x67024d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x67024d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 144 | `0x67024d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 145 | `0x67024d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 146 | `0x670255` | **CALL** | `` | `(ram, 0x4af820, 8), (unique, 0x17200, 4)` | Direct function call |
| 147 | `0x670255` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x670255` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x670255` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x670255` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x670255` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x670255` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x670255` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x67025f` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4), (const, 0x86cac8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x67026b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x670273` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x67027b` | **COPY** | `(stack, 0xffffffffffffffde, 2)` | `(const, 0x3ac, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x670282` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 159 | `0x670282` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x670282` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x670282` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x670282` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x670282` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x670282` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x670282` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x670282` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x67028c` | **CALL** | `` | `(ram, 0x66af60, 8), (stack, 0x4, 4)` | Direct function call |
| 168 | `0x67028c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x67028c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x67028c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67028c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x67028c` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x67028c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x67028c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x67028c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x670295` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x67029d` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4), (const, 0x86cac8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x6702a1` | **CALL** | `` | `(ram, 0x4af890, 8)` | Direct function call |
| 179 | `0x6702a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6702a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6702a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6702a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6702a1` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6702a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6702a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6702a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |