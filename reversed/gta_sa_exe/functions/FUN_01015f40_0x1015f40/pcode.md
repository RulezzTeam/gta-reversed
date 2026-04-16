# P-code Listing: `FUN_01015f40`

> **Function:** `FUN_01015f40` | **Entry:** `0x1015f40` | **Total ops:** 323

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01017120` | `0x1017120` | — | [method.md](../FUN_01017120_0x1017120/method.md) | No |
| `FUN_011671c0` | `0x11671c0` | — | [method.md](../FUN_011671c0_0x11671c0/method.md) | No |
| `FUN_01167200` | `0x1167200` | — | [method.md](../FUN_01167200_0x1167200/method.md) | No |
| `FUN_01167330` | `0x1167330` | — | [method.md](../FUN_01167330_0x1167330/method.md) | No |
| `FUN_010165e0` | `0x10165e0` | — | [method.md](../FUN_010165e0_0x10165e0/method.md) | No |
| `FUN_01017ce0` | `0x1017ce0` | — | [method.md](../FUN_01017ce0_0x1017ce0/method.md) | No |
| `FUN_01135aa0` | `0x1135aa0` | — | [method.md](../FUN_01135aa0_0x1135aa0/method.md) | No |
| `FUN_0115d182` | `0x115d182` | — | [method.md](../FUN_0115d182_0x115d182/method.md) | No |
| `FUN_0115d18c` | `0x115d18c` | — | [method.md](../FUN_0115d18c_0x115d18c/method.md) | No |
| `FUN_00e3c380` | `0xe3c380` | — | [method.md](../FUN_00e3c380_0xe3c380/method.md) | No |
| `FUN_01020520` | `0x1020520` | — | [method.md](../FUN_01020520_0x1020520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| int[5] | int[5 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1015f43` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1015f45` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c031b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1015f50` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1015f50` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1015f5e` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1015f65` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1015f6c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1015f73` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1015f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 9 | `0x1015f7d` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1015f7d` | **INT_MULT** | `(unique, 0x1000027c, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 11 | `0x1015f7d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000204, 4), (unique, 0x1000027c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x1015f81` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1015f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x1015f87` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x1015f87` | **INT_MULT** | `(unique, 0x10000294, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 16 | `0x1015f87` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000294, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x1015f87` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000298, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x1015f91` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x1015f93` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x1015f93` | **INT_2COMP** | `(unique, 0x100000d6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 21 | `0x1015f95` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000d6, 4), (const, 0xfffffff6, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x1015f98` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| | | | | | |
| 23 | `0x1015fa4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1015fa8` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 25 | `0x1015fa8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1015fa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1015fa8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1015fa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1015fa8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1015fa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1015fa8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1015fa8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1015fa8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1015fa8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1015fa8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1015fa8` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1015fb6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1015fba` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (stack, 0x4, 4)...` | Direct function call |
| 39 | `0x1015fba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1015fba` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1015fba` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1015fba` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1015fba` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1015fba` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1015fba` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1015fba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1015fba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1015fba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1015fba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x1015fc2` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1015fcc` | **BRANCH** | `` | `(ram, 0x1015fdd, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x1015fd4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x1015fdd` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 54 | `0x1015fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x1015fe4` | **CBRANCH** | `` | `(ram, 0x101600c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1015fef` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002bc, 4), (unique, 0x10000224, 4)` | Integer addition |
| 57 | `0x1015fef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x1015fef` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10, 4)` | Integer addition |
| 59 | `0x1015fef` | **CAST** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x1015fef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x1015ff9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 62 | `0x1015ff9` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x1015ff9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000230, 4), (stack, 0xffffffffffffff24, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x1015ffe` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 65 | `0x1016006` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 66 | `0x1016006` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x1016006` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000240, 4), (stack, 0xffffffffffffff24, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x101600c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x1016016` | **BRANCH** | `` | `(ram, 0x1016027, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x101601e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 71 | `0x1016027` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 72 | `0x1016027` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x101602e` | **CBRANCH** | `` | `(ram, 0x1016056, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1016039` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (unique, 0x10000248, 4)` | Integer addition |
| 75 | `0x1016039` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x1016039` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x20, 4)` | Integer addition |
| 77 | `0x1016039` | **CAST** | `(unique, 0x100002b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 78 | `0x1016039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1016043` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 80 | `0x1016043` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x1016043` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000254, 4), (stack, 0xffffffffffffff20, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x1016048` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 83 | `0x1016050` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 84 | `0x1016050` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x1016050` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000264, 4), (stack, 0xffffffffffffff20, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x101606e` | **CALL** | `` | `(ram, 0x1017120, 8)` | Direct function call |
| 87 | `0x101606e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x101606e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x101606e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x101606e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x101606e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x101606e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x101606e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x101606e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x101606e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x101606e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x101606e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x1016079` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 99 | `0x101607d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x1016084` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (const, 0x8, 4)` | Integer addition |
| 101 | `0x1016084` | **CAST** | `(unique, 0x100002a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 102 | `0x1016084` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x1016088` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (unique, 0x6600,...` | Direct function call |
| 104 | `0x1016088` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1016088` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1016088` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1016088` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1016088` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1016088` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1016088` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1016088` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1016088` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1016088` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1016088` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x1016097` | **CALL** | `` | `(ram, 0x11671c0, 8)` | Direct function call |
| 116 | `0x1016097` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1016097` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1016097` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1016097` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1016097` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1016097` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1016097` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1016097` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1016097` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1016097` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1016097` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x10160ac` | **CALL** | `` | `(ram, 0x1167200, 8)` | Direct function call |
| 128 | `0x10160ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x10160ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x10160ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x10160ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x10160ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x10160ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x10160ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x10160ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x10160ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x10160ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x10160ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x10160bf` | **CALL** | `` | `(ram, 0x1167330, 8)` | Direct function call |
| 140 | `0x10160bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x10160bf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x10160bf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x10160bf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x10160bf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x10160bf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x10160bf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x10160bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x10160bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x10160bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x10160bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x10160d8` | **CALL** | `` | `(ram, 0x10165e0, 8)` | Direct function call |
| 152 | `0x10160d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x10160d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x10160d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x10160d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x10160d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x10160d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x10160d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x10160d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x10160d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x10160d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x10160d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x10160f6` | **CALL** | `` | `(ram, 0x1017ce0, 8)` | Direct function call |
| 164 | `0x10160f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x10160f6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x10160f6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x10160f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x10160f6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x10160f6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x10160f6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x10160f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x10160f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x10160f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x10160f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x1016104` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 4)` | Integer addition |
| 176 | `0x1016104` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffff90, 4)` | Integer addition |
| | | | | | |
| 177 | `0x1016109` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x1016110` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002ac, 4), (const, 0x2, 4)` | Integer addition |
| 179 | `0x1016110` | **CAST** | `(unique, 0x100002ac, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 180 | `0x1016110` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x1016114` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (unique, 0x6600,...` | Direct function call |
| 182 | `0x1016114` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1016114` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1016114` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1016114` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1016114` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1016114` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1016114` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1016114` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1016114` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1016114` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1016114` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x101612e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135aa0, 8)` | Direct function call |
| 194 | `0x101612e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x101612e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x101612e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x101612e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x101612e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x101612e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x101612e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x101612e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x101612e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x101612e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x101612e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x1016145` | **CALL** | `` | `(ram, 0x10165e0, 8)` | Direct function call |
| 206 | `0x1016145` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1016145` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1016145` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1016145` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1016145` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1016145` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1016145` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1016145` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1016145` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1016145` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1016145` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1016145` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x1016151` | **CALL** | `` | `(ram, 0x115d182, 8)` | Direct function call |
| 219 | `0x1016151` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1016151` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1016151` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1016151` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1016151` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1016151` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1016151` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1016151` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1016151` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1016151` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1016151` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1016151` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x1016159` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d18c, 8)` | Direct function call |
| 232 | `0x1016159` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1016159` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1016159` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1016159` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1016159` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1016159` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1016159` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1016159` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1016159` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1016159` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1016159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1016159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x1016164` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 245 | `0x101617c` | **CALL** | `` | `(ram, 0xe3c380, 8)` | Direct function call |
| 246 | `0x101617c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x101617c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x101617c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x101617c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x101617c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x1016193` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x10161a9` | **CALL** | `` | `(ram, 0xe3c380, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 261 | `0x10161a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x10161a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x10161a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x10161a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x10161a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x10161b4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x10161b8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x10161bf` | **CALL** | `` | `(ram, 0x1020520, 8), (unique, 0x6600, 4)` | Direct function call |
| 277 | `0x10161bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x10161bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x10161bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x10161bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x10161bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x10161d9` | **CALL** | `` | `(ram, 0x1017120, 8)` | Direct function call |
| 291 | `0x10161d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x10161d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x10161d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x10161d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x10161d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x10161e5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x10161ed` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (unique, 0x6600, 4)...` | Direct function call |
| 306 | `0x10161ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x10161ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x10161ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x10161ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x10161ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x10161f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb502cbf7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x10161fd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x1016207` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 322 | `0x1016207` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |