# P-code Listing: `FUN_0146378c`

> **Function:** `FUN_0146378c` | **Entry:** `0x146378c` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014631ec` | `0x14631ec` | — | [method.md](../FUN_014631ec_0x14631ec/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| undefined1[12] | undefined1[12 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1463792` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1463796` | **CBRANCH** | `` | `(ram, 0x146379f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1463798` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146379d` | **BRANCH** | `` | `(ram, 0x146381e, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x146379f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14637a3` | **CBRANCH** | `` | `(ram, 0x14637ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14637a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14637aa` | **BRANCH** | `` | `(ram, 0x146381e, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x14637ae` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x14637b2` | **CALL** | `` | `(ram, 0x14631ec, 8), (unique, 0x6600, 4), (const, 0xa, 4)` | Direct function call |
| 10 | `0x14637b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14637b2` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14637b2` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14637b2` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x14637ba` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x25, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14637c0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x14637c4` | **CALL** | `` | `(ram, 0x14631ec, 8), (unique, 0x6600, 4), (const, 0x8, 4)` | Direct function call |
| 17 | `0x14637c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14637c4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14637c4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14637c4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14637c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x14637ce` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x14637d4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x14637dc` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 25 | `0x14637dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14637dc` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14637dc` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14637dc` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14637dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x14637e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x14637e6` | **CBRANCH** | `` | `(ram, 0x1463819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x14637e8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x14637f2` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1000000, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x14637f5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe9, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x14637fc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x14637ff` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 37 | `0x1463801` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffea, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x1463805` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x1463808` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 40 | `0x146380a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffeb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x146380e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x1463813` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 43 | `0x1463815` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1463817` | **BRANCH** | `` | `(ram, 0x146381e, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1463819` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x146381e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x1463821` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |