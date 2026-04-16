# P-code Listing: `FUN_007295e0`

> **Function:** `FUN_007295e0` | **Entry:** `0x7295e0` | **Total ops:** 554

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b1290` | `0x4b1290` | — | [method.md](../FUN_004b1290_0x4b1290/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_004b1320` | `0x4b1320` | — | [method.md](../FUN_004b1320_0x4b1320/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7295e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x7295e0` | **COPY** | `(unique, 0x100003fc, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7295e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848d58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7295ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x7295ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x729605` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x72960d` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x729615` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x72961d` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x729625` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x72962d` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x729635` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x729637` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x729637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x729640` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 15 | `0x729640` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| 16 | `0x729640` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 17 | `0x729640` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x729640` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x729640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x729640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x729640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x729640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x729640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x729640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x729640` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x729647` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x729649` | **CBRANCH** | `` | `(ram, 0x7296c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x72964f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x72964f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point less-than-or-equal |
| 30 | `0x72964f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x729657` | **CBRANCH** | `` | `(ram, 0x729660, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x729659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x729659` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x729660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x729664` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x729664` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x729669` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff58, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 38 | `0x72966c` | **CBRANCH** | `` | `(ram, 0x729675, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x72966e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x72966e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x729675` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x729679` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 43 | `0x729679` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 44 | `0x729680` | **CBRANCH** | `` | `(ram, 0x729688, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x729682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x729688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x72968c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x729690` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 49 | `0x729693` | **CBRANCH** | `` | `(ram, 0x72969b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x729695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x72969b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x72969f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x72969f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point less-than-or-equal |
| 54 | `0x72969f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7296a7` | **CBRANCH** | `` | `(ram, 0x7296b0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7296a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7296a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7296b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x7296b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7296b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7296b9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff50, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 62 | `0x7296bc` | **CBRANCH** | `` | `(ram, 0x7296c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7296be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7296be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7296c5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x7296c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7296c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7296c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7296c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7296c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7296c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x7296c6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7296cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 74 | `0x7296cc` | **CBRANCH** | `` | `(ram, 0x729640, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7296d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7296d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7296db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x7296e1` | **CBRANCH** | `` | `(ram, 0x729b09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7296e9` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| 80 | `0x7296e9` | **COPY** | `(unique, 0x10000400, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7296f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7296f0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7296f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7296f0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7296f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7296f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000400, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7296f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7296f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7296f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 101 | `0x7296f3` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 102 | `0x7296f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 103 | `0x7296f3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7296f7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 105 | `0x7296f8` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 106 | `0x7296fe` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 107 | `0x729708` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x72970e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fc, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x729711` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 110 | `0x729711` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x729713` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x729719` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 113 | `0x729719` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x729719` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x729719` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x729719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x72971d` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x729723` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x729723` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x729723` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x729726` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x729728` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 123 | `0x729728` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x72972b` | **CBRANCH** | `` | `(ram, 0x729730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x72972d` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 126 | `0x72972d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x729730` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 128 | `0x729730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x729738` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 130 | `0x72973b` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x729741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x729743` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 133 | `0x729743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x729746` | **CBRANCH** | `` | `(ram, 0x72974b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x729748` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x729748` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x72974b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 138 | `0x72974b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x72974d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than |
| | | | | | |
| 140 | `0x729756` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x72975c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x72975e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 143 | `0x729761` | **CBRANCH** | `` | `(ram, 0x729766, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x729763` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 145 | `0x729766` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x729766` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x729766` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x729766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x72976f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff54, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x729772` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x729778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x72977a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 153 | `0x72977d` | **CBRANCH** | `` | `(ram, 0x729782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x72977f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 155 | `0x729782` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 156 | `0x729782` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x729782` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x729782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x729785` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point less-than |
| | | | | | |
| 160 | `0x72978e` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x729794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x729796` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 163 | `0x729799` | **CBRANCH** | `` | `(ram, 0x72979e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x72979b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 165 | `0x72979e` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x72979e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x72979e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x72979e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7297a7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff40, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 170 | `0x7297aa` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7297b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x7297b2` | **CBRANCH** | `` | `(ram, 0x7297b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7297b4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 174 | `0x7297b7` | **BRANCH** | `` | `(ram, 0x7297bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x7297b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 176 | `0x7297bc` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 177 | `0x7297bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x7297bc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7297bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7297bf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| | | | | | |
| 181 | `0x7297c8` | **CBRANCH** | `` | `(ram, 0x729b01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7297ce` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7297d0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 184 | `0x7297d0` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 185 | `0x7297d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 186 | `0x7297d0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7297d0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7297d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7297d0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7297d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7297d0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7297d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x7297d9` | **CBRANCH** | `` | `(ram, 0x729aeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x7297df` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 206 | `0x7297df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7297df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7297e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x7297e4` | **CBRANCH** | `` | `(ram, 0x7297ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x7297e6` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 211 | `0x7297e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7297ef` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 213 | `0x7297ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7297fa` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 215 | `0x7297fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x729803` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 217 | `0x729803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x72980e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 219 | `0x729817` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 220 | `0x729820` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 221 | `0x729825` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 222 | `0x729828` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 223 | `0x72982f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 224 | `0x729832` | **BRANCH** | `` | `(ram, 0x72983c, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x729834` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 226 | `0x729839` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 227 | `0x72983c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x72983c` | **MULTIEQUAL** | `(unique, 0x10000386, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x72983c` | **MULTIEQUAL** | `(unique, 0x1000038a, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x72983c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x72983c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x72983c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x729840` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x729840` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer multiplication |
| 235 | `0x729840` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 236 | `0x729840` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 237 | `0x729840` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x729844` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer multiplication |
| 239 | `0x729844` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 240 | `0x729847` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 241 | `0x729847` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x729847` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 243 | `0x729847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x72984e` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 245 | `0x72984e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x72984e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x729851` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 248 | `0x729851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x729854` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x10000386, 4), (const, 0x8, 4)` | Integer addition |
| 250 | `0x729854` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x729854` | **FLOAT_SUB** | `(unique, 0x1000015b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 252 | `0x729854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x72985b` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x1000015b, 4), (unique, 0x100000d7, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x72985d` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 255 | `0x72985d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x72985d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x729860` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x1000038a, 4), (const, 0x4, 4)` | Integer addition |
| 258 | `0x729860` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x729860` | **FLOAT_SUB** | `(unique, 0x10000143, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 260 | `0x729860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x729863` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 262 | `0x729863` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x729863` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x729866` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4, 4)` | Integer addition |
| 265 | `0x729866` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x729866` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 267 | `0x729866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x72986d` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000143, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x72986f` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x1000013b, 4), (unique, 0x100000df, 4)` | Floating-point addition |
| | | | | | |
| 270 | `0x729871` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 271 | `0x729873` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff3c, 4)` | Load value from memory address |
| 272 | `0x729873` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 273 | `0x729875` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x729877` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff38, 4)` | Load value from memory address |
| 275 | `0x729877` | **FLOAT_SUB** | `(unique, 0x1000012b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 276 | `0x729879` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000011f, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x72987b` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x10000117, 4), (unique, 0x100000f3, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x72987d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000107, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 279 | `0x729888` | **CBRANCH** | `` | `(ram, 0x729ae7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x729892` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000016b, 4), (const, 0x63, 4)` | Integer addition |
| 281 | `0x729892` | **INT_MULT** | `(unique, 0x1000016b, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 282 | `0x729896` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| 283 | `0x729896` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 284 | `0x729896` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7298a2` | **CALL** | `` | `(ram, 0x4b1290, 8), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 286 | `0x7298a2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7298a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7298a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7298a2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7298a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7298a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7298a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x7298af` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x7298ba` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x7298c5` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 304 | `0x7298c5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7298c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7298c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7298c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7298c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7298c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7298c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x7298ca` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 320 | `0x7298ca` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x7298ca` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 322 | `0x7298ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 323 | `0x7298ca` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7298ca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7298ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7298ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x729906` | **CALL** | `` | `(ram, 0x5429f0, 8), (const, 0x0, 4), (const, 0x0, 4), (ra...` | Direct function call |
| 328 | `0x729906` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x729906` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x729906` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x729906` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x729906` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x729906` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x729906` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x729911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 344 | `0x729911` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x729914` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 346 | `0x729914` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x729914` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 348 | `0x729914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x729917` | **FLOAT_MULT** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000197, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x72991f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 351 | `0x72991f` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x1000019b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x72992a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001b7, 4)` | Floating-point less-than |
| | | | | | |
| 353 | `0x72992d` | **CBRANCH** | `` | `(ram, 0x729937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x72992f` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 355 | `0x72992f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x72992f` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x1000019b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 357 | `0x72992f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x729932` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 359 | `0x729932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 360 | `0x729932` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x729932` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x729932` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x729932` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x729935` | **BRANCH** | `` | `(ram, 0x729939, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x729939` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x729939` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x729939` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x72993f` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x6c00, 4), (const, 0x190, 4)` | Integer addition |
| 369 | `0x72993f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 370 | `0x72993f` | **FLOAT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 371 | `0x72993f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x729945` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 373 | `0x729945` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x729945` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 375 | `0x729945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x729948` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0x100001db, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x729950` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(unique, 0x6c00, 4), (const, 0x190, 4)` | Integer addition |
| 378 | `0x729950` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x729950` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001df, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 380 | `0x729950` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x72995e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001fb, 4)` | Floating-point less-than |
| | | | | | |
| 382 | `0x729961` | **CBRANCH** | `` | `(ram, 0x72996b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x729963` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 384 | `0x729963` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x729963` | **FLOAT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001df, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 386 | `0x729963` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x729966` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 388 | `0x729966` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 389 | `0x729966` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x729966` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x729966` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x729966` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x729969` | **BRANCH** | `` | `(ram, 0x72996d, 1)` | Unconditional jump to target address |
| | | | | | |
| 394 | `0x72996d` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 395 | `0x72996d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x72996d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x72996d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x72996d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x72996d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x729970` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x729972` | **CBRANCH** | `` | `(ram, 0x729979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x729974` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 403 | `0x729974` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x729977` | **BRANCH** | `` | `(ram, 0x72997c, 1)` | Unconditional jump to target address |
| | | | | | |
| 405 | `0x729979` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 406 | `0x729979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x72997c` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 408 | `0x72997c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x72997c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x72997c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x72997f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 412 | `0x729981` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x72998c` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 414 | `0x72998c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x72998c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x729993` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x729999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x729999` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x72999c` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 420 | `0x72999c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x72999c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7299a1` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x7299ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7299ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x7299d7` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 426 | `0x7299d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x7299d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x7299e1` | **FLOAT_MULT** | `(unique, 0x10000267, 4)` | `(unique, 0xa900, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 429 | `0x7299ec` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 430 | `0x7299ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x7299ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x7299f6` | **FLOAT_MULT** | `(unique, 0x1000028b, 4)` | `(unique, 0xa900, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x729a03` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 434 | `0x729a03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x729a03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x729a0b` | **FLOAT_MULT** | `(unique, 0x1000029f, 4)` | `(unique, 0xa900, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x729a18` | **FLOAT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x10000267, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 438 | `0x729a5a` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 439 | `0x729a5a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x729a5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x729a5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000029f, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000028b, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000277, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000024f, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000023b, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x729a5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000021b, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x729a5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x729a5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x729a5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x729a70` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x729a7a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x729a82` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 457 | `0x729a90` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 458 | `0x729a90` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x729a90` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x729a90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x729a90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x729a90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x729a90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x729a90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x729aa6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x729ab0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x729ab8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x729ac6` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 477 | `0x729ac6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x729ac6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x729ac6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x729ac6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x729ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x729ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x729ac6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x729ad2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x729ad7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x729ae2` | **CALL** | `` | `(ram, 0x4b1320, 8)` | Direct function call |
| 495 | `0x729ae2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x729ae2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x729ae2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x729ae2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x729ae2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x729ae2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x729ae2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x729aeb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 511 | `0x729aeb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x729aeb` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x729aeb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x729aeb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x729aeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x729aef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 528 | `0x729aef` | **CBRANCH** | `` | `(ram, 0x7297d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x729b01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 530 | `0x729b01` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x729b01` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x729b01` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x729b01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x729b03` | **CBRANCH** | `` | `(ram, 0x7296f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x729b09` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x729b09` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x729b09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 549 | `0x729b13` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x729b21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 551 | `0x729b21` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 552 | `0x729b21` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 553 | `0x729b21` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |