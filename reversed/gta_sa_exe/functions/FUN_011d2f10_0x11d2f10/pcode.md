# P-code Listing: `FUN_011d2f10`

> **Function:** `FUN_011d2f10` | **Entry:** `0x11d2f10` | **Total ops:** 452

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01138b70` | `0x1138b70` | — | [method.md](../FUN_01138b70_0x1138b70/method.md) | No |
| `FUN_00cc71c0` | `0xcc71c0` | — | [method.md](../FUN_00cc71c0_0xcc71c0/method.md) | No |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_011d2850` | `0x11d2850` | — | [method.md](../FUN_011d2850_0x11d2850/method.md) | No |
| `FUN_00d582b0` | `0xd582b0` | — | [method.md](../FUN_00d582b0_0xd582b0/method.md) | No |
| `?` | `(ram, 0x155780e, 4)` | — | — | Yes |
| `FUN_011d2da0` | `0x11d2da0` | — | [method.md](../FUN_011d2da0_0x11d2da0/method.md) | No |
| `FUN_00d582d0` | `0xd582d0` | — | [method.md](../FUN_00d582d0_0xd582d0/method.md) | No |
| `FUN_011d2bb0` | `0x11d2bb0` | — | [method.md](../FUN_011d2bb0_0x11d2bb0/method.md) | No |
| `FUN_011d3380` | `0x11d3380` | — | [method.md](../FUN_011d3380_0x11d3380/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_010932f0` | `0x10932f0` | — | [method.md](../FUN_010932f0_0x10932f0/method.md) | No |
| `FUN_012a3d20` | `0x12a3d20` | — | [method.md](../FUN_012a3d20_0x12a3d20/method.md) | No |
| `FUN_012a3d80` | `0x12a3d80` | — | [method.md](../FUN_012a3d80_0x12a3d80/method.md) | No |
| `FUN_011d22f0` | `0x11d22f0` | — | [method.md](../FUN_011d22f0_0x11d22f0/method.md) | No |
| `FUN_011d23b0` | `0x11d23b0` | — | [method.md](../FUN_011d23b0_0x11d23b0/method.md) | No |
| `FUN_011d2800` | `0x11d2800` | — | [method.md](../FUN_011d2800_0x11d2800/method.md) | No |
| `FUN_011d25e0` | `0x11d25e0` | — | [method.md](../FUN_011d25e0_0x11d25e0/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |
| `FUN_011689e0` | `0x11689e0` | — | [method.md](../FUN_011689e0_0x11689e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |
| uint * | uint | — |
| int | int | — |
| char | char | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| size_t[72] | size_t[72 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d2f19` | **COPY** | `(unique, 0x1000030b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11d2f23` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11d2f2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138b70, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x11d2f2f` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x11d2f2f` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11d2f2f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x11d2f40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc71c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 7 | `0x11d2f40` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11d2f40` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11d2f40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11d2f40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x11d2f54` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x0, 4), (const, 0x11e, 4)` | Integer addition |
| 12 | `0x11d2f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x11d2f54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x11d2f5a` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x0, 4), (const, 0x122, 4)` | Integer addition |
| 15 | `0x11d2f5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x11d2f5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x11d2f6b` | **CALL** | `(unique, 0x10000388, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000031f, 4)` | Direct function call |
| 18 | `0x11d2f6b` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11d2f6b` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11d2f6b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11d2f6b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11d2f6b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11d2f6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11d2f6b` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(const, 0x0, 4), (const, 0x154a2a4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x11d2f6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x11d2f80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| 27 | `0x11d2f80` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11d2f80` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11d2f80` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11d2f80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11d2f80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11d2f80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x11d2f95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x1000031b, 4), (register, ...` | Direct function call |
| 34 | `0x11d2f95` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11d2f95` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11d2f95` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11d2f95` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11d2f95` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11d2f95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11d2f95` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(const, 0x0, 4), (const, 0x14cbac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x11d2f9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x11d2f9f` | **CBRANCH** | `` | `(ram, 0x11d2fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x11d2fa1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x11d2fa6` | **BRANCH** | `` | `(ram, 0x11d336d, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x11d2fab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x11d2faf` | **CBRANCH** | `` | `(ram, 0x11d2fbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x11d2fb1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x11d2fb6` | **BRANCH** | `` | `(ram, 0x11d336d, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x11d2fbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x11d2fbf` | **CBRANCH** | `` | `(ram, 0x11d3104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x11d2fc5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x11d2fc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d2850, 8), (unique, 0x6600, 4)` | Direct function call |
| 53 | `0x11d2fc9` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11d2fc9` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11d2fc9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11d2fc9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11d2fc9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11d2fc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x11d2fd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x11d2fd3` | **CBRANCH** | `` | `(ram, 0x11d30b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x11d2fde` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x10000323, 4)` | Direct function call |
| 62 | `0x11d2fde` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11d2fde` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11d2fde` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11d2fde` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11d2fde` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11d2fde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11d2fde` | **PTRSUB** | `(unique, 0x10000323, 4)` | `(const, 0x0, 4), (const, 0x154a2c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x11d2fe6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x11d2fea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x11d2fee` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155780e, 4), (unique, 0x6600, 4), (unique, 0x6600...` | Indirect (virtual/computed) function call |
| 72 | `0x11d2fee` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11d2fee` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11d2fee` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11d2fee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11d2fee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11d2fee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x11d2ff4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x11d2ff7` | **CBRANCH** | `` | `(ram, 0x11d304c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x11d2ffe` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x10000327, 4)` | Direct function call |
| 81 | `0x11d2ffe` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11d2ffe` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11d2ffe` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11d2ffe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11d2ffe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11d2ffe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x11d2ffe` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(const, 0x0, 4), (const, 0x154a308, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x11d3006` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x11d300d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d2da0, 8), (unique, 0x6800, 4)` | Direct function call |
| 90 | `0x11d300d` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11d300d` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11d300d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x11d300d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11d300d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11d300d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x11d301b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x11d3022` | **CBRANCH** | `` | `(ram, 0x11d303d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x11d3029` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x1000032b, 4)` | Direct function call |
| 99 | `0x11d3029` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x11d3029` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x11d3029` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x11d3029` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x11d3029` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11d3029` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11d3029` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(const, 0x0, 4), (const, 0x154a370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x11d303b` | **BRANCH** | `` | `(ram, 0x11d304a, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x11d3042` | **CALL** | `` | `(ram, 0xd582d0, 8), (unique, 0x1000032f, 4)` | Direct function call |
| 108 | `0x11d3042` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x11d3042` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x11d3042` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x11d3042` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11d3042` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11d3042` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x11d3042` | **PTRSUB** | `(unique, 0x1000032f, 4)` | `(const, 0x0, 4), (const, 0x154a408, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x11d304a` | **BRANCH** | `` | `(ram, 0x11d30b7, 1)` | Unconditional jump to target address |
| 116 | `0x11d304a` | **MULTIEQUAL** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (ram, 0x14cbac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x11d304a` | **MULTIEQUAL** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (ram, 0x155780e, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x11d304a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x11d304a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x11d304a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x11d304a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x11d304a` | **BOOL_NEGATE** | `(unique, 0x10000300, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 123 | `0x11d304c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x11d3050` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x11d3054` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155780e, 4), (unique, 0x6600, 4), (unique, 0x6600...` | Indirect (virtual/computed) function call |
| 126 | `0x11d3054` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11d3054` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x11d3054` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11d3054` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x11d3054` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x11d3054` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x11d305a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x11d305d` | **CBRANCH** | `` | `(ram, 0x11d30aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x11d3064` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x10000333, 4)` | Direct function call |
| 135 | `0x11d3064` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11d3064` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11d3064` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x11d3064` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11d3064` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x11d3064` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11d3064` | **PTRSUB** | `(unique, 0x10000333, 4)` | `(const, 0x0, 4), (const, 0x154a490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x11d3080` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d2bb0, 8), (unique, 0x1000030f, 4), (ram, 0x14c...` | Direct function call |
| 143 | `0x11d3080` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11d3080` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11d3080` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11d3080` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11d3080` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11d3080` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11d3080` | **PTRSUB** | `(unique, 0x1000030f, 4)` | `(const, 0x0, 4), (const, 0x14cbac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x11d3088` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x11d308a` | **CBRANCH** | `` | `(ram, 0x11d309b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x11d3091` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x10000337, 4)` | Direct function call |
| 153 | `0x11d3091` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x11d3091` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x11d3091` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x11d3091` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x11d3091` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x11d3091` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x11d3091` | **PTRSUB** | `(unique, 0x10000337, 4)` | `(const, 0x0, 4), (const, 0x154a4f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x11d3099` | **BRANCH** | `` | `(ram, 0x11d30a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x11d30a0` | **CALL** | `` | `(ram, 0xd582d0, 8), (unique, 0x1000033b, 4)` | Direct function call |
| 162 | `0x11d30a0` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11d30a0` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11d30a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11d30a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11d30a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11d30a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11d30a0` | **PTRSUB** | `(unique, 0x1000033b, 4)` | `(const, 0x0, 4), (const, 0x154a540, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x11d30af` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x1000033f, 4)` | Direct function call |
| 170 | `0x11d30af` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11d30af` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11d30af` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11d30af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11d30af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11d30af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11d30af` | **PTRSUB** | `(unique, 0x1000033f, 4)` | `(const, 0x0, 4), (const, 0x154a578, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x11d30be` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x10000343, 4)` | Direct function call |
| 178 | `0x11d30be` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11d30be` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11d30be` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11d30be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11d30be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x11d30be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x11d30be` | **PTRSUB** | `(unique, 0x10000343, 4)` | `(const, 0x0, 4), (const, 0x154a5e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x11d30da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d2bb0, 8), (unique, 0x10000313, 4), (ram, 0x14c...` | Direct function call |
| 186 | `0x11d30da` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x11d30da` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x11d30da` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x11d30da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x11d30da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x11d30da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x11d30da` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0x14cbac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x11d30e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x11d30e4` | **CBRANCH** | `` | `(ram, 0x11d30f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x11d30eb` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x10000347, 4)` | Direct function call |
| 196 | `0x11d30eb` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x11d30eb` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x11d30eb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x11d30eb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x11d30eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x11d30eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x11d30eb` | **PTRSUB** | `(unique, 0x10000347, 4)` | `(const, 0x0, 4), (const, 0x154a668, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x11d30f3` | **BRANCH** | `` | `(ram, 0x11d3102, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x11d30fa` | **CALL** | `` | `(ram, 0xd582d0, 8), (unique, 0x1000034b, 4)` | Direct function call |
| 205 | `0x11d30fa` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11d30fa` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x11d30fa` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11d30fa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x11d30fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x11d30fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11d30fa` | **PTRSUB** | `(unique, 0x1000034b, 4)` | `(const, 0x0, 4), (const, 0x154a6b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x11d3109` | **CALL** | `` | `(ram, 0xd582b0, 8), (unique, 0x1000034f, 4)` | Direct function call |
| 213 | `0x11d3109` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x11d3109` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x11d3109` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x11d3109` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x11d3109` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x11d3109` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x11d3109` | **PTRSUB** | `(unique, 0x1000034f, 4)` | `(const, 0x0, 4), (const, 0x154a6f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x11d3111` | **MULTIEQUAL** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (ram, 0x14cbac0, 4), (ram, 0x14cbac0...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x11d3111` | **MULTIEQUAL** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (ram, 0x155780e, 4), (ram, 0x155780e...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x11d3111` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x11d3111` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x11d3111` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x11d3111` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x11d3111` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x11d3111` | **MULTIEQUAL** | `(unique, 0x10000308, 1)` | `(unique, 0x1000030b, 1), (unique, 0x1000030b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x11d3117` | **CALL** | `` | `(ram, 0x11d3380, 8)` | Direct function call |
| 229 | `0x11d3117` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x11d3117` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x11d3117` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11d3117` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x11d3117` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x11d3117` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x11d3123` | **CBRANCH** | `` | `(ram, 0x11d3177, 1), (unique, 0x10000308, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x11d312b` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 237 | `0x11d312f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (register, 0x8, 4)` | Direct function call |
| 238 | `0x11d312f` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x11d312f` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x11d312f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x11d312f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x11d312f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x11d312f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x11d3146` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x11d314a` | **CBRANCH** | `` | `(ram, 0x11d3156, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x11d3170` | **CALL** | `` | `(ram, 0x10932f0, 8), (stack, 0xfffffffffffffea0, 4), (con...` | Direct function call |
| 247 | `0x11d3170` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x11d3170` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x11d3170` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x11d3170` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x11d3170` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x11d3170` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x11d3170` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x11d3175` | **BRANCH** | `` | `(ram, 0x11d31c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x11d317e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (ram, 0x14cbac0, 4)` | Direct function call |
| 256 | `0x11d317e` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x11d317e` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x11d317e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11d317e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11d317e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x11d317e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x11d3195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x11d3199` | **CBRANCH** | `` | `(ram, 0x11d31a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x11d31bd` | **CALL** | `` | `(ram, 0x10932f0, 8), (unique, 0x10000317, 4), (const, 0x0...` | Direct function call |
| 265 | `0x11d31bd` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x11d31bd` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11d31bd` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x11d31bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x11d31bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x11d31bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x11d31bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x11d31bd` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(const, 0x0, 4), (const, 0x14cbac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x11d31c2` | **MULTIEQUAL** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (ram, 0x14cbac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x11d31c2` | **MULTIEQUAL** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (ram, 0x155780e, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x11d31c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x11d31c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x11d31c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x11d31c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x11d31c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x11d31c9` | **CALL** | `` | `(ram, 0x12a3d20, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 281 | `0x11d31c9` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x11d31c9` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x11d31c9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x11d31c9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x11d31c9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x11d31c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x11d31c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x11d31ce` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x11d31db` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 290 | `0x11d31db` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x11d31db` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x11d31e1` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x11d31eb` | **BRANCH** | `` | `(ram, 0x11d31fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x11d31ed` | **MULTIEQUAL** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (ram, 0x14cbac0, 4), (ram, 0x14cbac0...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x11d31ed` | **MULTIEQUAL** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (ram, 0x155780e, 4), (ram, 0x155780e...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x11d31ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x11d31ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x11d31ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x11d31ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x11d31ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x11d31ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x11d31f3` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 303 | `0x11d31fc` | **MULTIEQUAL** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (ram, 0x14cbac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x11d31fc` | **MULTIEQUAL** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (ram, 0x155780e, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x11d31fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x11d31fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x11d31fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x11d31fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x11d31fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x11d31fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x11d31fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x11d31ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| 313 | `0x11d31ff` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x11d31ff` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x11d31ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x11d31ff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x11d31ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x11d31ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x11d31ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x11d320a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffe98, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 321 | `0x11d320a` | **CBRANCH** | `` | `(ram, 0x11d3307, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x11d321f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x11d3223` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d22f0, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 324 | `0x11d3223` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x11d3223` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x11d3223` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x11d3223` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x11d3223` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x11d3223` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x11d3223` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x11d322e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 332 | `0x11d3230` | **CBRANCH** | `` | `(ram, 0x11d3302, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x11d3251` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x11d3255` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d23b0, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 335 | `0x11d3255` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11d3255` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11d3255` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11d3255` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x11d3255` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x11d3255` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x11d3255` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x11d3260` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x11d3262` | **CBRANCH** | `` | `(ram, 0x11d32a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x11d326b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 345 | `0x11d326f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d2800, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 346 | `0x11d326f` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x11d326f` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x11d326f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11d326f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11d326f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11d326f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x11d326f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x11d327d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x11d3284` | **CBRANCH** | `` | `(ram, 0x11d32a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x11d3289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 356 | `0x11d328b` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 357 | `0x11d3294` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x0, 4)` | Store value to memory address |
| 358 | `0x11d3294` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x11d3294` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x11d3296` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x11d32a0` | **MULTIEQUAL** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (ram, 0x14cbac0, 4), (ram, 0x14cbac0...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x11d32a0` | **MULTIEQUAL** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (ram, 0x155780e, 4), (ram, 0x155780e...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x11d32a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x11d32a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x11d32a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x11d32a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x11d32a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x11d32a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x11d32b3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x11d32b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d25e0, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 371 | `0x11d32b7` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x11d32b7` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x11d32b7` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x11d32b7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x11d32b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x11d32b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x11d32b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x11d32c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x11d32c4` | **CBRANCH** | `` | `(ram, 0x11d3302, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x11d32cd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x11d32d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d2800, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 382 | `0x11d32d1` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11d32d1` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11d32d1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11d32d1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11d32d1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11d32d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11d32d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x11d32df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x11d32e6` | **CBRANCH** | `` | `(ram, 0x11d3302, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x11d32eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 392 | `0x11d32ed` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 393 | `0x11d32f6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x8, 4)` | Store value to memory address |
| 394 | `0x11d32f6` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x11d32f6` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x11d32f8` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x11d330e` | **CBRANCH** | `` | `(ram, 0x11d3327, 1), (unique, 0x10000308, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x11d331d` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0xfffffffffffffff8, 4), (con...` | Direct function call |
| 399 | `0x11d331d` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x11d331d` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x11d331d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x11d331d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x11d331d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x11d331d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x11d331d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x11d3325` | **BRANCH** | `` | `(ram, 0x11d333b, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x11d3333` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0xfffffffffffffff8, 4), (con...` | Direct function call |
| 408 | `0x11d3333` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11d3333` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x11d3333` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x11d3333` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x11d3333` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x11d3333` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11d3333` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x11d333b` | **MULTIEQUAL** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (ram, 0x14cbac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x11d333b` | **MULTIEQUAL** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (ram, 0x155780e, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x11d333b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x11d333b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x11d333b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x11d333b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x11d333b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x11d334b` | **CALL** | `` | `(ram, 0x115ced8, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 423 | `0x11d334b` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x11d334b` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x11d334b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x11d334b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x11d334b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x11d334b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x11d334b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x11d3362` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 431 | `0x11d3362` | **INDIRECT** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x11d3362` | **INDIRECT** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x11d3362` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x11d3362` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x11d3362` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x11d3362` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x11d3362` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x11d336d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x11d336d` | **MULTIEQUAL** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4), (ram, 0x14cbac0, 4), (ram, 0x14cbac0...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x11d336d` | **MULTIEQUAL** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4), (ram, 0x155780e, 4), (ram, 0x155780e...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x11d336d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 442 | `0x11d336d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x11d3370` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 444 | `0x11d3370` | **COPY** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4)` | Direct copy/assignment of a value |
| 445 | `0x11d3370` | **COPY** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4)` | Direct copy/assignment of a value |
| 446 | `0x11d3370` | **COPY** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4)` | Direct copy/assignment of a value |
| 447 | `0x11d3370` | **COPY** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4)` | Direct copy/assignment of a value |
| 448 | `0x11d3370` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 449 | `0x11d3370` | **COPY** | `(ram, 0x14cbac0, 4)` | `(ram, 0x14cbac0, 4)` | Direct copy/assignment of a value |
| 450 | `0x11d3370` | **COPY** | `(ram, 0x155780e, 4)` | `(ram, 0x155780e, 4)` | Direct copy/assignment of a value |
| 451 | `0x11d3370` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |