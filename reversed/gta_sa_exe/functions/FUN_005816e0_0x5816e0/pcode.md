# P-code Listing: `FUN_005816e0`

> **Function:** `FUN_005816e0` | **Entry:** `0x5816e0` | **Total ops:** 311

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00573ee0` | `0x573ee0` | — | [method.md](../FUN_00573ee0_0x573ee0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| byte | byte | — |
| char | char | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5816e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5816e9` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5816ee` | **CBRANCH** | `` | `(ram, 0x5816f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5816f0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5816f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x5816f6` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x5816fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x5816fb` | **PTRSUB** | `(unique, 0x10000291, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5816fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000291, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x581702` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4), (const, 0x414, 4)` | Integer addition |
| 10 | `0x581702` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x581702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x581708` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x58170a` | **CBRANCH** | `` | `(ram, 0x581782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x58170c` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 15 | `0x58170c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x58170c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x58170c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x58171c` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 19 | `0x581726` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 20 | `0x581726` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x581726` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000056, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 22 | `0x581726` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x581734` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 24 | `0x581734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x581734` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x58173a` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 27 | `0x58173a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x58173a` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 29 | `0x58173a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x581744` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 31 | `0x581744` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x581744` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000003a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 33 | `0x581744` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x58174a` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 35 | `0x58174a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x58174a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x581760` | **CALL** | `(unique, 0x100002e9, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 38 | `0x581760` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x581760` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x581760` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x581760` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000003e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x581760` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000005e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x581760` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x581760` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x581760` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x581760` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x581760` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x581760` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x581765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x581773` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x58177d` | **CALL** | `` | `(ram, 0x573ee0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 52 | `0x58177d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58177d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58177d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58177d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58177d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58177d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58177d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58177d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58177d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58177d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x581782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 63 | `0x581782` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x581782` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x581782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x581782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x581782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x581782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x581782` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x581782` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x581782` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x581782` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x581782` | **PTRSUB** | `(unique, 0x10000295, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x581782` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000295, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x581789` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 76 | `0x581789` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x581789` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x581791` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x581793` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x581798` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x58179c` | **CBRANCH** | `` | `(ram, 0x581988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5817a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5817a4` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5817a4` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5817a4` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0x4, 1)` | `(register, 0x8, 1), (stack, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5817a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5817a4` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5817a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x5817a8` | **CBRANCH** | `` | `(ram, 0x58196b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5817ae` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 100 | `0x5817b5` | **INT2FLOAT** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 101 | `0x5817c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5817c0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5817c0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5817c0` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5817c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5817c0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x5817c5` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 116 | `0x5817c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x5817c5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x5817c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5817c9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 120 | `0x5817c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000028d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 121 | `0x5817c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f5, 4)` | Load value from memory address |
| 122 | `0x5817c9` | **PTRSUB** | `(unique, 0x1000028d, 4)` | `(const, 0x0, 4), (const, 0xb4e480, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x5817c9` | **CAST** | `(unique, 0x100002f5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5817d0` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(register, 0x0, 4), (const, 0x415, 4)` | Integer addition |
| 125 | `0x5817d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x5817d0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 127 | `0x5817d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5817d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x5817d9` | **SUBPIECE** | `(stack, 0xffffffffffffffda, 2)` | `(unique, 0x100002c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 130 | `0x5817d9` | **INT_RIGHT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002fd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x5817d9` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5817dd` | **CBRANCH** | `` | `(ram, 0x581875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5817ea` | **FLOAT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000a2, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x5817fe` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(register, 0x0, 4), (const, 0x3fc, 4)` | Integer addition |
| 135 | `0x5817fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x5817fe` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 137 | `0x5817fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x581812` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(register, 0x0, 4), (const, 0x410, 4)` | Integer addition |
| 139 | `0x581812` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x581812` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 141 | `0x581812` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x581818` | **INT2FLOAT** | `(unique, 0x100000ee, 4)` | `(unique, 0x10000285, 4)` | P-code operation |
| 143 | `0x581818` | **INT_ZEXT** | `(unique, 0x10000285, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 144 | `0x581820` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x581826` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x0, 4), (const, 0x3fc, 4)` | Integer addition |
| 146 | `0x581826` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x581826` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x581826` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x58182c` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x0, 4), (const, 0x40c, 4)` | Integer addition |
| 150 | `0x58182c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x58182c` | **FLOAT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 152 | `0x58182c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x581836` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x0, 4), (const, 0x3fc, 4)` | Integer addition |
| 154 | `0x581836` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x581836` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000a2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 156 | `0x581836` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x58183c` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x0, 4), (const, 0x410, 4)` | Integer addition |
| 158 | `0x58183c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x58183c` | **FLOAT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x1000011e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 160 | `0x58183c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x581846` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x0, 4), (const, 0x3fc, 4)` | Integer addition |
| 162 | `0x581846` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x581846` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x100000ee, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 164 | `0x581846` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x58184c` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x0, 4), (const, 0x40c, 4)` | Integer addition |
| 166 | `0x58184c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x58184c` | **FLOAT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 168 | `0x58184c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x581862` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 170 | `0x581862` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x581862` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x581862` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000013e, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x581862` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000b6, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x581862` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000fa, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x581862` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000122, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x581862` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x581862` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x581862` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x581862` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x581868` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x58186d` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 182 | `0x58186d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58186d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58186d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58186d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58186d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58186d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58186d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58186d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58186d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58186d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x581875` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x581875` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x581875` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x581875` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x581875` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x581875` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x581875` | **INT2FLOAT** | `(unique, 0x10000269, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 199 | `0x58187b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 200 | `0x58187b` | **PTRSUB** | `(unique, 0x10000299, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x58187b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000299, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x581889` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000269, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x58188f` | **PIECE** | `(unique, 0x1000023d, 3)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 204 | `0x58188f` | **PIECE** | `(unique, 0x10000239, 4)` | `(stack, 0xffffffffffffffdd, 1), (unique, 0x1000023d, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 205 | `0x581898` | **FLOAT_MULT** | `(unique, 0x10000261, 4)` | `(unique, 0x1000025d, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x5818ab` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 207 | `0x5818ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x5818ab` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x100000a2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 209 | `0x5818ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5818b5` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 211 | `0x5818b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x5818b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5818bb` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 214 | `0x5818bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x5818bb` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 216 | `0x5818bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5818c1` | **FLOAT_SUB** | `(unique, 0x10000176, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000261, 4)` | Floating-point subtraction |
| | | | | | |
| 218 | `0x5818c5` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000176, 4), (unique, 0x10000166, 4)` | Floating-point addition |
| | | | | | |
| 219 | `0x5818c9` | **INT2FLOAT** | `(unique, 0x1000027d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 220 | `0x5818cf` | **FLOAT_MULT** | `(unique, 0x10000271, 4)` | `(unique, 0x1000027d, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x5818d5` | **FLOAT_MULT** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x5818df` | **INT2FLOAT** | `(unique, 0x100001ba, 4)` | `(unique, 0x10000289, 4)` | P-code operation |
| 223 | `0x5818df` | **INT_ZEXT** | `(unique, 0x10000289, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 224 | `0x5818e3` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 225 | `0x5818e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x5818e3` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001ba, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 227 | `0x5818e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x5818ed` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 229 | `0x5818ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x5818ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x5818f3` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 232 | `0x5818f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x5818f3` | **FLOAT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 234 | `0x5818f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x5818f9` | **FLOAT_SUB** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4), (unique, 0x10000275, 4)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x5818fd` | **FLOAT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001b6, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x581905` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 238 | `0x581905` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x581905` | **FLOAT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x10000166, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 240 | `0x581905` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x58190b` | **FLOAT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ee, 4), (unique, 0x10000261, 4)` | Floating-point addition |
| | | | | | |
| 242 | `0x581913` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 243 | `0x581913` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x581913` | **FLOAT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x100001b6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 245 | `0x581913` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x581919` | **SUBPIECE** | `(unique, 0x10000236, 3)` | `(unique, 0x100002c9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 247 | `0x581919` | **PIECE** | `(unique, 0x10000232, 4)` | `(stack, 0xffffffffffffffdc, 1), (unique, 0x10000236, 3)` | Concatenate two values into a larger one |
| 248 | `0x581919` | **INT_RIGHT** | `(unique, 0x100002c9, 4)` | `(unique, 0x10000341, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x581919` | **CAST** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x58191e` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000020a, 4), (unique, 0x10000275, 4)` | Floating-point addition |
| | | | | | |
| 251 | `0x581933` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 252 | `0x581933` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x581933` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x581933` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x581933` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x581933` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x581933` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x581933` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000020e, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x581933` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000017a, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x581933` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001ca, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x581933` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001f2, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x581939` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x58193e` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 264 | `0x58193e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58193e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58193e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58193e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58193e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58193e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58193e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58193e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58193e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58193e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x58194a` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 275 | `0x58194c` | **INT_ZEXT** | `(stack, 0x8, 4)` | `(unique, 0x10000345, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x58194c` | **CAST** | `(unique, 0x10000345, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x581950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 278 | `0x581950` | **PTRSUB** | `(unique, 0x1000029d, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x581950` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000029d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x581957` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 281 | `0x581957` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 282 | `0x581957` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x58195d` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 284 | `0x58195f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 285 | `0x581961` | **CBRANCH** | `` | `(ram, 0x5817c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x58196b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 287 | `0x58196b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x58196b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x58196b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x58196b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x58196b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x58196b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x58196b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x58196b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x58196b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x58196b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x58196b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x58196b` | **PTRSUB** | `(unique, 0x100002a1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x58196b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x581972` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 301 | `0x581972` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 302 | `0x581972` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x581978` | **INT_ADD** | `(register, 0x8, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 304 | `0x58197a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 305 | `0x581980` | **CBRANCH** | `` | `(ram, 0x5817a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x581988` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x581988` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x58198c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 309 | `0x58198c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 310 | `0x58198c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |