# P-code Listing: `FUN_007ecb30`

> **Function:** `FUN_007ecb30` | **Entry:** `0x7ecb30` | **Total ops:** 181

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ecb3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7ecb46` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x7ecb4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7ecb4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7ecb63` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(ram, 0xc97b24, 4), (const, 0xd4, 4)` | Integer addition |
| 5 | `0x7ecb63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7ecb63` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 7 | `0x7ecb63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7ecb63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7ecb6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7ecb6e` | **CBRANCH** | `` | `(ram, 0x7ecb8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7ecb75` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7ecb7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001c, 4)` | Direct function call |
| 13 | `0x7ecb7d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7ecb7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7ecb87` | **BRANCH** | `` | `(ram, 0x7ecccf, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x7ecb8d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7ecb94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x7ecb94` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7ecb95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7ecb95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7ecb98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x7ecb9a` | **CBRANCH** | `` | `(ram, 0x7ecbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7ecbab` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 24 | `0x7ecbab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x7ecbab` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4), (const, 0x30404, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x7ecbab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7ecbab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7ecbb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x7ecbb4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7ecbb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7ecbb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7ecbb9` | **CBRANCH** | `` | `(ram, 0x7ecbec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7ecbc5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7ecbcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (const, 0x200...` | Direct function call |
| 35 | `0x7ecbcd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7ecbcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7ecbd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x7ecbdb` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 39 | `0x7ecbdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7ecbdb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7ecbdb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7ecbe3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7ecbeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x7ecbeb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7ecbec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x200, 4)` | Store value to memory address |
| 46 | `0x7ecbec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7ecbec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7ecbf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7ecbf3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7ecbf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7ecbf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7ecbf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7ecbff` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 54 | `0x7ecc01` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000192, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 55 | `0x7ecc01` | **CAST** | `(unique, 0x10000192, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7ecc03` | **CBRANCH** | `` | `(ram, 0x7ecc6b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7ecc05` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1ff, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 58 | `0x7ecc0b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Integer addition |
| | | | | | |
| 59 | `0x7ecc11` | **CBRANCH** | `` | `(ram, 0x7ecc16, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7ecc13` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 61 | `0x7ecc16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7ecc16` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7ecc16` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7ecc26` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 65 | `0x7ecc26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7ecc26` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 67 | `0x7ecc26` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7ecc26` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0x1030404, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ecc26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7ecc2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x7ecc31` | **CBRANCH** | `` | `(ram, 0x7ecc65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7ecc33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7ecc33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7ecc36` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7ecc3e` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 76 | `0x7ecc46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (register, 0x...` | Direct function call |
| 77 | `0x7ecc46` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7ecc46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x7ecc4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x7ecc54` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 81 | `0x7ecc54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7ecc54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7ecc54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x7ecc5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7ecc64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x7ecc64` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7ecc65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 88 | `0x7ecc65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7ecc65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7ecc68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 91 | `0x7ecc68` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7ecc68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7ecc6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7ecc6b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7ecc6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7ecc73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7ecc73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7ecc78` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 99 | `0x7ecc78` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7ecc7c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x7ecc7c` | **COPY** | `(unique, 0x1000016a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 102 | `0x7ecc7c` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7ecc7f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7ecc7f` | **CBRANCH** | `` | `(ram, 0x7ecc81, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7ecc7f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 106 | `0x7ecc7f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 107 | `0x7ecc7f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 108 | `0x7ecc7f` | **BRANCH** | `` | `(ram, 0x7ecc7f, 1)` | Unconditional jump to target address |
| 109 | `0x7ecc7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7ecc7f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000016e, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7ecc7f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7ecc7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7ecc7f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7ecc7f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7ecc7f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7ecc7f` | **COPY** | `(unique, 0x1000016e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 117 | `0x7ecc7f` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7ecc83` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| 119 | `0x7ecc83` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 120 | `0x7ecc83` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7ecc86` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x7ecc86` | **CBRANCH** | `` | `(ram, 0x7ecc88, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7ecc86` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 124 | `0x7ecc86` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x7ecc86` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x7ecc86` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001ae, 4)` | Load value from memory address |
| 127 | `0x7ecc86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b2, 4), (unique, 0x12...` | Store value to memory address |
| 128 | `0x7ecc86` | **BRANCH** | `` | `(ram, 0x7ecc86, 1)` | Unconditional jump to target address |
| 129 | `0x7ecc86` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7ecc86` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7ecc86` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000176, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7ecc86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7ecc86` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7ecc86` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 135 | `0x7ecc86` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 136 | `0x7ecc86` | **CAST** | `(unique, 0x1000019e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 137 | `0x7ecc86` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 138 | `0x7ecc86` | **CAST** | `(unique, 0x100001a6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 139 | `0x7ecc86` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| 140 | `0x7ecc86` | **CAST** | `(unique, 0x100001ae, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 141 | `0x7ecc86` | **CAST** | `(unique, 0x100001b2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7ecc88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7ecc88` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7ecc8c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 145 | `0x7ecc8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 146 | `0x7ecc8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7ecc8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7ecc92` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7ecc99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 150 | `0x7ecc99` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x7ecca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7ecca2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7ecca8` | **LOAD** | `(unique, 0x10000182, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7ecca8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x8, ...` | Indirect (virtual/computed) function call |
| 155 | `0x7ecca8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7ecca8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7ecca8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7eccae` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x7eccb0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x7eccb0` | **INT_2COMP** | `(unique, 0x100000ef, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 161 | `0x7eccb3` | **INT_AND** | `(unique, 0x1000018a, 4)` | `(unique, 0x100000ef, 4), (unique, 0x10000186, 4)` | Bitwise AND |
| 162 | `0x7eccb3` | **CAST** | `(unique, 0x10000186, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 163 | `0x7eccb3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7eccba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 165 | `0x7eccba` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7eccbd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7eccc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0xe, 4)` | Direct function call |
| 168 | `0x7eccc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7eccc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x7eccca` | **PTRSUB** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x7ecccf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7ecccf` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7ecccf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x7eccd3` | **CALL** | `` | `(ram, 0x808820, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 175 | `0x7eccd3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7eccd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7eccd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x7eccdb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x7ecce3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 180 | `0x7ecce3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |