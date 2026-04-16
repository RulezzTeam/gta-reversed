_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01133770`

> **Function:** `FUN_01133770` | **Entry:** `0x1133770` | **Total ops:** 751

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
| `FID_conflict:__time32` | `0x115d0de` | — | [method.md](../FID_conflict_time32_0x115d0de/method.md) | No |
| `FUN_0115d182` | `0x115d182` | — | [method.md](../FUN_0115d182_0x115d182/method.md) | No |
| `FUN_0115d18c` | `0x115d18c` | — | [method.md](../FUN_0115d18c_0x115d18c/method.md) | No |
| `FUN_0115d5b8` | `0x115d5b8` | — | [method.md](../FUN_0115d5b8_0x115d5b8/method.md) | No |
| `FUN_0115d9f0` | `0x115d9f0` | — | [method.md](../FUN_0115d9f0_0x115d9f0/method.md) | No |
| `FUN_0115d944` | `0x115d944` | — | [method.md](../FUN_0115d944_0x115d944/method.md) | No |
| `_fabs` | `0x115d504` | — | [method.md](../fabs_0x115d504/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |
| ushort | ushort | — |
| uint | uint | — |
| undefined8 | undefined8 | — |
| byte | byte | — |
| float10 | float10 | — |
| int | int | — |
| short * | short | — |
| undefined2 * | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113377e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x113379f` | **COPY** | `(stack, 0xffffffffffffdfa4, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11337ab` | **COPY** | `(stack, 0xffffffffffffffac, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11337b4` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11337b7` | **COPY** | `(stack, 0xffffffffffffbf88, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11337c0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11337ce` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffbf9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x11337d5` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 8 | `0x11337d5` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11337d5` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11337d5` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11337d5` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11337d5` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11337d5` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11337d5` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11337d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11337d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x11337e4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x11337eb` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 29 | `0x11337eb` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11337eb` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11337eb` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11337eb` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11337eb` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11337eb` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11337eb` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11337eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11337eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x11337f6` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xe74, 4)` | Integer subtraction |
| | | | | | |
| 49 | `0x11337fc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0x11337ff` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x1133802` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 52 | `0x1133808` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x0, 2)` | Store value to memory address |
| 53 | `0x1133808` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x1133808` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1133808` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1133808` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1133808` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1133808` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1133808` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1133808` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x113380b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x113380f` | **CBRANCH** | `` | `(ram, 0x113382a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1133814` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x40, 2)` | Store value to memory address |
| 64 | `0x1133814` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1133814` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1133814` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1133814` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1133814` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1133814` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1133814` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x113381c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x113381f` | **INT_LEFT** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 73 | `0x1133825` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 2)` | Store value to memory address |
| 74 | `0x1133825` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1133825` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1133825` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1133825` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1133825` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1133825` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1133825` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x1133828` | **BRANCH** | `` | `(ram, 0x1133832, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x113382d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x10, 2)` | Store value to memory address |
| 83 | `0x113382d` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x113382d` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x113382d` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x113382d` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x113382d` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x113382d` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x113382d` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x1133832` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x1133832` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1133832` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1133832` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1133832` | **MULTIEQUAL** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (ram, 0x1543290, 8)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1133832` | **MULTIEQUAL** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (ram, 0x1543338, 8)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1133832` | **MULTIEQUAL** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (ram, 0x1543350, 8)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1133832` | **MULTIEQUAL** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (ram, 0x1543368, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x1133839` | **BRANCH** | `` | `(ram, 0x1133844, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x113383e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 100 | `0x1133844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x1133848` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000046a, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 102 | `0x1133848` | **CBRANCH** | `` | `(ram, 0x11338f4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 103 | `0x1133848` | **CAST** | `(unique, 0x1000046a, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1133851` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 105 | `0x1133851` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1133857` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x1133859` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 108 | `0x1133859` | **PTRSUB** | `(unique, 0x10000390, 4)` | `(register, 0x10, 4), (const, 0xffffbf8c, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x1133859` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000390, 4), (stack, 0xffffffffffffffcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x1133863` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 111 | `0x1133863` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x1133866` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x1133869` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| | | | | | |
| 114 | `0x1133871` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 115 | `0x1133871` | **PTRSUB** | `(unique, 0x100003a0, 4)` | `(register, 0x10, 4), (const, 0xffffbf94, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x1133871` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003a0, 4), (stack, 0xffffffffffffffcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x1133878` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x113387c` | **CBRANCH** | `` | `(ram, 0x11338a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x1133881` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 120 | `0x1133881` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x1133884` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x113388a` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x37, 1)` | Integer addition |
| | | | | | |
| 123 | `0x113389b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 124 | `0x113389b` | **PTRSUB** | `(unique, 0x100003b0, 4)` | `(register, 0x10, 4), (const, 0xffffbf64, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x113389b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b0, 4), (stack, 0xffffffffffffffcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x11338a2` | **BRANCH** | `` | `(ram, 0x11338d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x11338a7` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(stack, 0xc, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 128 | `0x11338a7` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x11338aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x11338b0` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 131 | `0x11338b0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x11338b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x11338b9` | **INT_ADD** | `(unique, 0x100000b7, 1)` | `(unique, 0x17000, 1), (const, 0x37, 1)` | Integer addition |
| | | | | | |
| 134 | `0x11338c9` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x100000b7, 1)` | Bitwise exclusive OR |
| | | | | | |
| 135 | `0x11338ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 136 | `0x11338ce` | **PTRSUB** | `(unique, 0x100003c0, 4)` | `(register, 0x10, 4), (const, 0xffffbf64, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x11338ce` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c0, 4), (stack, 0xffffffffffffffcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x11338d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 139 | `0x11338d8` | **PTRSUB** | `(unique, 0x100003d0, 4)` | `(register, 0x10, 4), (const, 0xffffbf64, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x11338d8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d0, 4), (stack, 0xffffffffffffffcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x11338e0` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| | | | | | |
| 142 | `0x11338e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 143 | `0x11338e8` | **PTRSUB** | `(unique, 0x100003e0, 4)` | `(register, 0x10, 4), (const, 0xffffbf6c, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x11338e8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e0, 4), (stack, 0xffffffffffffffcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x11338f4` | **COPY** | `(stack, 0xffffffffffffbf88, 2)` | `(const, 0x1000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x113390d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x1133913` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 2)` | Store value to memory address |
| 148 | `0x1133913` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1133913` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1133913` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1133913` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1133913` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1133913` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1133913` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x1133934` | **COPY** | `(stack, 0xffffffffffffffc4, 8)` | `(ram, 0x1543338, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x1133949` | **COPY** | `(stack, 0xffffffffffffffb4, 8)` | `(ram, 0x1543368, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x113394c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x1133950` | **CBRANCH** | `` | `(ram, 0x1133965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x1133954` | **CALL** | `` | `(ram, 0x115d0de, 8), (const, 0x0, 4)` | Direct function call |
| 160 | `0x1133954` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1133954` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1133954` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1133954` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1133954` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1133954` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1133954` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1133954` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1133954` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x113395d` | **CALL** | `` | `(ram, 0x115d182, 8)` | Direct function call |
| 183 | `0x113395d` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x113395d` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x113395d` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x113395d` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x113395d` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x113395d` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x113395d` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x113395d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x113395d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x1133965` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1133965` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1133965` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1133965` | **MULTIEQUAL** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (ram, 0x1543290, 8)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x1133965` | **MULTIEQUAL** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (ram, 0x1543338, 8)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1133965` | **MULTIEQUAL** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (ram, 0x1543350, 8)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x1133965` | **MULTIEQUAL** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (ram, 0x1543368, 8)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (stack, 0xffffffffffffbf8...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1133965` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x113396f` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x1133976` | **BRANCH** | `` | `(ram, 0x1133981, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x113397b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 229 | `0x1133981` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1133981` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1133981` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1133981` | **MULTIEQUAL** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (ram, 0x1543290, 8)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1133981` | **MULTIEQUAL** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (ram, 0x1543338, 8)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1133981` | **MULTIEQUAL** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (ram, 0x1543350, 8)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1133981` | **MULTIEQUAL** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (ram, 0x1543368, 8)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (stack, 0xffffffffffffbf8...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1133981` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x1133984` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 252 | `0x1133990` | **INT_LESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffbf88, 2)` | Unsigned integer less-than (<) |
| 253 | `0x1133990` | **CBRANCH** | `` | `(ram, 0x1133d63, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x1133996` | **COPY** | `(stack, 0xffffffffffffbf38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x11339a0` | **BRANCH** | `` | `(ram, 0x11339b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x11339a2` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x11339a2` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8), (ram, 0x1543260...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x11339a2` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8), (ram, 0x1543280...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x11339a2` | **MULTIEQUAL** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (ram, 0x1543290, 8), (ram, 0x1543290...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x11339a2` | **MULTIEQUAL** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (ram, 0x1543338, 8), (ram, 0x1543338...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x11339a2` | **MULTIEQUAL** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (ram, 0x1543350, 8), (ram, 0x1543350...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x11339a2` | **MULTIEQUAL** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (ram, 0x1543368, 8), (ram, 0x1543368...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (stack, 0xffffffffffffbf8...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(unique, 0x10000350, 8), (stack, 0xffffffffffffffdc, 8), ...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(unique, 0x10000153, 8), (stack, 0xffffffffffffffec, 8), ...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x11339a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x11339a8` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffbf38, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 279 | `0x11339b1` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x11339b1` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x11339b1` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x11339b1` | **MULTIEQUAL** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (ram, 0x1543290, 8)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x11339b1` | **MULTIEQUAL** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (ram, 0x1543338, 8)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x11339b1` | **MULTIEQUAL** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (ram, 0x1543350, 8)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x11339b1` | **MULTIEQUAL** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (ram, 0x1543368, 8)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf38, 4)` | `(stack, 0xffffffffffffbf38, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (stack, 0xffffffffffffbf8...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x11339b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x11339b8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000482, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 303 | `0x11339b8` | **CBRANCH** | `` | `(ram, 0x1133d5e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 304 | `0x11339b8` | **CAST** | `(unique, 0x10000482, 4)` | `(stack, 0xffffffffffffbf38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x11339c4` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffbf38, 4), (const, 0x8000000f, 4)` | Bitwise AND |
| 306 | `0x11339c4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000486, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 307 | `0x11339c4` | **CAST** | `(unique, 0x10000486, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x11339c9` | **CBRANCH** | `` | `(ram, 0x11339d0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x11339cb` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 310 | `0x11339cc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff0, 4)` | Bitwise OR |
| | | | | | |
| 311 | `0x11339cf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 312 | `0x11339d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 313 | `0x11339d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x11339d0` | **PTRSUB** | `(unique, 0x100003f0, 4)` | `(register, 0x10, 4), (const, 0xffffbf8c, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x11339d0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003f0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x11339db` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8000000f, 4)` | Bitwise AND |
| 317 | `0x11339db` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000048a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 318 | `0x11339db` | **CAST** | `(unique, 0x1000048a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x11339e1` | **CBRANCH** | `` | `(ram, 0x11339e8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x11339e3` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 321 | `0x11339e4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffff0, 4)` | Bitwise OR |
| | | | | | |
| 322 | `0x11339e7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 323 | `0x11339e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 324 | `0x11339e8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x11339e8` | **PTRSUB** | `(unique, 0x10000400, 4)` | `(register, 0x10, 4), (const, 0xffffbf64, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x11339e8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000400, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x11339f0` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 328 | `0x11339f5` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 329 | `0x11339f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffbf38, 4)` | Integer addition |
| | | | | | |
| 330 | `0x11339fe` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 331 | `0x11339ff` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 332 | `0x1133a05` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 333 | `0x1133a07` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000048e, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 334 | `0x1133a07` | **CAST** | `(unique, 0x1000048e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x1133a0a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8000001f, 4)` | Bitwise AND |
| 336 | `0x1133a0a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000492, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 337 | `0x1133a0a` | **CAST** | `(unique, 0x10000492, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x1133a0f` | **CBRANCH** | `` | `(ram, 0x1133a16, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x1133a11` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 340 | `0x1133a12` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffe0, 4)` | Bitwise OR |
| | | | | | |
| 341 | `0x1133a15` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 342 | `0x1133a16` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000378, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 343 | `0x1133a16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x1133a16` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x1133a16` | **PTRSUB** | `(unique, 0x10000378, 4)` | `(const, 0x0, 4), (const, 0x149d060, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x1133a1d` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 347 | `0x1133a22` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 348 | `0x1133a25` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffbf38, 4)` | Integer addition |
| | | | | | |
| 349 | `0x1133a2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 1)` | Store value to memory address |
| 350 | `0x1133a2b` | **PTRSUB** | `(unique, 0x10000410, 4)` | `(register, 0x10, 4), (const, 0xffffbf9c, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x1133a2b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000410, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x1133a35` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 353 | `0x1133a38` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffbf38, 4)` | Integer addition |
| | | | | | |
| 354 | `0x1133a3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 355 | `0x1133a3e` | **PTRSUB** | `(unique, 0x10000420, 4)` | `(register, 0x10, 4), (const, 0xffffbf9c, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x1133a3e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000420, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x1133a48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x1133a4c` | **CBRANCH** | `` | `(ram, 0x1133a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x1133a4e` | **CALL** | `` | `(ram, 0x115d18c, 8)` | Direct function call |
| 360 | `0x1133a4e` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1133a4e` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1133a4e` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1133a4e` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1133a4e` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1133a4e` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1133a4e` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(unique, 0x17000, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1133a4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1133a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x1133a77` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 384 | `0x1133a77` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1133a77` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1133a77` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1133a77` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1133a77` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1133a77` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1133a77` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1133a77` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1133a77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x1133a7f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd3, 1)` | Zero-extend integer to a larger bit-width |
| 408 | `0x1133a7f` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x1133a7f` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x1133a7f` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x1133a7f` | **MULTIEQUAL** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (ram, 0x1543290, 8)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x1133a7f` | **MULTIEQUAL** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (ram, 0x1543338, 8)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x1133a7f` | **MULTIEQUAL** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (ram, 0x1543350, 8)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x1133a7f` | **MULTIEQUAL** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (ram, 0x1543368, 8)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (stack, 0xffffffffffffbf7...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (stack, 0xffffffffffffbf8...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x1133a7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x1133a83` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| | | | | | |
| 431 | `0x1133a8c` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8000000f, 4)` | Bitwise AND |
| 432 | `0x1133a8c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000496, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 433 | `0x1133a8c` | **CAST** | `(unique, 0x10000496, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x1133a92` | **CBRANCH** | `` | `(ram, 0x1133a99, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x1133a94` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 436 | `0x1133a95` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Bitwise OR |
| | | | | | |
| 437 | `0x1133a98` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 438 | `0x1133a99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 439 | `0x1133a99` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x1133a99` | **PTRSUB** | `(unique, 0x10000430, 4)` | `(register, 0x10, 4), (const, 0xffffbf8c, 4)` | Pointer subtraction or struct field offset access |
| 441 | `0x1133a99` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000430, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x1133aa7` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffbf38, 4), (const, 0x8000000f, 4)` | Bitwise AND |
| 443 | `0x1133aa7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000049a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 444 | `0x1133aa7` | **CAST** | `(unique, 0x1000049a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x1133aac` | **CBRANCH** | `` | `(ram, 0x1133ab3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x1133aae` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 447 | `0x1133aaf` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff0, 4)` | Bitwise OR |
| | | | | | |
| 448 | `0x1133ab2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 449 | `0x1133ab3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 450 | `0x1133ab3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x1133ab3` | **PTRSUB** | `(unique, 0x10000440, 4)` | `(register, 0x10, 4), (const, 0xffffbf64, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x1133ab3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000440, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x1133abb` | **INT_ADD** | `(unique, 0x10000249, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 454 | `0x1133ad0` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 455 | `0x1133ad9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Integer addition |
| 456 | `0x1133ad9` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffbf38, 4)` | Integer addition |
| | | | | | |
| 457 | `0x1133add` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 458 | `0x1133ade` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 459 | `0x1133ae4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 460 | `0x1133ae6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000049e, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 461 | `0x1133ae6` | **CAST** | `(unique, 0x1000049e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x1133ae9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8000001f, 4)` | Bitwise AND |
| 463 | `0x1133ae9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004a2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 464 | `0x1133ae9` | **CAST** | `(unique, 0x100004a2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x1133aee` | **CBRANCH** | `` | `(ram, 0x1133af5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x1133af0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 467 | `0x1133af1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffe0, 4)` | Bitwise OR |
| | | | | | |
| 468 | `0x1133af4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 469 | `0x1133af5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000037c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x1133af5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 471 | `0x1133af5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x1133af5` | **PTRSUB** | `(unique, 0x1000037c, 4)` | `(const, 0x0, 4), (const, 0x149d060, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x1133afc` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x10000249, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 474 | `0x1133b01` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 475 | `0x1133b0a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x47, 4)` | Integer addition |
| 476 | `0x1133b0a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffbf38, 4)` | Integer addition |
| | | | | | |
| 477 | `0x1133b0e` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffbf88, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 478 | `0x1133b16` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100004a6, 4), (unique, 0x100004aa, 4)` | Signed integer remainder / modulo |
| 479 | `0x1133b16` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 480 | `0x1133b16` | **CAST** | `(unique, 0x100004aa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x1133b18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 1)` | Store value to memory address |
| 482 | `0x1133b18` | **PTRSUB** | `(unique, 0x10000450, 4)` | `(register, 0x10, 4), (const, 0xffffdfac, 4)` | Pointer subtraction or struct field offset access |
| 483 | `0x1133b18` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000450, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x1133b1f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffbf88, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 485 | `0x1133b29` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 486 | `0x1133b32` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x47, 4)` | Integer addition |
| 487 | `0x1133b32` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffbf38, 4)` | Integer addition |
| | | | | | |
| 488 | `0x1133b37` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100004ae, 4), (unique, 0x100004b2, 4)` | Signed integer remainder / modulo |
| 489 | `0x1133b37` | **CAST** | `(unique, 0x100004ae, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 490 | `0x1133b37` | **CAST** | `(unique, 0x100004b2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x1133b39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 492 | `0x1133b39` | **PTRSUB** | `(unique, 0x10000460, 4)` | `(register, 0x10, 4), (const, 0xffffdfac, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x1133b39` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000460, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x1133b46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x1133b4a` | **CBRANCH** | `` | `(ram, 0x1133b80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x1133b4c` | **CALL** | `` | `(ram, 0x115d18c, 8)` | Direct function call |
| 497 | `0x1133b4c` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1133b4c` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1133b4c` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1133b4c` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1133b4c` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1133b4c` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1133b4c` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(unique, 0x17000, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1133b4c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1133b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x1133b75` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 521 | `0x1133b75` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1133b75` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1133b75` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1133b75` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1133b75` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1133b75` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1133b75` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1133b75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1133b75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x1133b80` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x1133b80` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x1133b80` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x1133b80` | **MULTIEQUAL** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (ram, 0x1543290, 8)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x1133b80` | **MULTIEQUAL** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (ram, 0x1543338, 8)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x1133b80` | **MULTIEQUAL** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (ram, 0x1543350, 8)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x1133b80` | **MULTIEQUAL** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (ram, 0x1543368, 8)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (stack, 0xffffffffffffbf8...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa3, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (stack, 0xffffffffffffdfa...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x1133b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 563 | `0x1133b93` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 564 | `0x1133b97` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 565 | `0x1133ba0` | **INT2FLOAT** | `(unique, 0x1000012b, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 566 | `0x1133bb2` | **FLOAT_MULT** | `(unique, 0x100002d0, 8)` | `(ram, 0x1543280, 8), (unique, 0x1000012b, 8)` | Floating-point multiplication |
| | | | | | |
| 567 | `0x1133bb8` | **FLOAT_DIV** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (ram, 0x1543350, 8)` | Floating-point division |
| | | | | | |
| 568 | `0x1133bc4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffdfa3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 569 | `0x1133bcb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 570 | `0x1133bd4` | **INT2FLOAT** | `(unique, 0x10000133, 8)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 571 | `0x1133be6` | **FLOAT_MULT** | `(unique, 0x100002f8, 8)` | `(ram, 0x1543280, 8), (unique, 0x10000133, 8)` | Floating-point multiplication |
| | | | | | |
| 572 | `0x1133bec` | **FLOAT_DIV** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (ram, 0x1543350, 8)` | Floating-point division |
| | | | | | |
| 573 | `0x1133bf2` | **COPY** | `(stack, 0xffffffffffffbf74, 8)` | `(unique, 0x10000300, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x1133bfe` | **FLOAT_MULT** | `(unique, 0x10000320, 8)` | `(ram, 0x1543260, 8), (unique, 0x100002d8, 8)` | Floating-point multiplication |
| | | | | | |
| 575 | `0x1133c04` | **FLOAT_SUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (ram, 0x1543280, 8)` | Floating-point subtraction |
| | | | | | |
| 576 | `0x1133c0a` | **COPY** | `(stack, 0xffffffffffffbf7c, 8)` | `(unique, 0x10000328, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x1133c16` | **FLOAT_MULT** | `(unique, 0x10000348, 8)` | `(ram, 0x1543260, 8), (unique, 0x10000300, 8)` | Floating-point multiplication |
| | | | | | |
| 578 | `0x1133c1c` | **FLOAT_SUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (ram, 0x1543280, 8)` | Floating-point subtraction |
| | | | | | |
| 579 | `0x1133c2b` | **FLOAT_MULT** | `(unique, 0x10000143, 8)` | `(unique, 0x10000328, 8), (unique, 0x10000328, 8)` | Floating-point multiplication |
| | | | | | |
| 580 | `0x1133c34` | **FLOAT_MULT** | `(unique, 0x10000163, 8)` | `(unique, 0x10000350, 8), (unique, 0x10000350, 8)` | Floating-point multiplication |
| | | | | | |
| 581 | `0x1133c37` | **FLOAT_ADD** | `(unique, 0x10000153, 8)` | `(unique, 0x10000163, 8), (unique, 0x10000143, 8)` | Floating-point addition |
| | | | | | |
| 582 | `0x1133c3f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000153, 8), (ram, 0x1543280, 8)` | Floating-point less-than |
| | | | | | |
| 583 | `0x1133c4a` | **CBRANCH** | `` | `(ram, 0x1133d59, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x1133c59` | **CALL** | `(unique, 0x100004b6, 10)` | `(ram, 0x115d9f0, 8), (unique, 0x10000153, 8)` | Direct function call |
| 585 | `0x1133c59` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1133c59` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1133c59` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1133c59` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1133c59` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1133c59` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1133c59` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(unique, 0x10000350, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1133c59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(unique, 0x10000153, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1133c59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1133c59` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004b6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x1133c61` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(ram, 0x1543290, 8)` | P-code operation |
| 610 | `0x1133c61` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 611 | `0x1133c67` | **FLOAT2FLOAT** | `(unique, 0xb4d00, 10)` | `(stack, 0xffffffffffffffec, 8)` | P-code operation |
| 612 | `0x1133c67` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| | | | | | |
| 613 | `0x1133c6d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 614 | `0x1133c70` | **CALL** | `(unique, 0x100004c0, 10)` | `(ram, 0x115d944, 8), (unique, 0xaa00, 8)` | Direct function call |
| 615 | `0x1133c70` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1133c70` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1133c70` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1133c70` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1133c70` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1133c70` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1133c70` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1133c70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1133c70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1133c70` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004c0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x1133c78` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(stack, 0xffffffffffffbf7c, 8)` | P-code operation |
| 640 | `0x1133c78` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 641 | `0x1133c7e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 642 | `0x1133c8a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x115d504, 8), (unique, 0xaa00, 8)` | Direct function call |
| 643 | `0x1133c8a` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1133c8a` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1133c8a` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1133c8a` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1133c8a` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1133c8a` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1133c8a` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(unique, 0xaa00, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1133c8a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1133c8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x1133c97` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(VARIABLE, 0x0, 8), (stack, 0xffffffffffffffc4, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 667 | `0x1133c9a` | **CBRANCH** | `` | `(ram, 0x1133ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x1133ca4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffdfa4, 8), (stack, 0xffffffffffffffd...` | Floating-point less-than-or-equal |
| | | | | | |
| 669 | `0x1133caf` | **CBRANCH** | `` | `(ram, 0x1133cbc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x1133cb4` | **COPY** | `(stack, 0xffffffffffffbf00, 8)` | `(stack, 0xffffffffffffffd4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x1133cba` | **BRANCH** | `` | `(ram, 0x1133cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 672 | `0x1133cc2` | **COPY** | `(stack, 0xffffffffffffbf00, 8)` | `(stack, 0xffffffffffffdfa4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x1133cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf00, 8)` | `(stack, 0xffffffffffffbf00, 8), (stack, 0xffffffffffffbf0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x1133cce` | **COPY** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffbf00, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x1133cdc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 8), (stack, 0xffffffffffffffa...` | Floating-point less-than-or-equal |
| | | | | | |
| 676 | `0x1133cdf` | **CBRANCH** | `` | `(ram, 0x1133cec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x1133ce4` | **COPY** | `(stack, 0xffffffffffffbef8, 8)` | `(stack, 0xffffffffffffffd4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x1133cea` | **BRANCH** | `` | `(ram, 0x1133cf5, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x1133cef` | **COPY** | `(stack, 0xffffffffffffbef8, 8)` | `(stack, 0xffffffffffffffac, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x1133cf5` | **MULTIEQUAL** | `(stack, 0xffffffffffffbef8, 8)` | `(stack, 0xffffffffffffbef8, 8), (stack, 0xffffffffffffbef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x1133cfb` | **COPY** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffbef8, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x1133d01` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 683 | `0x1133d01` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 684 | `0x1133d0a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 685 | `0x1133d0a` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 686 | `0x1133d0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 687 | `0x1133d0a` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1133d0a` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1133d0a` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1133d0a` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1133d0a` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1133d0a` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1133d0a` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1133d0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x1133d32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 696 | `0x1133d32` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1133d32` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1133d32` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1133d32` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1133d32` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x1133d32` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1133d32` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffbf74, 8)` | `(stack, 0xffffffffffffbf74, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffbf7c, 8)` | `(stack, 0xffffffffffffbf7c, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 2)` | `(stack, 0xffffffffffffbf88, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffdfa3, 1)` | `(stack, 0xffffffffffffdfa3, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffdfa4, 8)` | `(stack, 0xffffffffffffdfa4, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1133d32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1133d32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x1133d3a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 720 | `0x1133d3a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 721 | `0x1133d40` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 722 | `0x1133d40` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 723 | `0x1133d40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 724 | `0x1133d40` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1133d40` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1133d40` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1133d40` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1133d40` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x1133d40` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x1133d40` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0xa1d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1133d40` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x1133d46` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffd4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 733 | `0x1133d4c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 734 | `0x1133d4f` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 735 | `0x1133d56` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x4, 2)` | Store value to memory address |
| 736 | `0x1133d56` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1133d56` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1133d56` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1133d56` | **INDIRECT** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1133d56` | **INDIRECT** | `(ram, 0x1543338, 8)` | `(ram, 0x1543338, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1133d56` | **INDIRECT** | `(ram, 0x1543350, 8)` | `(ram, 0x1543350, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x1133d56` | **INDIRECT** | `(ram, 0x1543368, 8)` | `(ram, 0x1543368, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 743 | `0x1133d67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 744 | `0x1133d67` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| 745 | `0x1133d67` | **COPY** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8)` | Direct copy/assignment of a value |
| 746 | `0x1133d67` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 747 | `0x1133d67` | **COPY** | `(ram, 0x1543290, 8)` | `(ram, 0x1543290, 8)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)