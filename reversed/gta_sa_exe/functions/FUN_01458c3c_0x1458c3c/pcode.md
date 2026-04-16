# P-code Listing: `FUN_01458c3c`

> **Function:** `FUN_01458c3c` | **Entry:** `0x1458c3c` | **Total ops:** 794

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145987c` | `0x145987c` | — | [method.md](../FUN_0145987c_0x145987c/method.md) | No |
| `FUN_01457e0c` | `0x1457e0c` | — | [method.md](../FUN_01457e0c_0x1457e0c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `FUN_0145849c` | `0x145849c` | — | [method.md](../FUN_0145849c_0x145849c/method.md) | No |
| `?` | `(const, 0xc0851441, 4)` | — | — | Yes |
| `FUN_0145820c` | `0x145820c` | — | [method.md](../FUN_0145820c_0x145820c/method.md) | No |
| `FUN_01457f5c` | `0x1457f5c` | — | [method.md](../FUN_01457f5c_0x1457f5c/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `FUN_014588dc` | `0x14588dc` | — | [method.md](../FUN_014588dc_0x14588dc/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `?` | `(const, 0xba998808, 4)` | — | — | Yes |
| `FUN_0145804c` | `0x145804c` | — | [method.md](../FUN_0145804c_0x145804c/method.md) | No |
| `?` | `(const, 0xe280d08a, 4)` | — | — | Yes |
| `?` | `(const, 0x70890876, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| int[72] | int[72 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1458c44` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1458c49, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1458c50` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1458c5a` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1458c64` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1458c6e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1458c75` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1458c75` | **COPY** | `(unique, 0x10000403, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1458c7b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x1458c7b` | **CBRANCH** | `` | `(ram, 0x1458c7d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x1458c7b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x1458c7b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x1458c7b` | **BRANCH** | `` | `(ram, 0x1458c7b, 1)` | Unconditional jump to target address |
| 12 | `0x1458c7b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1458c7b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000403, 4), (unique, 0x10000407, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1458c7b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1458c7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1458c7b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1458c7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1458c7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1458c7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1458c7b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x1458c7b` | **COPY** | `(unique, 0x10000407, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1458c83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145987c, 8)` | Direct function call |
| 23 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1458c83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1458c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1458c8a` | **CBRANCH** | `` | `(ram, 0x1458c93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1458c8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1458c8e` | **BRANCH** | `` | `(ram, 0x14590f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x1458c99` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x4, 4), (const, 0xa30, 4)` | Integer addition |
| 40 | `0x1458c99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x1458c99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x1458c99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1458ca0` | **CBRANCH** | `` | `(ram, 0x1458cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1458ca8` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x4, 4), (const, 0xa34, 4)` | Integer addition |
| 45 | `0x1458ca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x1458ca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x1458ca8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1458caf` | **CBRANCH** | `` | `(ram, 0x1458cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1458cb7` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4), (const, 0xa38, 4)` | Integer addition |
| 50 | `0x1458cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x1458cb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x1458cb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1458cbe` | **CBRANCH** | `` | `(ram, 0x1458cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1458cc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1458cc2` | **BRANCH** | `` | `(ram, 0x14590f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x1458ccd` | **CALL** | `` | `(ram, 0x1457e0c, 8)` | Direct function call |
| 57 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1458ccd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x1458cdc` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x4, 4), (const, 0xa30, 4)` | Integer addition |
| 70 | `0x1458cdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x1458cdc` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1458cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1458cdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x1458cf2` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x4, 4), (const, 0xa30, 4)` | Integer addition |
| 86 | `0x1458cf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x1458cf2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 88 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1458cf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1458cf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x1458cfe` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x4, 4), (const, 0x228, 4)` | Integer addition |
| 102 | `0x1458cfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 103 | `0x1458cfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1458d04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x1458d0b` | **CBRANCH** | `` | `(ram, 0x1458d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x1458d0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x1458d0f` | **BRANCH** | `` | `(ram, 0x14590f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x1458d14` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x128, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x1458d23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d628, 4)` | Direct function call |
| 110 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1458d23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x1458d37` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 123 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1458d37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x1458d3f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x1458d53` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0xa34, 4)` | Integer addition |
| 137 | `0x1458d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x1458d53` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed0, 4), (un...` | Indirect (virtual/computed) function call |
| 139 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1458d53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1458d53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x1458d59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x1458d5b` | **CBRANCH** | `` | `(ram, 0x14590dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x1458d61` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x1458d6b` | **COPY** | `(stack, 0xfffffffffffffc9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x1458d75` | **COPY** | `(register, 0x4, 4)` | `(const, 0x88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x1458d7c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffca0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x1458d7c` | **COPY** | `(unique, 0x100003fb, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x1458d82` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x1458d82` | **CBRANCH** | `` | `(ram, 0x1458d84, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x1458d82` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 162 | `0x1458d82` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x1458d82` | **BRANCH** | `` | `(ram, 0x1458d82, 1)` | Unconditional jump to target address |
| 164 | `0x1458d82` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1458d82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003fb, 4), (unique, 0x100003ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1458d82` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1458d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1458d82` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1458d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1458d82` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1458d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1458d82` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1458d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1458d82` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1458d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1458d82` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1458d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1458d82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1458d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1458d82` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x1458d82` | **COPY** | `(unique, 0x100003ff, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x1458d84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb5...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (stack, 0xfffffffffffffb7...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1458d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x1458d8b` | **CBRANCH** | `` | `(ram, 0x14590ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x1458d91` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xc0851441, 4)` | Indirect (virtual/computed) function call |
| 197 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1458d91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x1458d97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x1458d9d` | **CBRANCH** | `` | `(ram, 0x14590ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x1458da8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffc9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x1458dc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145820c, 8), (stack, 0xfffffffffffffedc, 4), (sta...` | Direct function call |
| 213 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1458dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x1458dce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x1458dd5` | **CBRANCH** | `` | `(ram, 0x14590ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x1458ddb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x1458de8` | **CALL** | `(unique, 0x10000427, 4)` | `(ram, 0x1457f5c, 8), (unique, 0x6800, 4)` | Direct function call |
| 229 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1458de8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1458de8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x1458dfa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x1458e01` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 244 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(register, 0x0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1458e01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x1458e09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x1458e10` | **CBRANCH** | `` | `(ram, 0x1458e2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x1458e1e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x1458e25` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (const, 0x41d64...` | Direct function call |
| 260 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1458e25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb5...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (stack, 0xfffffffffffffb7...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x1458e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x1458e3a` | **CALL** | `(unique, 0x1000042b, 4)` | `(ram, 0x14588dc, 8), (stack, 0xfffffffffffffedc, 4)` | Direct function call |
| 285 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1458e3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1458e3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x1458e4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (register, 0x0, 4)` | Direct function call |
| 299 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(register, 0x0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x1458e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 312 | `0x1458e56` | **CBRANCH** | `` | `(ram, 0x1458e7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x1458e5f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x1458e6b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x1458e72` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (const, 0x41d64...` | Direct function call |
| 316 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1458e72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb5...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (stack, 0xfffffffffffffb7...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x1458e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x1458e7a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x1458e81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 342 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1458e81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x1458e89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x1458e8b` | **CBRANCH** | `` | `(ram, 0x1458eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x1458e8d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x1458e94` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x1458eab` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 359 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1458eab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x1458eb3` | **BRANCH** | `` | `(ram, 0x1458ed4, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x1458eb5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x1458ecc` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 374 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1458ecc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb5...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (stack, 0xfffffffffffffb7...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x1458ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x1458ed4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x1458ee0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x1000038b, 4), (unique, 0x...` | Direct function call |
| 400 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1458ee0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1458ee0` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(const, 0x0, 4), (const, 0x41d660, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x1458ef4` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 414 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1458ef4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x1458f0a` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (const, 0x400, 4), (const, 0x0, 4...` | Indirect (virtual/computed) function call |
| 427 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1458f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x1458f16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 440 | `0x1458f1d` | **CBRANCH** | `` | `(ram, 0x1458f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x1458f1f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 442 | `0x1458f26` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 443 | `0x1458f2d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 444 | `0x1458f34` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x1458f42` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xba998808, 4), (register, 0x0, 4), (unique, 0x68...` | Indirect (virtual/computed) function call |
| 446 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(register, 0x0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1458f42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x1458f48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 459 | `0x1458f4a` | **CBRANCH** | `` | `(ram, 0x1458f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x1458f4e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x1458f5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145804c, 8), (unique, 0x6800, 4), (const, 0x3, 4)` | Direct function call |
| 462 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1458f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x1458f66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d680, 4), (register, 0x0...` | Direct function call |
| 475 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1458f66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x1458f7a` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 488 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1458f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb5...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (stack, 0xfffffffffffffb7...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x1458f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x1458f89` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (stack, 0xfffffffffffffb50, 4)` | Indirect (virtual/computed) function call |
| 513 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1458f89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (stack, 0xfffffffffffffb7...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1458f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1458f8f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x1458f96` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x1458f9d` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x70890876, 4), (unique, 0x6800, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 540 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1458f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x1458fa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 553 | `0x1458fb0` | **CBRANCH** | `` | `(ram, 0x14590ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x1458fbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d6a8, 4)` | Direct function call |
| 555 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(register, 0x0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1458fbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x1458fcf` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 568 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1458fcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x1458fd9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x1458fe6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145804c, 8), (unique, 0x6800, 4), (const, 0x3, 4)` | Direct function call |
| 582 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1458fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x1458ff1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d6c8, 4), (register, 0x0...` | Direct function call |
| 595 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1458ff1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x1459005` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 608 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1459005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x145900f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 621 | `0x145901c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145804c, 8), (unique, 0x6800, 4), (const, 0x3, 4)` | Direct function call |
| 622 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x145901c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x1459027` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d6f0, 4), (register, 0x0...` | Direct function call |
| 635 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1459027` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x145903b` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 648 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x145903b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x1459045` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffb60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x1459052` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145804c, 8), (unique, 0x6800, 4), (const, 0x3, 4)` | Direct function call |
| 662 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1459052` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x145905d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d71c, 4), (register, 0x0...` | Direct function call |
| 675 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x145905d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 687 | `0x1459071` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 688 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1459071` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x1459085` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d748, 4), (stack, 0xffff...` | Direct function call |
| 701 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1459085` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x1459099` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 714 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1459099` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 726 | `0x14590a8` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (stack, 0xfffffffffffffc98, 4)` | Indirect (virtual/computed) function call |
| 727 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x14590a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 739 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb5...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (stack, 0xfffffffffffffb7...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x14590ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x14590ae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 752 | `0x14590c2` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(register, 0x4, 4), (const, 0xa38, 4)` | Integer addition |
| 753 | `0x14590c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 754 | `0x14590c2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed0, 4), (un...` | Indirect (virtual/computed) function call |
| 755 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0xfffffffffffffb74, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x14590c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x14590c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x14590c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 769 | `0x14590ca` | **CBRANCH** | `` | `(ram, 0x1458d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x14590d0` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 771 | `0x14590da` | **BRANCH** | `` | `(ram, 0x14590e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 772 | `0x14590dc` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 773 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb5...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (stack, 0xfffffffffffffc9...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x14590e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x14590ed` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (stack, 0xfffffffffffffed0, 4)` | Indirect (virtual/computed) function call |
| 783 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffc98, 4)` | `(stack, 0xfffffffffffffc98, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffc9c, 4)` | `(stack, 0xfffffffffffffc9c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x14590ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 792 | `0x14590f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 793 | `0x14590fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |