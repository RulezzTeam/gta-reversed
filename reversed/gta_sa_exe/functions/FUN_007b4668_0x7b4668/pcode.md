# P-code Listing: `FUN_007b4668`

> **Function:** `FUN_007b4668` | **Entry:** `0x7b4668` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `0x7b3be1` | — | [method.md](../FUN_007b3be1_0x7b3be1/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007affb1` | `0x7affb1` | — | [method.md](../FUN_007affb1_0x7affb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4672` | **LOAD** | `(unique, 0x10000185, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7b4672` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7b4672` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b4678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7b467c` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b4682` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf7000003, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7b4688` | **CBRANCH** | `` | `(ram, 0x7b46b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7b468a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf8000003, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7b468f` | **CBRANCH** | `` | `(ram, 0x7b46b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7b4691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf8000004, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7b4696` | **CBRANCH** | `` | `(ram, 0x7b46ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7b4698` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf9000003, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7b469d` | **CBRANCH** | `` | `(ram, 0x7b46aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7b469f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf9000004, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7b46a4` | **CBRANCH** | `` | `(ram, 0x7b46bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b46a4` | **COPY** | `(unique, 0x10000181, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7b46a6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7b46a8` | **BRANCH** | `` | `(ram, 0x7b46b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7b46aa` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7b46ac` | **BRANCH** | `` | `(ram, 0x7b46b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x7b46ae` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7b46b0` | **BRANCH** | `` | `(ram, 0x7b46b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x7b46b2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7b46b4` | **BRANCH** | `` | `(ram, 0x7b46b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x7b46b6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7b46be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000181, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7b46c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (register, 0x0, 4)` | Direct function call |
| 27 | `0x7b46c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7b46c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7b46c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7b46c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7b46c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x7b46c6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33 | `0x7b46c8` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7b46ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7b46ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7b46d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x7b46d3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x7b46d7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x7b46db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x7b46db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7b46e1` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x7b46e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7b46e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7b46e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7b46e6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 46 | `0x7b46e6` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 47 | `0x7b46e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 48 | `0x7b46e6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7b46eb` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 50 | `0x7b46eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7b46eb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 52 | `0x7b46eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7b46eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7b46eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7b46eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7b46eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7b46eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7b46ee` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 59 | `0x7b46f0` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7b46f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x7b46f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7b46ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x7b4701` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x7b4705` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 65 | `0x7b4705` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7b4705` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b470a` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x7b470a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7b470a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7b470d` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 71 | `0x7b470d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7b470d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 73 | `0x7b470d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7b470d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7b470d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7b470d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7b470d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7b4710` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 79 | `0x7b4712` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7b471b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x7b4722` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 82 | `0x7b4722` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7b4722` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 84 | `0x7b4722` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b4722` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b4722` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b4722` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7b4725` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 89 | `0x7b4727` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7b472d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7b472d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7b4732` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x7b4735` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 94 | `0x7b4738` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x7b473c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x7b4740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x7b4740` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7b4746` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 99 | `0x7b4747` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfff80000, 4)` | Bitwise AND |
| | | | | | |
| 100 | `0x7b474c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf0000, 4)` | Integer addition |
| | | | | | |
| 101 | `0x7b4754` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 102 | `0x7b4754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7b4754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7b4757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x7b4759` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x7b4759` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 107 | `0x7b4759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 108 | `0x7b4759` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7b475c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x7b4760` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 111 | `0x7b4760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7b4760` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 113 | `0x7b4760` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7b4760` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7b4760` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7b4760` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7b4760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7b4763` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 119 | `0x7b4765` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7b476b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x7b476d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x7b4774` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x7b4774` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7b477b` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 125 | `0x7b477b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x7b477b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7b4780` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 128 | `0x7b4780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7b4780` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 130 | `0x7b4780` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7b4780` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7b4780` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7b4780` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7b4780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7b4783` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 136 | `0x7b4785` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7b478e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x7b4798` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 139 | `0x7b4798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7b4798` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 141 | `0x7b4798` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7b4798` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7b4798` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7b4798` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7b4798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7b479b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 147 | `0x7b479d` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7b479f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7b479f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7b47a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x7b47a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x7b47a8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x7b47ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x7b47ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7b47b2` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x7b47b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7b47b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7b47b7` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x7b47ba` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 160 | `0x7b47ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 161 | `0x7b47ba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7b47bd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 163 | `0x7b47bd` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 164 | `0x7b47bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 165 | `0x7b47bd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7b47c2` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 167 | `0x7b47c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7b47c2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 169 | `0x7b47c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7b47c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7b47c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7b47c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7b47c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7b47c5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 175 | `0x7b47c7` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7b47c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x7b47cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x7b47d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x7b47d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7b47d8` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 181 | `0x7b47d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x7b47d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7b47db` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 184 | `0x7b47e1` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 185 | `0x7b47e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x7b47e1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (register, 0xc,...` | Indirect (virtual/computed) function call |
| 187 | `0x7b47e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7b47e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7b47e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7b47e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7b47e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7b47e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 193 | `0x7b47e6` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7b47eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x7b47f5` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 196 | `0x7b47f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7b47f5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 198 | `0x7b47f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7b47f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7b47f8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 201 | `0x7b47fa` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x7b47fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x7b4800` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 204 | `0x7b4800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7b4800` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 206 | `0x7b4800` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7b4800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7b4803` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 209 | `0x7b4805` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x7b4809` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| 211 | `0x7b4809` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x7b480e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 213 | `0x7b4810` | **CBRANCH** | `` | `(ram, 0x7b4814, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x7b4812` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x7b4814` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x7b4818` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |