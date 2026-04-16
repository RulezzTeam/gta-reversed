# P-code Listing: `FUN_006992b0`

> **Function:** `FUN_006992b0` | **Entry:** `0x6992b0` | **Total ops:** 292

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| bool | bool | — |
| float10 | float10 | — |
| char | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6992b3` | **COPY** | `(unique, 0x10000009, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6992c6` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6992ce` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6992d2` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc197dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6992d8` | **LOAD** | `(unique, 0x10000393, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6992d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6992d8` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000009, 4), (unique, 0x100000dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6992d8` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6992d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6992d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6992d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6992d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6992d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6992d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6992d8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000393, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x6992dd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 16 | `0x6992dd` | **CBRANCH** | `` | `(ram, 0x6992f6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6992e1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 18 | `0x6992e1` | **CBRANCH** | `` | `(ram, 0x6992f6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6992e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6992e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x6992e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6992e6` | **CBRANCH** | `` | `(ram, 0x6992f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6992ed` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc197a4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 24 | `0x6992ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c7, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x6992ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6992ee` | **CAST** | `(unique, 0x100003c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6992f6` | **LOAD** | `(unique, 0x10000397, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6992f6` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (ram, 0xc197a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6992f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6992f6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000397, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x6992fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x6992fc` | **CBRANCH** | `` | `(ram, 0x6994f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6992fc` | **COPY** | `(unique, 0x1000039f, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x699302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x699305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x699307` | **CBRANCH** | `` | `(ram, 0x699339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x699309` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x699310` | **CBRANCH** | `` | `(ram, 0x6994f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x699310` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x699310` | **COPY** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x699316` | **LOAD** | `(unique, 0x1000039b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x699316` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x699316` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000039b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x69931b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 45 | `0x69931b` | **CBRANCH** | `` | `(ram, 0x699368, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x699320` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 47 | `0x699320` | **CBRANCH** | `` | `(ram, 0x699342, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x699322` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x699325` | **CBRANCH** | `` | `(ram, 0x6993c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x69932b` | **PTRADD** | `(unique, 0x100003d7, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x69932b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x69932e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x699334` | **LOAD** | `(unique, 0x100003db, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x699334` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x699334` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x699337` | **BRANCH** | `` | `(ram, 0x69935d, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x699339` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x69933b` | **CBRANCH** | `` | `(ram, 0x699316, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x69933d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x69933d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x69933d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x699340` | **BRANCH** | `` | `(ram, 0x699310, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x699342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x699342` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x699345` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x699345` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x699345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x699348` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x69934a` | **CBRANCH** | `` | `(ram, 0x699351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x69934c` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 71 | `0x69934c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x69934f` | **BRANCH** | `` | `(ram, 0x699354, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x699351` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x699351` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x699354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 76 | `0x699354` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x69935a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x69935a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x69935d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x69935d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x69935d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69935d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x69935d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x699368` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 85 | `0x699368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x699368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x699368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x69936b` | **CBRANCH** | `` | `(ram, 0x6993c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x69936d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 90 | `0x69936d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 91 | `0x69936f` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(unique, 0x100003df, 4), (const, 0xffffffee, 4)` | Integer addition |
| 92 | `0x69936f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x69936f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x69936f` | **CAST** | `(unique, 0x100003df, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 95 | `0x69936f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x699373` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x699373` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100003e7, 4)` | P-code operation |
| 98 | `0x699373` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 99 | `0x699373` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x699373` | **CAST** | `(unique, 0x100003e7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x69937a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x69937a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 103 | `0x69937a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x69937d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x69937d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100003eb, 4)` | P-code operation |
| 106 | `0x69937d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 107 | `0x69937d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x69937d` | **CAST** | `(unique, 0x100003eb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x699380` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x699380` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 111 | `0x699380` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x699383` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x699383` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100003ef, 4)` | P-code operation |
| 114 | `0x699383` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 115 | `0x699383` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x699383` | **CAST** | `(unique, 0x100003ef, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x699386` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 118 | `0x69938a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc90fdb, 4)` | P-code operation |
| 119 | `0x69938a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x699392` | **CALLOTHER** | `(unique, 0x100003f3, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 121 | `0x699392` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x699394` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 123 | `0x699398` | **CALLOTHER** | `(unique, 0x100003fd, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 124 | `0x699398` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x69939a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 126 | `0x6993a0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 127 | `0x6993a0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x6993a6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x6993a8` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 130 | `0x6993aa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 131 | `0x6993aa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x6993b0` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 133 | `0x6993b2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 134 | `0x6993bc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 135 | `0x6993bf` | **CBRANCH** | `` | `(ram, 0x6994f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6993bf` | **COPY** | `(unique, 0x100003a7, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x6993c5` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x6993c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6993c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6993c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6993c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6993c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6993c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x6993ca` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 145 | `0x6993cd` | **CBRANCH** | `` | `(ram, 0x6993d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x6993cf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 147 | `0x6993d2` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 148 | `0x6993d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x6993d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6993d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6993d5` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 152 | `0x6993d9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000130, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 153 | `0x6993e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 154 | `0x6993e7` | **CBRANCH** | `` | `(ram, 0x6993fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x6993e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x6993eb` | **CBRANCH** | `` | `(ram, 0x6993f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6993ed` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 158 | `0x6993f0` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 159 | `0x6993f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x6993f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6993f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6993f3` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x6993f7` | **FLOAT_NEG** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 164 | `0x6993f9` | **BRANCH** | `` | `(ram, 0x699409, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x6993fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x6993fd` | **CBRANCH** | `` | `(ram, 0x699402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x6993ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 168 | `0x699402` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 169 | `0x699402` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x699402` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x699402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x699405` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x699409` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014c, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 174 | `0x699409` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x699414` | **CBRANCH** | `` | `(ram, 0x6994f6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x699414` | **COPY** | `(unique, 0x100003ab, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x69941a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x69941c` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 179 | `0x69941c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x69941f` | **CBRANCH** | `` | `(ram, 0x699424, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x699421` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 182 | `0x699421` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x699424` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 184 | `0x699424` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x699426` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x69942a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x69942a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x69942d` | **FLOAT_SUB** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 189 | `0x699433` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x699437` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x699439` | **FLOAT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (unique, 0x100001a8, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x69943b` | **FLOAT_SQRT** | `(unique, 0x10000190, 4)` | `(unique, 0x10000188, 4)` | Floating-point square root |
| | | | | | |
| 193 | `0x699445` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000190, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| | | | | | |
| 194 | `0x699450` | **CBRANCH** | `` | `(ram, 0x6994f6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x699450` | **COPY** | `(unique, 0x100003af, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x699456` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x699458` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 198 | `0x699458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x69945b` | **CBRANCH** | `` | `(ram, 0x699460, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x69945d` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 201 | `0x69945d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x699460` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 203 | `0x699460` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x699462` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 205 | `0x699462` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x699464` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x699464` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x69946b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x69946d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x69946d` | **FLOAT_SUB** | `(unique, 0x10000210, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 211 | `0x69946d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x699472` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x699476` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001d4, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x699478` | **FLOAT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (unique, 0x10000208, 4)` | Floating-point addition |
| | | | | | |
| 215 | `0x69947a` | **FLOAT_SQRT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001ec, 4)` | Floating-point square root |
| | | | | | |
| 216 | `0x699488` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 217 | `0x699488` | **FLOAT_SUB** | `(unique, 0x10000231, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 218 | `0x69948e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x69948e` | **FLOAT_SUB** | `(unique, 0x10000291, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 220 | `0x69948e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x699493` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000291, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x699497` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x699499` | **FLOAT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000289, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x69949b` | **FLOAT_SQRT** | `(unique, 0x10000251, 4)` | `(unique, 0x10000249, 4)` | Floating-point square root |
| | | | | | |
| 225 | `0x6994a1` | **CBRANCH** | `` | `(ram, 0x6994c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x6994a9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000190, 4), (unique, 0x1000000d, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x6994b0` | **CBRANCH** | `` | `(ram, 0x6994f6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6994b0` | **COPY** | `(unique, 0x100003b3, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x6994bc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x6994c0` | **BRANCH** | `` | `(ram, 0x6994f6, 1)` | Unconditional jump to target address |
| 231 | `0x6994c0` | **COPY** | `(unique, 0x100003b7, 4)` | `(unique, 0x10000190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x6994c6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000190, 4), (unique, 0x1000000d, 4)` | Floating-point less-than |
| | | | | | |
| 233 | `0x6994cd` | **CBRANCH** | `` | `(ram, 0x6994f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x6994d3` | **FLOAT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x100001f4, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 235 | `0x6994db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000251, 4), (unique, 0x10000279, 4)` | Floating-point less-than |
| | | | | | |
| 236 | `0x6994e2` | **CBRANCH** | `` | `(ram, 0x6994f6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6994e2` | **COPY** | `(unique, 0x100003bb, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x6994ee` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x6994f2` | **BRANCH** | `` | `(ram, 0x6994f6, 1)` | Unconditional jump to target address |
| 240 | `0x6994f2` | **COPY** | `(unique, 0x100003bf, 4)` | `(unique, 0x10000190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x6994f6` | **MULTIEQUAL** | `(unique, 0x100000dd, 4)` | `(unique, 0x1000039f, 4), (unique, 0x100003a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6994f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6994f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6994f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6994f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x6994fa` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 247 | `0x6994fb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x699508` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc1a2cb, 4), (unique, 0x10000427, 4)` | Signed integer less-than (<) |
| 249 | `0x699508` | **CBRANCH** | `` | `(ram, 0x6992d8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 250 | `0x699508` | **CAST** | `(unique, 0x10000427, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x699514` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 252 | `0x699517` | **CBRANCH** | `` | `(ram, 0x69955a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x699519` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 254 | `0x69951c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 255 | `0x69951c` | **PTRSUB** | `(unique, 0x10000315, 4)` | `(const, 0x0, 4), (const, 0xc197c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x699522` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x699524` | **PTRSUB** | `(unique, 0x10000319, 4)` | `(const, 0x0, 4), (const, 0xc197dc, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x699524` | **INT_MULT** | `(unique, 0x10000375, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4)` | Integer multiplication |
| 259 | `0x699524` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4), (unique, 0x10000375, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x699527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 261 | `0x699527` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x699527` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x699529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x69952b` | **CBRANCH** | `` | `(ram, 0x699551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x69952d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x69952f` | **CBRANCH** | `` | `(ram, 0x699543, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x699531` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 268 | `0x699532` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x699538` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 270 | `0x699538` | **CBRANCH** | `` | `(ram, 0x699527, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x69953a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x699542` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 273 | `0x699542` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x699543` | **PTRSUB** | `(unique, 0x1000031d, 4)` | `(const, 0x0, 4), (const, 0xc197dc, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x699543` | **INT_MULT** | `(unique, 0x10000385, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4)` | Integer multiplication |
| 276 | `0x699543` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0x10000385, 4), (register, 0x0, 4)` | Integer addition |
| 277 | `0x699543` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000389, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x69954a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 4)` | Store value to memory address |
| 279 | `0x69954a` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x69954c` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7400, 4)` | Direct function call |
| 281 | `0x69954c` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x699551` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 283 | `0x699551` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 284 | `0x699551` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x699559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 286 | `0x699559` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 287 | `0x699559` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 288 | `0x699559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 289 | `0x69955c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x699562` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x699562` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |