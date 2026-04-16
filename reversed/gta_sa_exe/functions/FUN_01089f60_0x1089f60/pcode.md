# P-code Listing: `FUN_01089f60`

> **Function:** `FUN_01089f60` | **Entry:** `0x1089f60` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01089bd0` | `0x1089bd0` | — | [method.md](../FUN_01089bd0_0x1089bd0/method.md) | No |
| `?` | `(ram, 0x1557682, 4)` | — | — | Yes |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| uint[3] | uint[3 | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1089f66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1089f6a` | **CBRANCH** | `` | `(ram, 0x1089f72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1089f6c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x1c, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x1089f70` | **CBRANCH** | `` | `(ram, 0x1089f7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1089f72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1089f77` | **BRANCH** | `` | `(ram, 0x108a02c, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x1089f7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x1089f85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| 8 | `0x1089f85` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1089f85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1089f85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1089f85` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1089f8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1089f91` | **CBRANCH** | `` | `(ram, 0x108a027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1089f97` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1089f9e` | **BRANCH** | `` | `(ram, 0x1089fa9, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x1089fa3` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1089fa9` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1089fa9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1089fa9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1089fa9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1089fa9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1089fa9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x1089fad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 24 | `0x1089fad` | **CBRANCH** | `` | `(ram, 0x108a001, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1089faf` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1089fb3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1089fba` | **BRANCH** | `` | `(ram, 0x1089fc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x1089fbf` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x1089fc5` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1089fc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1089fc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1089fc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1089fc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1089fc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1089fc9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 36 | `0x1089fc9` | **CBRANCH** | `` | `(ram, 0x1089feb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1089fcb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1089fcf` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x1089fcf` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1089fcf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1089fcf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1089fcf` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1089fcf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1089fcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x1089fdc` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x1089fe2` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 47 | `0x1089fe2` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 48 | `0x1089fe2` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 49 | `0x1089fe4` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffffef, 1), (unique, 0x1000005e, 1)` | Bitwise OR |
| | | | | | |
| 50 | `0x1089fe6` | **SUBPIECE** | `(unique, 0x1000005e, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x1089ff6` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 52 | `0x1089ffc` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x1089ffc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 54 | `0x1089ffc` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1089ffc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x108a008` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x108a010` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 58 | `0x108a010` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x108a017` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x108a017` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x108a01b` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x8, 4), (register, 0x4, ...` | Direct function call |
| 62 | `0x108a01b` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x108a01b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x108a01b` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x108a01b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x108a01b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x108a01b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x108a023` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x108a025` | **BRANCH** | `` | `(ram, 0x108a02c, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x108a027` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x108a02c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x108a02c` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x108a02f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x108a02f` | **COPY** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |