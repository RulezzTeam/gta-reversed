# P-code Listing: `FUN_014c22f7`

> **Function:** `FUN_014c22f7` | **Entry:** `0x14c22f7` | **Total ops:** 409

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c1db6` | `0x14c1db6` | — | [method.md](../FUN_014c1db6_0x14c1db6/method.md) | No |
| `FUN_014c24a4` | `0x14c24a4` | — | [method.md](../FUN_014c24a4_0x14c24a4/method.md) | No |
| `?` | `(ram, 0x100060a8, 4)` | — | — | Yes |
| `FUN_014c24ee` | `0x14c24ee` | — | [method.md](../FUN_014c24ee_0x14c24ee/method.md) | No |
| `FUN_014c2521` | `0x14c2521` | — | [method.md](../FUN_014c2521_0x14c2521/method.md) | No |
| `FUN_014c254a` | `0x14c254a` | — | [method.md](../FUN_014c254a_0x14c254a/method.md) | No |
| `FUN_014c1e17` | `0x14c1e17` | — | [method.md](../FUN_014c1e17_0x14c1e17/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte[14] | byte[14 | — |
| byte | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2302` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x19, 4)` | Direct function call |
| 1 | `0x14c2302` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c2302` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c2302` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c2302` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c2302` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c2302` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c2302` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c2302` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c2302` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c2302` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14c2302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14c230a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c24a4, 8), (stack, 0x4, 4)` | Direct function call |
| 13 | `0x14c230a` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c230a` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c230a` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c230a` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c230a` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c230a` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c230a` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c230a` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c230a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c230a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c230a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x14c2312` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x10009df8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x14c231c` | **CBRANCH** | `` | `(ram, 0x14c2325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14c231e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x14c231e` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14c231e` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14c231e` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14c231e` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14c231e` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14c231e` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14c231e` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14c231e` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14c231e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x14c2320` | **BRANCH** | `` | `(ram, 0x14c2495, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x14c2325` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x14c2327` | **CBRANCH** | `` | `(ram, 0x14c2483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14c232d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14c232f` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0x10007278, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x14c232f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x14c2334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x14c2334` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x14c2334` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14c2334` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x14c2336` | **CBRANCH** | `` | `(ram, 0x14c23ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x14c2338` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x14c233b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x14c2341` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x10007367, 4), (unique, 0x10000157, 4)` | Signed integer less-than (<) |
| 50 | `0x14c2341` | **CBRANCH** | `` | `(ram, 0x14c2334, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 51 | `0x14c2341` | **CAST** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x14c2343` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x14c2348` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060a8, 4), (register, 0x0, 4), (unique, 0x6600...` | Indirect (virtual/computed) function call |
| 54 | `0x14c2348` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c2348` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c2348` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c2348` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c2348` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c2348` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c2348` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c2348` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c2348` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c2348` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c2348` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x14c2350` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x14c2351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x14c2353` | **CBRANCH** | `` | `(ram, 0x14c247a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14c235b` | **COPY** | `(ram, 0x1000a024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x14c2362` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x14c2365` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x10009f20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x14c236a` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x1000015b, 4)` | Direct copy/assignment of a value |
| 72 | `0x14c236a` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x14c236d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x14c236d` | **CBRANCH** | `` | `(ram, 0x14c236f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x14c236d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 76 | `0x14c236d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x14c236d` | **BRANCH** | `` | `(ram, 0x14c236d, 1)` | Unconditional jump to target address |
| 78 | `0x14c236d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14c236d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000127, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14c236d` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c236d` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14c236d` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c236d` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c236d` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14c236d` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14c236d` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c236d` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14c236d` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c236d` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14c236d` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14c236d` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14c236d` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c236d` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14c236d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x14c236d` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x14c236f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015f, 4), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x14c236f` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c236f` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c236f` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c236f` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14c236f` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c236f` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c236f` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c236f` | **CAST** | `(unique, 0x1000015f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x14c2376` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 106 | `0x14c2376` | **CBRANCH** | `` | `(ram, 0x14c2467, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x14c237c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x14c2380` | **CBRANCH** | `` | `(ram, 0x14c2442, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x14c2380` | **COPY** | `(unique, 0x10000147, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x14c2386` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(register, 0x10, 4), (const, 0xffffffea, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x14c2386` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x14c2386` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 113 | `0x14c2386` | **COPY** | `(unique, 0x10000137, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x14c2389` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 115 | `0x14c2389` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000011b, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x14c2389` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x14c2389` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x14c2389` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(unique, 0x10000137, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x14c2389` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x14c2389` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x14c2389` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x14c2389` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14c2389` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x14c238b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x14c238d` | **CBRANCH** | `` | `(ram, 0x14c2442, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x14c2393` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x14c2393` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x14c2393` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x14c2397` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x14c239a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x14c239a` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x14c239a` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x14c239a` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x14c239a` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x14c239a` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x14c239a` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14c239a` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x14c239a` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x14c239c` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 140 | `0x14c239c` | **CBRANCH** | `` | `(ram, 0x14c2436, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x14c23a2` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4), (const, 0x10009f21, 4)` | Integer addition |
| 142 | `0x14c23a2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x14c23a2` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 144 | `0x14c23a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 145 | `0x14c23a2` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14c23a2` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14c23a2` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14c23a2` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14c23a2` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14c23a2` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14c23a2` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14c23a2` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14c23a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x14c23a9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 155 | `0x14c23aa` | **BRANCH** | `` | `(ram, 0x14c239a, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x14c23ac` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x14c23b2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x14c23b5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x10009f20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x14c23ba` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x1000016b, 4)` | Direct copy/assignment of a value |
| 160 | `0x14c23ba` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x14c23bd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x14c23bd` | **CBRANCH** | `` | `(ram, 0x14c23bf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x14c23bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 164 | `0x14c23bd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x14c23bd` | **BRANCH** | `` | `(ram, 0x14c23bd, 1)` | Unconditional jump to target address |
| 166 | `0x14c23bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x14c23bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000012f, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x14c23bd` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14c23bd` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14c23bd` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14c23bd` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14c23bd` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14c23bd` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x14c23bd` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14c23bd` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x14c23bd` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14c23bd` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14c23bd` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14c23bd` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x14c23bd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x14c23bd` | **COPY** | `(unique, 0x1000012f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x14c23bf` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x14c23c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016f, 4), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x14c23c2` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14c23c2` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14c23c2` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14c23c2` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14c23c2` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14c23c2` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14c23c2` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x14c23c3` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x18, 4), (const, 0x10007288, 4)` | Integer addition |
| 192 | `0x14c23c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x14c23c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 194 | `0x14c23c9` | **INT_NOTEQUAL** | `(unique, 0x100000e5, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 195 | `0x14c23c9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14c23c9` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14c23c9` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (unique, 0x100000ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14c23c9` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14c23c9` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14c23c9` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14c23c9` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14c23c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x14c23ce` | **CBRANCH** | `` | `(ram, 0x14c23fc, 1), (unique, 0x100000e5, 1)` | Conditional branch based on boolean condition |
| 204 | `0x14c23ce` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(unique, 0x1000014b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x14c23ce` | **MULTIEQUAL** | `(unique, 0x100000ea, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14c23ce` | **MULTIEQUAL** | `(unique, 0x100000ee, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14c23ce` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14c23ce` | **MULTIEQUAL** | `(unique, 0x100000f6, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x14c23ce` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14c23ce` | **MULTIEQUAL** | `(unique, 0x100000fe, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14c23ce` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14c23ce` | **COPY** | `(unique, 0x1000014b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x14c23d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x14c23d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x14c23d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x14c23d5` | **CBRANCH** | `` | `(ram, 0x14c23fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x14c23d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4)` | Load value from memory address |
| 218 | `0x14c23d7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 219 | `0x14c23da` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 220 | `0x14c23df` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 221 | `0x14c23df` | **CBRANCH** | `` | `(ram, 0x14c23f5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x14c23e4` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10007270, 4)` | Integer addition |
| 223 | `0x14c23e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x14c23e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x14c23ea` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4), (const, 0x10009f21, 4)` | Integer addition |
| 226 | `0x14c23ea` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x14c23ea` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Bitwise OR |
| 228 | `0x14c23ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 229 | `0x14c23ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x14c23ea` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14c23ea` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(unique, 0x100000ea, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x14c23ea` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14c23ea` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(unique, 0x100000ee, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x14c23ea` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14c23ea` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(unique, 0x100000f2, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x14c23ea` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14c23ea` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(unique, 0x100000f6, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x14c23ea` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14c23ea` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(unique, 0x100000fa, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x14c23ea` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14c23ea` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(unique, 0x100000fe, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x14c23ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x14c23f0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 244 | `0x14c23f3` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 245 | `0x14c23f3` | **CBRANCH** | `` | `(ram, 0x14c23ea, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x14c23f5` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(unique, 0x100000ea, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x14c23f5` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(unique, 0x100000ee, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x14c23f5` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(unique, 0x100000f2, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x14c23f5` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(unique, 0x100000f6, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x14c23f5` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(unique, 0x100000fa, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x14c23f5` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(unique, 0x100000fe, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x14c23f6` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000e6, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x14c23f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 254 | `0x14c23fc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 255 | `0x14c23ff` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x14c2402` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 257 | `0x14c2406` | **CBRANCH** | `` | `(ram, 0x14c23c9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x14c240b` | **COPY** | `(ram, 0x10009e0c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x14c241b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c24ee, 8), (register, 0x0, 4)` | Direct function call |
| 260 | `0x14c241b` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(unique, 0x100000ea, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14c241b` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(unique, 0x100000ee, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14c241b` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(unique, 0x10000133, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14c241b` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(unique, 0x100000f2, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14c241b` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(unique, 0x100000f6, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14c241b` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(unique, 0x100000fa, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14c241b` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14c241b` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(unique, 0x100000fe, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14c241b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14c241b` | **COPY** | `(unique, 0x10000133, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x14c2420` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x18, 4), (const, 0x1000727c, 4)` | Integer addition |
| 271 | `0x14c2420` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x14c242b` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x18, 4), (const, 0x10007280, 4)` | Integer addition |
| 273 | `0x14c242b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x14c242b` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x14c242c` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x18, 4), (const, 0x10007284, 4)` | Integer addition |
| 276 | `0x14c242c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 277 | `0x14c242c` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x14c2433` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x14c2434` | **BRANCH** | `` | `(ram, 0x14c2488, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x14c2437` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x14c2438` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x14c2438` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x14c2438` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x14c243c` | **CBRANCH** | `` | `(ram, 0x14c2389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 285 | `0x14c243c` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x14c2444` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4), (const, 0x10009f21, 4)` | Integer addition |
| 287 | `0x14c2444` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x14c2444` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 289 | `0x14c2444` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 290 | `0x14c2444` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x87300, 4), (unique, 0x8730...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x14c2444` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x14c2444` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x14c2444` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x14c2444` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x14c2444` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x14c2444` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(unique, 0x10000143, 4), (unique, 0x10000147, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x14c2444` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x14c2444` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x14c2444` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x14c2444` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x14c2444` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x14c2444` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x14c2444` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x14c2444` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x14c2444` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14c2444` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x14c2444` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x14c244b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 309 | `0x14c244c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 310 | `0x14c2451` | **CBRANCH** | `` | `(ram, 0x14c2444, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 311 | `0x14c2451` | **COPY** | `(unique, 0x10000143, 4)` | `(ram, 0x10009df8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x14c2454` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c24ee, 8), (register, 0x0, 4)` | Direct function call |
| 313 | `0x14c2454` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x14c2454` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14c2454` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14c2454` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14c2454` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x14c2454` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x14c2454` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x14c2454` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14c2454` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x14c245f` | **COPY** | `(ram, 0x10009e0c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x14c2465` | **BRANCH** | `` | `(ram, 0x14c246e, 1)` | Unconditional jump to target address |
| 324 | `0x14c2465` | **COPY** | `(unique, 0x1000013b, 4)` | `(ram, 0x10009df8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x14c2467` | **COPY** | `(ram, 0x10009e0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x14c2467` | **COPY** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x14c246e` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x14c246e` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x14c246e` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x14c246e` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x14c246e` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(register, 0x0, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x14c246e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x14c2475` | **COPY** | `(ram, 0x10009e00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x14c2476` | **COPY** | `(ram, 0x10009e04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x14c2477` | **COPY** | `(ram, 0x10009e08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x14c2478` | **BRANCH** | `` | `(ram, 0x14c2488, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x14c247a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x14c2481` | **CBRANCH** | `` | `(ram, 0x14c2492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x14c2483` | **CALL** | `` | `(ram, 0x14c2521, 8)` | Direct function call |
| 340 | `0x14c2483` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14c2483` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x14c2483` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14c2483` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x14c2483` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14c2483` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x14c2483` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14c2483` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x14c2483` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x14c2483` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x14c2483` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14c2483` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x14c2483` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14c2483` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x14c2483` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14c2483` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x14c2483` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14c2483` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x14c2488` | **CALL** | `` | `(ram, 0x14c254a, 8)` | Direct function call |
| 359 | `0x14c2488` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x14c2488` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x14c2488` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14c2488` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x14c2488` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14c2488` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x14c2488` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x14c2488` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4), (unique, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x14c2488` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x14c2488` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4), (unique, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x14c2488` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x14c2488` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4), (unique, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x14c2488` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x14c2488` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x14c2488` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x14c2488` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x14c2488` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14c2488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x14c248d` | **BRANCH** | `` | `(ram, 0x14c231e, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x14c2492` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x14c2495` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x14c2495` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x14c2495` | **MULTIEQUAL** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (ram, 0x10009c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x14c2495` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x14c2495` | **MULTIEQUAL** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (ram, 0x10009e00, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x14c2495` | **MULTIEQUAL** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (ram, 0x10009e04, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x14c2495` | **MULTIEQUAL** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (ram, 0x10009e08, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x14c2495` | **MULTIEQUAL** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (ram, 0x10009e0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x14c2495` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x14c2495` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x14c2497` | **CALL** | `` | `(ram, 0x14c1e17, 8), (const, 0x19, 4)` | Direct function call |
| 390 | `0x14c2497` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x14c2497` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x14c2497` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x14c2497` | **INDIRECT** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x14c2497` | **INDIRECT** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x14c2497` | **INDIRECT** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x14c2497` | **INDIRECT** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x14c2497` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x14c2497` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x14c249d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x14c24a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 401 | `0x14c24a3` | **COPY** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4)` | Direct copy/assignment of a value |
| 402 | `0x14c24a3` | **COPY** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4)` | Direct copy/assignment of a value |
| 403 | `0x14c24a3` | **COPY** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4)` | Direct copy/assignment of a value |
| 404 | `0x14c24a3` | **COPY** | `(ram, 0x10009e00, 4)` | `(ram, 0x10009e00, 4)` | Direct copy/assignment of a value |
| 405 | `0x14c24a3` | **COPY** | `(ram, 0x10009e04, 4)` | `(ram, 0x10009e04, 4)` | Direct copy/assignment of a value |
| 406 | `0x14c24a3` | **COPY** | `(ram, 0x10009e08, 4)` | `(ram, 0x10009e08, 4)` | Direct copy/assignment of a value |
| 407 | `0x14c24a3` | **COPY** | `(ram, 0x10009e0c, 4)` | `(ram, 0x10009e0c, 4)` | Direct copy/assignment of a value |
| 408 | `0x14c24a3` | **COPY** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |