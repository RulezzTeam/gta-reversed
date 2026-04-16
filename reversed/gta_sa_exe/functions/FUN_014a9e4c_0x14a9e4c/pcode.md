# P-code Listing: `FUN_014a9e4c`

> **Function:** `FUN_014a9e4c` | **Entry:** `0x14a9e4c` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014aa5fc` | `0x14aa5fc` | — | [method.md](../FUN_014aa5fc_0x14aa5fc/method.md) | No |
| `FUN_014aa46c` | `0x14aa46c` | — | [method.md](../FUN_014aa46c_0x14aa46c/method.md) | No |
| `FUN_014aa63c` | `0x14aa63c` | — | [method.md](../FUN_014aa63c_0x14aa63c/method.md) | No |
| `FUN_014aa48c` | `0x14aa48c` | — | [method.md](../FUN_014aa48c_0x14aa48c/method.md) | No |
| `const_iterator::operator!=` | `0x14aa66c` | const_iterator | [method.md](../const_iterator_operator!=_0x14aa66c/method.md) | No |
| `FUN_014aa61c` | `0x14aa61c` | — | [method.md](../FUN_014aa61c_0x14aa61c/method.md) | No |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |
| `_free` | `0x14b0e12` | — | [method.md](../free_0x14b0e12/method.md) | No |
| `FUN_014aa59c` | `0x14aa59c` | — | [method.md](../FUN_014aa59c_0x14aa59c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a9e58` | **CALL** | `` | `(ram, 0x14aa5fc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x14a9e5d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14a9e64` | **CALL** | `(unique, 0x100000ec, 4)` | `(ram, 0x14aa46c, 8), (unique, 0x6600, 4)` | Direct function call |
| 3 | `0x14a9e64` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14a9e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x14a9e6e` | **BRANCH** | `` | `(ram, 0x14a9e7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x14a9e72` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14a9e79` | **CALL** | `` | `(ram, 0x14aa63c, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x14a9e79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x14a9e7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14a9e7e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14a9e85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa48c, 8), (unique, 0x6600, 4)` | Direct function call |
| 12 | `0x14a9e85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14a9e8e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x14aa66c, 8), (register, 0x0, 4)` | Direct function call |
| 14 | `0x14a9e8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x14a9e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14a9e98` | **CBRANCH** | `` | `(ram, 0x14a9eaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14a9e9d` | **CALL** | `(unique, 0x100000f0, 4)` | `(ram, 0x14aa61c, 8)` | Direct function call |
| 18 | `0x14a9e9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14a9e9d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14a9ea2` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x14a9ea2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x14a9ea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x14a9ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x14a9ea9` | **CBRANCH** | `` | `(ram, 0x14a9ead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14a9eaf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x14a9eb2` | **CALL** | `(unique, 0x100000f8, 4)` | `(ram, 0x14aa61c, 8)` | Direct function call |
| 27 | `0x14a9eb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14a9eb2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x14a9eb7` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x14a9eb7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x14a9eb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x14a9ebb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x14a9ebe` | **CBRANCH** | `` | `(ram, 0x14a9f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14a9ec3` | **CALL** | `(unique, 0x10000100, 4)` | `(ram, 0x14aa61c, 8)` | Direct function call |
| 35 | `0x14a9ec3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14a9ec3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x14a9ec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x14a9ec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x14a9ecb` | **CBRANCH** | `` | `(ram, 0x14a9ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14a9ecd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x14a9ecf` | **BRANCH** | `` | `(ram, 0x14a9f1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x14a9ed1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x51c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x14a9ed6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14a9edb` | **CALL** | `(unique, 0x10000104, 4)` | `(ram, 0x14aa61c, 8)` | Direct function call |
| 45 | `0x14a9edb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14a9edb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14a9edb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14a9edb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14a9ee0` | **LOAD** | `(unique, 0x10000108, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 50 | `0x14a9ee0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14a9ee3` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 52 | `0x14a9ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x14a9eee` | **CALL** | `(unique, 0x1000010c, 4)` | `(ram, 0x14aa61c, 8)` | Direct function call |
| 54 | `0x14a9eee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14a9eee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x14a9ef3` | **LOAD** | `(unique, 0x10000110, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 57 | `0x14a9ef3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x14a9efc` | **CALL** | `` | `(ram, 0x14b0e12, 8), (unique, 0x17200, 4)` | Direct function call |
| 59 | `0x14a9efc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14a9efc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x14a9f08` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x14a9f0f` | **CALL** | `` | `(ram, 0x14aa59c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 63 | `0x14a9f0f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14a9f0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x14a9f14` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x14a9f16` | **BRANCH** | `` | `(ram, 0x14a9f1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x14a9f18` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14a9f1a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x14a9f1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |