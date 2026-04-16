# P-code Listing: `FUN_01485b2c`

> **Function:** `FUN_01485b2c` | **Entry:** `0x1485b2c` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148603c` | `0x148603c` | — | [method.md](../FUN_0148603c_0x148603c/method.md) | No |
| `FUN_01485dfc` | `0x1485dfc` | — | [method.md](../FUN_01485dfc_0x1485dfc/method.md) | No |
| `FUN_01485d0c` | `0x1485d0c` | — | [method.md](../FUN_01485d0c_0x1485d0c/method.md) | No |
| `FUN_01485cec` | `0x1485cec` | — | [method.md](../FUN_01485cec_0x1485cec/method.md) | No |
| `FUN_014865ac` | `0x14865ac` | — | [method.md](../FUN_014865ac_0x14865ac/method.md) | No |
| `FUN_01485d5c` | `0x1485d5c` | — | [method.md](../FUN_01485d5c_0x1485d5c/method.md) | No |
| `?` | `(ram, 0x100111a8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char[4096] | char[4096 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1485b3f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1485b46` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1485b4d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1485b5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148603c, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 4 | `0x1485b5b` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1485b5b` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1485b5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1485b5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1485b63` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x1485b67` | **CBRANCH** | `` | `(ram, 0x1485b71, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1485b7a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| 11 | `0x1485b7a` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1485b7c` | **MULTIEQUAL** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (ram, 0x100111a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1485b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1485b7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1485b7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1485b82` | **LOAD** | `(unique, 0x10000107, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 17 | `0x1485b82` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1485b84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x1485b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1485b89` | **CBRANCH** | `` | `(ram, 0x1485cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1485b8f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1485b9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (unique, 0x6800, 4)` | Direct function call |
| 23 | `0x1485b9c` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1485b9c` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1485b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1485b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1485ba4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 28 | `0x1485ba8` | **CBRANCH** | `` | `(ram, 0x1485baf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1485baf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1485bb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 31 | `0x1485bb6` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1485bb6` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1485bb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1485bb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1485bc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1485bcb` | **CBRANCH** | `` | `(ram, 0x1485be5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1485bd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485cec, 8), (const, 0x20c, 4)` | Direct function call |
| 38 | `0x1485bd8` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1485bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1485bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1485be0` | **BRANCH** | `` | `(ram, 0x1485cce, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x1485be5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1485bf2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (unique, 0x6800, 4)` | Direct function call |
| 44 | `0x1485bf2` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1485bf2` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1485bf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1485bf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1485bfa` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 49 | `0x1485bfe` | **CBRANCH** | `` | `(ram, 0x1485c05, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1485c0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeff4, 1), (const, 0x7b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x1485c0f` | **CBRANCH** | `` | `(ram, 0x1485c29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1485c1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485cec, 8), (const, 0x20d, 4)` | Direct function call |
| 53 | `0x1485c1c` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1485c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1485c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1485c24` | **BRANCH** | `` | `(ram, 0x1485cce, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x1485c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x1485c2d` | **CBRANCH** | `` | `(ram, 0x1485c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1485c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x1485c4a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x1485c57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14865ac, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 62 | `0x1485c57` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1485c57` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1485c57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1485c57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x1485c5f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 67 | `0x1485c63` | **CBRANCH** | `` | `(ram, 0x1485c92, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1485c71` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 69 | `0x1485c71` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1485c7e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x1485c8b` | **CALL** | `` | `(ram, 0x14865ac, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 72 | `0x1485c8b` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1485c8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1485c8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x1485c90` | **BRANCH** | `` | `(ram, 0x1485cce, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x1485ca1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x1485cae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14865ac, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 78 | `0x1485cae` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1485cae` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1485cae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1485cae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x1485cb6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 83 | `0x1485cba` | **CBRANCH** | `` | `(ram, 0x1485cbe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x1485cbe` | **MULTIEQUAL** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (ram, 0x100111a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1485cbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1485cbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1485cbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x1485cc4` | **CALL** | `` | `(ram, 0x1485d5c, 8)` | Direct function call |
| 89 | `0x1485cc4` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1485cc4` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 1)` | `(stack, 0xffffffffffffeff4, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1485cc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1485cc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x1485cc9` | **BRANCH** | `` | `(ram, 0x1485b7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x1485cce` | **MULTIEQUAL** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (ram, 0x100111a8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1485cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1485cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x1485cd2` | **CALLIND** | `` | `(ram, 0x100111a8, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x1485cd2` | **INDIRECT** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1485cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1485cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1485cdb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1485cdb` | **MULTIEQUAL** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4), (ram, 0x100111a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x1485cde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x1485cde` | **COPY** | `(ram, 0x100111a8, 4)` | `(ram, 0x100111a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |