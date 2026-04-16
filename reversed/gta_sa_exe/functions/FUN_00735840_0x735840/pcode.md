# P-code Listing: `FUN_00735840`

> **Function:** `FUN_00735840` | **Entry:** `0x735840` | **Total ops:** 194

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00751a90` | `0x751a90` | — | [method.md](../FUN_00751a90_0x751a90/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73584d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x735850` | **CBRANCH** | `` | `(ram, 0x735858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x735850` | **COPY** | `(unique, 0x100001e8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x735856` | **BRANCH** | `` | `(ram, 0x73585c, 1)` | Unconditional jump to target address |
| 4 | `0x735856` | **COPY** | `(unique, 0x100001ec, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x73585c` | **MULTIEQUAL** | `(unique, 0x10000023, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x735862` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000023, 4), (stack, 0x1c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7 | `0x735865` | **CBRANCH** | `` | `(ram, 0x73586d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x735873` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x735877` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000023, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x73587e` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x735881` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x735883` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x735888` | **CBRANCH** | `` | `(ram, 0x73588f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x73588a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x73588f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x735896` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000208, 4), (unique, 0x1000020c, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x735896` | **CBRANCH** | `` | `(ram, 0x73589f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 18 | `0x735896` | **COPY** | `(unique, 0x100001e4, 4)` | `(ram, 0xc88708, 4)` | Direct copy/assignment of a value |
| 19 | `0x735896` | **CAST** | `(unique, 0x10000208, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 20 | `0x735896` | **CAST** | `(unique, 0x1000020c, 4)` | `(ram, 0xc88708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7358a3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7358a8` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 23 | `0x7358a8` | **CBRANCH** | `` | `(ram, 0x73591f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7358a8` | **COPY** | `(unique, 0x10000204, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7358aa` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7358af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x7358af` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7358af` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7358af` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7358af` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7358af` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0xc8867c, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7358af` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000157, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7358b8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000210, 4), (unique, 0x10000047, 4)` | Floating-point less-than |
| 34 | `0x7358b8` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7358bb` | **CBRANCH** | `` | `(ram, 0x7358c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7358bb` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7358c1` | **LOAD** | `(unique, 0x10000214, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x7358c1` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(const, 0x0, 4), (const, 0xc8867c, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x7358c1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7358c1` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 41 | `0x7358c1` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7358c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 43 | `0x7358c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7358c8` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7358c8` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(const, 0x0, 4), (const, 0xc88680, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7358c8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000167, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7358d1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000218, 4), (unique, 0x1000004b, 4)` | Floating-point less-than |
| 48 | `0x7358d1` | **CAST** | `(unique, 0x10000218, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7358d4` | **CBRANCH** | `` | `(ram, 0x7358e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7358d8` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x7358db` | **LOAD** | `(unique, 0x1000021c, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x7358db` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0xc88680, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7358db` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7358db` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7358e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x7358e2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7358e2` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7358e2` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0xc88684, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x7358e2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016f, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7358eb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000220, 4), (unique, 0x1000004f, 4)` | Floating-point less-than |
| 61 | `0x7358eb` | **CAST** | `(unique, 0x10000220, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7358ee` | **CBRANCH** | `` | `(ram, 0x7358fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7358f2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 64 | `0x7358f5` | **LOAD** | `(unique, 0x10000224, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 65 | `0x7358f5` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0xc88684, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7358f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000173, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7358f5` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7358fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 69 | `0x7358fc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7358fc` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004f, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7358fc` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0xc88688, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7358fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000177, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x735905` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000228, 4), (unique, 0x10000053, 4)` | Floating-point less-than |
| 74 | `0x735905` | **CAST** | `(unique, 0x10000228, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x735908` | **CBRANCH** | `` | `(ram, 0x735915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x735908` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x73590e` | **LOAD** | `(unique, 0x1000022c, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 78 | `0x73590e` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0xc88688, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x73590e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x73590e` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 81 | `0x73590e` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x735915` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x735915` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x735915` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(unique, 0x10000053, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x735918` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 86 | `0x73591d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | Signed integer less-than (<) |
| 87 | `0x73591d` | **CBRANCH** | `` | `(ram, 0x7358af, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 88 | `0x73591d` | **CAST** | `(unique, 0x10000230, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 89 | `0x73591d` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x735921` | **INT_SLESS** | `(unique, 0x10000146, 1)` | `(unique, 0x10000238, 4), (unique, 0x1000023c, 4)` | Signed integer less-than (<) |
| 91 | `0x735921` | **CBRANCH** | `` | `(ram, 0x735941, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 92 | `0x735921` | **MULTIEQUAL** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x735921` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x735921` | **MULTIEQUAL** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000204, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x735921` | **COPY** | `(unique, 0x100001e0, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| 96 | `0x735921` | **CAST** | `(unique, 0x10000238, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| 97 | `0x735921` | **CAST** | `(unique, 0x1000023c, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x735923` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 99 | `0x735923` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(const, 0x0, 4), (const, 0xc8867c, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x735923` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000147, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x73592c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000240, 4), (unique, 0x1000014f, 4)` | Floating-point less-than |
| 102 | `0x73592c` | **CAST** | `(unique, 0x10000240, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x73592f` | **CBRANCH** | `` | `(ram, 0x73593c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 104 | `0x73592f` | **COPY** | `(unique, 0x100001d0, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x735935` | **LOAD** | `(unique, 0x10000244, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 106 | `0x735935` | **PTRSUB** | `(unique, 0x10000163, 4)` | `(const, 0x0, 4), (const, 0xc8867c, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x735935` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000147, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 108 | `0x735935` | **COPY** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000147, 4)` | Direct copy/assignment of a value |
| 109 | `0x735935` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x73593c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000147, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x73593c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x73593c` | **MULTIEQUAL** | `(unique, 0x10000083, 4)` | `(unique, 0x1000014f, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x73593f` | **COPY** | `(unique, 0x10000200, 4)` | `(unique, 0x10000083, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x735943` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000248, 4)` | Signed integer less-than (<) |
| 115 | `0x735943` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x735943` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x735945` | **CBRANCH** | `` | `(ram, 0x7359d9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 118 | `0x735945` | **COPY** | `(unique, 0x100001f4, 4)` | `(ram, 0xc88708, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x735957` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x73595c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x735960` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x735964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 123 | `0x735964` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0xc886f0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x735964` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x73596d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x735971` | **CALL** | `` | `(ram, 0x751a90, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 127 | `0x735971` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x735971` | **INDIRECT** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x735971` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x735971` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x735971` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x73597a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 133 | `0x73597a` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0xc886f0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x73597a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000183, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x735981` | **FLOAT_NEG** | `(unique, 0x100000c3, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 136 | `0x735983` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x735983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x735983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x735986` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 140 | `0x735986` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 141 | `0x735986` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x735986` | **INDIRECT** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x735986` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x73598d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 145 | `0x735990` | **FLOAT_NEG** | `(unique, 0x100000cb, 4)` | `(stack, 0xc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 146 | `0x735993` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 147 | `0x735993` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 148 | `0x735993` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x735993` | **INDIRECT** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x735993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x73599a` | **FLOAT_NEG** | `(unique, 0x100000d7, 4)` | `(stack, 0x10, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 152 | `0x73599c` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 153 | `0x73599c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 154 | `0x73599c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73599c` | **INDIRECT** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x73599c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x73599f` | **CALL** | `` | `(ram, 0x7f18a0, 8), (unique, 0x6600, 4)` | Direct function call |
| 158 | `0x73599f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x73599f` | **INDIRECT** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x73599f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x73599f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x73599f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x7359a5` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 164 | `0x7359a5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7359a5` | **INDIRECT** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7359a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7359a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7359a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x7359ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 170 | `0x7359ae` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0xc886f0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x7359ae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000187, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x7359b5` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 173 | `0x7359b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 174 | `0x7359b5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7359b5` | **INDIRECT** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7359b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7359b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 178 | `0x7359b9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7359b9` | **INDIRECT** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7359b9` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0xc8867c, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x7359b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000153, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7359c8` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc88708, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 183 | `0x7359d1` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000260, 4), (unique, 0x10000264, 4)` | Signed integer less-than-or-equal (<=) |
| 184 | `0x7359d1` | **CBRANCH** | `` | `(ram, 0x7359d9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7359d1` | **COPY** | `(unique, 0x100001f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x7359d1` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 187 | `0x7359d1` | **CAST** | `(unique, 0x10000264, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7359d3` | **COPY** | `(unique, 0x100001fc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7359d9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7359d9` | **MULTIEQUAL** | `(ram, 0xc88708, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001f8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x7359de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 192 | `0x7359de` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 193 | `0x7359de` | **COPY** | `(ram, 0xc88708, 4)` | `(ram, 0xc88708, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |