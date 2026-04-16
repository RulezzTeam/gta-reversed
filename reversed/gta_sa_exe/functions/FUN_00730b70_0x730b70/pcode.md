# P-code Listing: `FUN_00730b70`

> **Function:** `FUN_00730b70` | **Entry:** `0x730b70` | **Total ops:** 254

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
| `FUN_0072fe80` | `0x72fe80` | — | [method.md](../FUN_0072fe80_0x72fe80/method.md) | No |
| `FUN_0072fff0` | `0x72fff0` | — | [method.md](../FUN_0072fff0_0x72fff0/method.md) | No |
| `FUN_00730020` | `0x730020` | — | [method.md](../FUN_00730020_0x730020/method.md) | No |
| `FUN_00730ad0` | `0x730ad0` | — | [method.md](../FUN_00730ad0_0x730ad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730b78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d6084, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x730b87` | **CBRANCH** | `` | `(ram, 0x730d19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x730b8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x730b90` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 4 | `0x730b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x730b90` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x730b90` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x730b90` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x730b90` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x730b90` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x730b90` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x730b90` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x730b90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x730b90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x730b90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x730b90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x730b90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x730b95` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x730b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 19 | `0x730b99` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x730b9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x730ba3` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 22 | `0x730ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x730ba3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 24 | `0x730ba3` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x730ba3` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x730ba3` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x730ba3` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x730ba3` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x730ba3` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x730ba3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x730ba3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x730ba3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x730ba3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x730ba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x730bae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x730bb6` | **CBRANCH** | `` | `(ram, 0x730c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x730bb8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x730bbf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (ram, 0xc87c60, 4)` | Signed integer less-than (<) |
| 39 | `0x730bbf` | **CBRANCH** | `` | `(ram, 0x730c07, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x730bc1` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000133, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 41 | `0x730bc1` | **CAST** | `(unique, 0x10000133, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x730bc7` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000137, 4)` | P-code operation |
| 43 | `0x730bc7` | **CAST** | `(unique, 0x10000137, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x730bcb` | **CBRANCH** | `` | `(ram, 0x730bd3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x730bcd` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x1000006c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x730bd3` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x730bd7` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc87c84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x730be0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x730be0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x730be0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x730be0` | **INT2FLOAT** | `(unique, 0x10000074, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 52 | `0x730be0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x730be3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000074, 4), (unique, 0x10000068, 4)` | Floating-point equality comparison |
| | | | | | |
| 54 | `0x730bec` | **CBRANCH** | `` | `(ram, 0x730bfb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x730bf2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 56 | `0x730bf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x730bf4` | **CBRANCH** | `` | `(ram, 0x730bfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x730bf6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x730bf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 60 | `0x730bf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x730bf9` | **CBRANCH** | `` | `(ram, 0x730c6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x730bfb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x730bfc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x730c01` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (ram, 0xc87c60, 4)` | Signed integer less-than (<) |
| 65 | `0x730c01` | **CBRANCH** | `` | `(ram, 0x730be0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x730c07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x730c0a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc87c60, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 68 | `0x730c0a` | **CBRANCH** | `` | `(ram, 0x730cab, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x730c10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x730c12` | **CBRANCH** | `` | `(ram, 0x730cab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x730c18` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1f, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 72 | `0x730c1b` | **CBRANCH** | `` | `(ram, 0x730cab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x730c27` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 74 | `0x730c27` | **CBRANCH** | `` | `(ram, 0x730d19, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x730c3f` | **CALL** | `` | `(ram, 0x72fe80, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 76 | `0x730c3f` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x730c3f` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x730c3f` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x730c3f` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x730c3f` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x730c3f` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x730c3f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x730c3f` | **COPY** | `(unique, 0x10000127, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x730c56` | **CALL** | `` | `(ram, 0x72fff0, 8), (stack, 0x4, 4)` | Direct function call |
| 85 | `0x730c56` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x730c56` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x730c56` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x730c56` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x730c56` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x730c56` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x730c56` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x730c5b` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000127, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x730c5d` | **COPY** | `(ram, 0xc87c60, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x730c69` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 95 | `0x730c69` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 96 | `0x730c69` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 97 | `0x730c69` | **COPY** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4)` | Direct copy/assignment of a value |
| 98 | `0x730c69` | **COPY** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4)` | Direct copy/assignment of a value |
| 99 | `0x730c69` | **COPY** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4)` | Direct copy/assignment of a value |
| 100 | `0x730c69` | **COPY** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x730c6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x730c6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x730c6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x730c6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x730c70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x730c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x730c73` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 108 | `0x730c76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 109 | `0x730c76` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x730c76` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x730c76` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x730c76` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x730c76` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x730c76` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x730c76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x730c79` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 117 | `0x730c79` | **CBRANCH** | `` | `(ram, 0x730c90, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x730c7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x730c7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x730c7e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x730c7e` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 122 | `0x730c7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 123 | `0x730c7e` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x730c7e` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x730c7e` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x730c7e` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x730c7e` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x730c7e` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x730c7e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x730c81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x730c81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x730c85` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x730c86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 134 | `0x730c86` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x730c86` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x730c86` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x730c86` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x730c86` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x730c86` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x730c86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x730c8f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 142 | `0x730c8f` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 143 | `0x730c8f` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 144 | `0x730c8f` | **COPY** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4)` | Direct copy/assignment of a value |
| 145 | `0x730c8f` | **COPY** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4)` | Direct copy/assignment of a value |
| 146 | `0x730c8f` | **COPY** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4)` | Direct copy/assignment of a value |
| 147 | `0x730c8f` | **COPY** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x730c90` | **INT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 149 | `0x730c96` | **CALL** | `` | `(ram, 0x730020, 8), (unique, 0x100000e6, 4)` | Direct function call |
| 150 | `0x730c96` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x730c96` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x730c96` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x730c96` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x730c96` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x730c96` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x730c96` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000068, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x730c9e` | **CALL** | `` | `(ram, 0x730ad0, 8), (stack, 0x4, 4)` | Direct function call |
| 158 | `0x730c9e` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x730c9e` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x730c9e` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x730c9e` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x730c9e` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x730c9e` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x730c9e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x730caa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x730caa` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 167 | `0x730caa` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 168 | `0x730caa` | **COPY** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4)` | Direct copy/assignment of a value |
| 169 | `0x730caa` | **COPY** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4)` | Direct copy/assignment of a value |
| 170 | `0x730caa` | **COPY** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4)` | Direct copy/assignment of a value |
| 171 | `0x730caa` | **COPY** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x730cb1` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 173 | `0x730cb1` | **CBRANCH** | `` | `(ram, 0x730d19, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x730cb8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 175 | `0x730cb8` | **CBRANCH** | `` | `(ram, 0x730d19, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x730ccb` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc87c78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 177 | `0x730cd4` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xc87c74, 4), (ram, 0xc87c7c, 4)` | Signed integer less-than-or-equal (<=) |
| 178 | `0x730cd4` | **CBRANCH** | `` | `(ram, 0x730cfd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x730cd6` | **INT_MULT** | `(unique, 0x100000e2, 4)` | `(ram, 0xc87c74, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 180 | `0x730cdf` | **CALL** | `` | `(ram, 0x730020, 8), (unique, 0x100000e2, 4)` | Direct function call |
| 181 | `0x730cdf` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x730cdf` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x730cdf` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x730cdf` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(register, 0x18, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x730cdf` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x730cdf` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x730cdf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x730cfb` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0xc87c74, 4), (ram, 0xc87c7c, 4)` | Signed integer less-than-or-equal (<=) |
| 189 | `0x730cfb` | **CBRANCH** | `` | `(ram, 0x730d1f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x730cfd` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x730cfd` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x730cfd` | **MULTIEQUAL** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (ram, 0xc87c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x730cfd` | **MULTIEQUAL** | `(ram, 0xc87c78, 4)` | `(register, 0x18, 4), (ram, 0xc87c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x730cfd` | **MULTIEQUAL** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (ram, 0xc87c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x730cfd` | **MULTIEQUAL** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (ram, 0xc87c80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x730d03` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc87c7c, 4), (const, 0x4, 4)` | Integer multiplication |
| 197 | `0x730d03` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(ram, 0xc87c80, 4), (unique, 0x6a00, 4)` | Integer addition |
| 198 | `0x730d03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 199 | `0x730d03` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x730d03` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x730d03` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x730d03` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x730d03` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x730d03` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x730d03` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x730d0d` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc87c7c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 207 | `0x730d0f` | **COPY** | `(ram, 0xc87c7c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x730d18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 209 | `0x730d18` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 210 | `0x730d18` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 211 | `0x730d18` | **COPY** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4)` | Direct copy/assignment of a value |
| 212 | `0x730d18` | **COPY** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4)` | Direct copy/assignment of a value |
| 213 | `0x730d18` | **COPY** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4)` | Direct copy/assignment of a value |
| 214 | `0x730d18` | **COPY** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x730d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 216 | `0x730d19` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1), (ram, 0x8d6084, 1...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x730d19` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4), (ram, 0xc87c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x730d19` | **MULTIEQUAL** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (ram, 0xc87c74, 4), (ram, 0xc87c74, 4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x730d19` | **MULTIEQUAL** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (ram, 0xc87c78, 4), (ram, 0xc87c78, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x730d19` | **MULTIEQUAL** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (ram, 0xc87c7c, 4), (ram, 0xc87c7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x730d19` | **MULTIEQUAL** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (ram, 0xc87c80, 4), (ram, 0xc87c80, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x730d19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x730d1c` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 224 | `0x730d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x730d1c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 226 | `0x730d1c` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x730d1c` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x730d1c` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x730d1c` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x730d1c` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x730d1c` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x730d1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x730d1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x730d1f` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 235 | `0x730d1f` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 236 | `0x730d1f` | **COPY** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4)` | Direct copy/assignment of a value |
| 237 | `0x730d1f` | **COPY** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4)` | Direct copy/assignment of a value |
| 238 | `0x730d1f` | **COPY** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4)` | Direct copy/assignment of a value |
| 239 | `0x730d1f` | **COPY** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x730d26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 241 | `0x730d26` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 242 | `0x730d26` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 243 | `0x730d26` | **COPY** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4)` | Direct copy/assignment of a value |
| 244 | `0x730d26` | **COPY** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4)` | Direct copy/assignment of a value |
| 245 | `0x730d26` | **COPY** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4)` | Direct copy/assignment of a value |
| 246 | `0x730d26` | **COPY** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4)` | Direct copy/assignment of a value |
| 247 | `0x730d26` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 248 | `0x730d26` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 249 | `0x730d26` | **COPY** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4)` | Direct copy/assignment of a value |
| 250 | `0x730d26` | **COPY** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4)` | Direct copy/assignment of a value |
| 251 | `0x730d26` | **COPY** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4)` | Direct copy/assignment of a value |
| 252 | `0x730d26` | **COPY** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4)` | Direct copy/assignment of a value |
| 253 | `0x730d26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |