# P-code Listing: `thunk_FUN_01568e00`

> **Function:** `thunk_FUN_01568e00` | **Entry:** `0x444530` | **Total ops:** 427

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063cb10` | `0x63cb10` | — | [method.md](../FUN_0063cb10_0x63cb10/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_0066f5c0` | `0x66f5c0` | — | [method.md](../FUN_0066f5c0_0x66f5c0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| longlong | longlong | — |
| byte | byte | — |
| bool | bool | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x444530` | **COPY** | `(unique, 0x100001f8, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1568e00` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1568e02` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83787c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1568e0d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x1568e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1568e1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1568e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1568e21` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000230, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x1568e21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x1568e21` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| 10 | `0x1568e21` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 11 | `0x1568e21` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x1568e21` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x1568e21` | **CAST** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1568e26` | **CBRANCH** | `` | `(ram, 0x15690e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1568e30` | **INT_SEXT** | `(unique, 0x7ab00, 8)` | `(unique, 0x10000234, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x1568e30` | **INT_MULT** | `(unique, 0x7ae00, 8)` | `(unique, 0x7ab00, 8), (const, 0x7c4, 8)` | Integer multiplication |
| 17 | `0x1568e30` | **SUBPIECE** | `(register, 0x4, 4)` | `(unique, 0x7ae00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x1568e30` | **INT_SEXT** | `(unique, 0x4b700, 8)` | `(register, 0x4, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x1568e30` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x4b700, 8), (unique, 0x7ae00, 8)` | Integer inequality comparison (!=) |
| 20 | `0x1568e30` | **CAST** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1568e3a` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x1568e3a` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 24 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x1568e3a` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 26 | `0x1568e3a` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 27 | `0x1568e3a` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x1568e3a` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 30 | `0x1568e3a` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 31 | `0x1568e3a` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x1568e3a` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 34 | `0x1568e3a` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 35 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x1568e3a` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 37 | `0x1568e3a` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 38 | `0x1568e3a` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x1568e3a` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 41 | `0x1568e3a` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x45d00, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 42 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x1568e3a` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x1568e3a` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 45 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x1568e3a` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 47 | `0x1568e3a` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x1568e3a` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 50 | `0x1568e3a` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 51 | `0x1568e3a` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x1568e3a` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 54 | `0x1568e3a` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 55 | `0x1568e3a` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x1568e3a` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 58 | `0x1568e3a` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 59 | `0x1568e3a` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x1568e3a` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x1568e3a` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 62 | `0x1568e3a` | **INT_OR** | `(unique, 0x10000238, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 63 | `0x1568e3a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x1568e3a` | **CAST** | `(register, 0x280, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x1568e49` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0xcb73e0, 8), (unique, 0x100001cb, 4), (register, 0...` | Direct function call |
| 66 | `0x1568e49` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1568e49` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1568e49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000020c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1568e49` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x280, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1568e49` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1568e49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1568e49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1568e49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1568e49` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 75 | `0x1568e49` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x1568e49` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0x155ffb0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x1568e49` | **INT_RIGHT** | `(unique, 0x100001f0, 8)` | `(unique, 0x1000023c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x1568e49` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 79 | `0x1568e49` | **CAST** | `(unique, 0x1000023c, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x1568e4c` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 81 | `0x1568e4f` | **BRANCH** | `` | `(ram, 0x1568e59, 1)` | Unconditional jump to target address |
| 82 | `0x1568e4f` | **COPY** | `(unique, 0x100001fc, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 83 | `0x1568e4f` | **COPY** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 84 | `0x1568e4f` | **COPY** | `(unique, 0x10000204, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x1568e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x1568e59` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001fc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1568e59` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1568e59` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1568e59` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1568e59` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1568e59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1568e59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1568e59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1568e59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1568e59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x1568e5c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 97 | `0x1568e5d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 98 | `0x1568e63` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 99 | `0x1568e63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x1568e63` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 101 | `0x1568e63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x1568e63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x1568e6f` | **CBRANCH** | `` | `(ram, 0x15690d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x1568e75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x1568e77` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 106 | `0x1568e77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x1568e79` | **CBRANCH** | `` | `(ram, 0x15690d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x1568e81` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x1568e86, 4)` | Direct copy/assignment of a value |
| 109 | `0x1568e81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 110 | `0x1568e81` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1568e81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1568e81` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1568e81` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1568e81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1568e81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1568e81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x1568e86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x1568e88` | **CBRANCH** | `` | `(ram, 0x15690d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x1568e8e` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x18, 4), (const, 0x598, 4)` | Integer addition |
| 120 | `0x1568e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x1568e8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x1568e97` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 123 | `0x1568e97` | **CBRANCH** | `` | `(ram, 0x15690d6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x1568ea0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 125 | `0x1568ea0` | **CBRANCH** | `` | `(ram, 0x15690d6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x1568ea6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x1568ea9` | **CBRANCH** | `` | `(ram, 0x15690d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x1568eb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x1568eb9` | **CBRANCH** | `` | `(ram, 0x1569057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x1568ebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x1568ec0` | **CBRANCH** | `` | `(ram, 0x15690d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x1568ec6` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 133 | `0x1568ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x1568ec6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x1568ed1` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 136 | `0x1568ed1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x1568ed3` | **CBRANCH** | `` | `(ram, 0x1568fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x1568ee0` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1568ee5, 4)` | Direct copy/assignment of a value |
| 139 | `0x1568ee0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8)` | Direct function call |
| 140 | `0x1568ee0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1568ee0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1568ee0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1568ee0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000214, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1568ee0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1568ee0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1568ee0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1568ee0` | **COPY** | `(unique, 0x10000214, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x1568ee5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x1568ee7` | **CBRANCH** | `` | `(ram, 0x1568f5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x1568ee9` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x1568eeb` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1568ef0, 4)` | Direct copy/assignment of a value |
| 152 | `0x1568eeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 153 | `0x1568eeb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1568eeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1568eeb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1568eeb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1568eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1568eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1568eeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x1568ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x1568ef9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x1568f04` | **CBRANCH** | `` | `(ram, 0x1568f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x1568f06` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x18, 4), (const, 0x58c, 4)` | Integer addition |
| 164 | `0x1568f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x1568f06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x1568f0c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x1568f11` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x1568f16` | **CALL** | `(unique, 0x10000268, 4)` | `(ram, 0x63cb10, 8), (unique, 0x17200, 4)` | Direct function call |
| 169 | `0x1568f16` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1568f16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1568f16` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1568f16` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1568f16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1568f16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1568f16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1568f16` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x1568f1b` | **BRANCH** | `` | `(ram, 0x1568f1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x1568f1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x1568f1f` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x1568f1f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1568f1f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1568f1f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1568f1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1568f1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x1568f2f` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4)` | Direct function call |
| 186 | `0x1568f2f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1568f2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1568f2f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1568f2f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1568f2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1568f2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1568f2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000224, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1568f2f` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x1568f3a` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x1568f3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x1568f44` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x1568f4f` | **CALL** | `` | `(ram, 0x4ab420, 8)` | Direct function call |
| 198 | `0x1568f4f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1568f4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1568f4f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x7600, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1568f4f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1568f4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1568f4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1568f4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x1568f58` | **BRANCH** | `` | `(ram, 0x15690ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x1568f5d` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 207 | `0x1568f5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x1568f5d` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 209 | `0x1568f5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x1568f5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x1568f63` | **CBRANCH** | `` | `(ram, 0x1568fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x1568f65` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x1568f67` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1568f6c, 4)` | Direct copy/assignment of a value |
| 214 | `0x1568f67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 215 | `0x1568f67` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1568f67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1568f67` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1568f67` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1568f67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1568f67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1568f67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x1568f73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x1568f75` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x1568f80` | **CBRANCH** | `` | `(ram, 0x1568f96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x1568f82` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(register, 0x18, 4), (const, 0x58c, 4)` | Integer addition |
| 226 | `0x1568f82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x1568f82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x1568f88` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x1568f8a` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x1568f8f` | **CALL** | `(unique, 0x10000260, 4)` | `(ram, 0x63c340, 8), (unique, 0x17200, 4)` | Direct function call |
| 231 | `0x1568f8f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1568f8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1568f8f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1568f8f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1568f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1568f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1568f8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1568f8f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x1568f94` | **BRANCH** | `` | `(ram, 0x1568f98, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x1568f96` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x1568f98` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x1568f98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1568f98` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1568f98` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1568f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1568f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x1568fa8` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4)` | Direct function call |
| 248 | `0x1568fa8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1568fa8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1568fa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1568fa8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1568fa8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1568fa8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1568fa8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000220, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1568fa8` | **COPY** | `(unique, 0x10000220, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x1568fb3` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x1568fb5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x1568fbd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x1568fc8` | **CALL** | `` | `(ram, 0x4ab420, 8)` | Direct function call |
| 260 | `0x1568fc8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1568fc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1568fc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x7600, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1568fc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1568fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1568fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1568fc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x1568fd1` | **BRANCH** | `` | `(ram, 0x15690ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x1568fd6` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 269 | `0x1568fd6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1568fd6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x1568fd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1568fd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x1568fd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x1568fd8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1568fdd, 4)` | Direct copy/assignment of a value |
| 275 | `0x1568fd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 276 | `0x1568fd8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1568fd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1568fd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1568fd8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1568fd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1568fd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1568fd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x1568fe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x1568fe8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x1568ff3` | **CBRANCH** | `` | `(ram, 0x156901a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x1568ffa` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x1568ffb` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x1568ffd` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x1569006` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x8, 4), (co...` | Direct function call |
| 290 | `0x1569006` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1569006` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1569006` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1569006` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1569006` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1569006` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1569006` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1569006` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x1569013` | **CALL** | `(unique, 0x10000258, 4)` | `(ram, 0x66f5c0, 8), (const, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 299 | `0x1569013` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1569013` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1569013` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1569013` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1569013` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1569013` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1569013` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1569013` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x1569018` | **BRANCH** | `` | `(ram, 0x156901c, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x156901a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x156901c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x156901c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x156901c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x156901c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x156901c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x156901c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x156902c` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4)` | Direct function call |
| 316 | `0x156902c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x156902c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x156902c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x156902c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x156902c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x156902c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x156902c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000021c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x156902c` | **COPY** | `(unique, 0x1000021c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x1569037` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x1569039` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x1569041` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x156904c` | **CALL** | `` | `(ram, 0x4ab420, 8)` | Direct function call |
| 328 | `0x156904c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x156904c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x156904c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x7600, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x156904c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x156904c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x156904c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x156904c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x1569055` | **BRANCH** | `` | `(ram, 0x15690ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x1569058` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x156905d, 4)` | Direct copy/assignment of a value |
| 337 | `0x1569058` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 338 | `0x1569058` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1569058` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1569058` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1569058` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000210, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1569058` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1569058` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1569058` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1569058` | **COPY** | `(unique, 0x10000210, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x156905d` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x1569061` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 348 | `0x1569061` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1569061` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1569061` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1569061` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1569061` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1569061` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1569061` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x156906d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x156906f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x156907a` | **CBRANCH** | `` | `(ram, 0x156908f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x156907c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x156907e` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x1569088` | **CALL** | `(unique, 0x1000024c, 4)` | `(ram, 0x620e30, 8), (register, 0x0, 4), (register, 0xc, 4...` | Direct function call |
| 361 | `0x1569088` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1569088` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1569088` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1569088` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1569088` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1569088` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1569088` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1569088` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x156908d` | **BRANCH** | `` | `(ram, 0x1569091, 1)` | Unconditional jump to target address |
| | | | | | |
| 370 | `0x156908f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x1569091` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x1569091` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1569091` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1569091` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x1569091` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x1569091` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x15690a1` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4)` | Direct function call |
| 378 | `0x15690a1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x15690a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x15690a1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x15690a1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x15690a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x15690a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x15690a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000218, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x15690a1` | **COPY** | `(unique, 0x10000218, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x15690ac` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x15690ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x15690b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x15690c1` | **CALL** | `` | `(ram, 0x4ab420, 8)` | Direct function call |
| 390 | `0x15690c1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x15690c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x15690c1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x7600, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x15690c1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x15690c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x15690c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x15690c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x15690ca` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x15690ca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x15690ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x15690ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x15690ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x15690d1` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x15690d6, 4)` | Direct copy/assignment of a value |
| 403 | `0x15690d1` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 404 | `0x15690d1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x15690d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x15690d1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x15690d1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x15690d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x15690d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x15690d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000228, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x15690d1` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x15690d6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x15690d6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x15690d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x15690d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x15690d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x15690d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x15690da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x15690dc` | **CBRANCH** | `` | `(ram, 0x1568e51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 420 | `0x15690dc` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x100001f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x15690e5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x15690e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x15690e9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x15690f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 425 | `0x15690f3` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 426 | `0x15690f3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |