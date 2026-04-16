# P-code Listing: `FUN_008247e0`

> **Function:** `FUN_008247e0` | **Entry:** `0x8247e0` | **Total ops:** 228

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `shortsort` | `0x824770` | — | [method.md](../shortsort_0x824770/method.md) | No |
| `?` | `(stack, 0x10, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 | undefined1 | — |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8247ea` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x8247ed` | **CBRANCH** | `` | `(ram, 0x824a5c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8247fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x824800` | **CBRANCH** | `` | `(ram, 0x824a58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82480d` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x824810` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x824813` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x824815` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x82481d` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x824821` | **COPY** | `(unique, 0x10000214, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 10 | `0x824821` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x824825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000218, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x824825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000228, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x824825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x824827` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | Integer subtraction |
| 15 | `0x824827` | **CAST** | `(unique, 0x10000230, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 16 | `0x824827` | **CAST** | `(unique, 0x10000234, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x82482b` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x10000238, 4), (stack, 0xc, 4)` | Unsigned integer division |
| 18 | `0x82482b` | **CAST** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x82482d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x824831` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 21 | `0x824831` | **CBRANCH** | `` | `(ram, 0x82486f, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x82483f` | **CALL** | `` | `(ram, 0x824770, 8), (stack, 0xffffffffffffff00, 4), (stac...` | Direct function call |
| | | | | | |
| 23 | `0x824847` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x82484b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x82484b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x824850` | **CBRANCH** | `` | `(ram, 0x824a58, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x824856` | **LOAD** | `(unique, 0x1000026c, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 28 | `0x824856` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x824856` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000155, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x824856` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x82485a` | **LOAD** | `(unique, 0x10000270, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 32 | `0x82485a` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x82485a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000165, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x82485a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x82486d` | **BRANCH** | `` | `(ram, 0x824825, 1)` | Unconditional jump to target address |
| 36 | `0x82486d` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 37 | `0x82486d` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x82486f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x824871` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x824874` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff00, 4), (register, 0x0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x82487a` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (stack, 0xffffffffffffff00, 4), (regist...` | Indirect (virtual/computed) function call |
| | | | | | |
| 42 | `0x824886` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 43 | `0x824886` | **CBRANCH** | `` | `(ram, 0x8248aa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x824888` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff00, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x82488c` | **CBRANCH** | `` | `(ram, 0x8248aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x824890` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000023c, 4), (unique, 0x10000240, 4)` | Integer subtraction |
| 47 | `0x824890` | **CAST** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 48 | `0x824890` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x824892` | **COPY** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x824892` | **COPY** | `(unique, 0x10000208, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x824894` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 52 | `0x824894` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x824894` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000208, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x824896` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x824896` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x824899` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x824899` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 58 | `0x82489c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 59 | `0x82489e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x82489f` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 61 | `0x82489f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x8248a0` | **CBRANCH** | `` | `(ram, 0x824894, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x8248ac` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (stack, 0xffffffffffffff00, 4), (stack,...` | Indirect (virtual/computed) function call |
| | | | | | |
| 64 | `0x8248b8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 65 | `0x8248b8` | **CBRANCH** | `` | `(ram, 0x8248dc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x8248ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x8248be` | **CBRANCH** | `` | `(ram, 0x8248dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x8248c2` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000248, 4)` | Integer subtraction |
| 69 | `0x8248c2` | **CAST** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 70 | `0x8248c2` | **CAST** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x8248c4` | **COPY** | `(unique, 0x100001d0, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 72 | `0x8248c4` | **COPY** | `(unique, 0x10000204, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x8248c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 74 | `0x8248c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001d0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x8248c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000204, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x8248c8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x8248c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x8248cb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x8248cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 80 | `0x8248ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 81 | `0x8248d0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x8248d1` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x8248d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x8248d2` | **CBRANCH** | `` | `(ram, 0x8248c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x8248de` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x0, 4), (stack, 0xfffffffff...` | Indirect (virtual/computed) function call |
| | | | | | |
| 86 | `0x8248ea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 87 | `0x8248ea` | **CBRANCH** | `` | `(ram, 0x82490a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x8248ea` | **COPY** | `(unique, 0x100001e0, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 89 | `0x8248ea` | **COPY** | `(unique, 0x100001f4, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x8248ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff04, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x8248f0` | **CBRANCH** | `` | `(ram, 0x82490a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x8248f4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000250, 4)` | Integer subtraction |
| 93 | `0x8248f4` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 94 | `0x8248f4` | **CAST** | `(unique, 0x10000250, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x8248f6` | **COPY** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 96 | `0x8248f6` | **COPY** | `(unique, 0x10000200, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x8248f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 98 | `0x8248f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001cc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x8248f8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x8248fa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x8248fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x8248fd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x8248fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 104 | `0x824900` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 105 | `0x824902` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x824903` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 107 | `0x824903` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x824904` | **CBRANCH** | `` | `(ram, 0x8248f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x824910` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001dc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x824910` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001f0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x824910` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000210, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x824912` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 113 | `0x824912` | **CBRANCH** | `` | `(ram, 0x824930, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x824914` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x824914` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x824916` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 117 | `0x824918` | **CBRANCH** | `` | `(ram, 0x824930, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x82491c` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0xc, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 119 | `0x824928` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 120 | `0x824928` | **CBRANCH** | `` | `(ram, 0x824914, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x82492c` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 122 | `0x82492c` | **CBRANCH** | `` | `(ram, 0x824950, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x824930` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x824934` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x824938` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffff04, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 126 | `0x824938` | **CBRANCH** | `` | `(ram, 0x824950, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x82493c` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0xc, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 128 | `0x824948` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 129 | `0x824948` | **CBRANCH** | `` | `(ram, 0x824930, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x824950` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000d9, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 131 | `0x824950` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x824950` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x824950` | **INT_2COMP** | `(unique, 0x100000d9, 4)` | `(stack, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 134 | `0x824954` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 135 | `0x824954` | **CBRANCH** | `` | `(ram, 0x824966, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x824958` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 137 | `0x824964` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 138 | `0x824964` | **CBRANCH** | `` | `(ram, 0x824950, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x824966` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x824968` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| 141 | `0x824968` | **CBRANCH** | `` | `(ram, 0x8249ac, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x82496c` | **CBRANCH** | `` | `(ram, 0x82499d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x824977` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000258, 4)` | Integer subtraction |
| 144 | `0x824977` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 145 | `0x824977` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x824979` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x82497d` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x824980` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x824980` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 150 | `0x824980` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x824980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x824983` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x824985` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x824985` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 155 | `0x824988` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 156 | `0x82498e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x82498f` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1, 4)` | Integer subtraction |
| 158 | `0x82498f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x824994` | **CBRANCH** | `` | `(ram, 0x824980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x82499d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x82499f` | **CBRANCH** | `` | `(ram, 0x824910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 162 | `0x82499f` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 163 | `0x82499f` | **COPY** | `(unique, 0x100001ec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 164 | `0x82499f` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x8249a7` | **BRANCH** | `` | `(ram, 0x824910, 1)` | Unconditional jump to target address |
| 166 | `0x8249a7` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 167 | `0x8249a7` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 168 | `0x8249a7` | **COPY** | `(unique, 0x10000210, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x8249ac` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x8249ae` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 171 | `0x8249b0` | **CBRANCH** | `` | `(ram, 0x8249d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x8249b2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000fd, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 173 | `0x8249b2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x8249b2` | **INT_2COMP** | `(unique, 0x100000fd, 4)` | `(stack, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 175 | `0x8249b6` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 176 | `0x8249b6` | **CBRANCH** | `` | `(ram, 0x8249d0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x8249ba` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 178 | `0x8249c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x8249c6` | **CBRANCH** | `` | `(ram, 0x8249b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x8249c8` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 181 | `0x8249ca` | **CBRANCH** | `` | `(ram, 0x8249ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x8249d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x8249d4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000111, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 184 | `0x8249d4` | **INT_2COMP** | `(unique, 0x10000111, 4)` | `(stack, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 185 | `0x8249d8` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffff00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 186 | `0x8249d8` | **CBRANCH** | `` | `(ram, 0x8249ee, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x8249dc` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 188 | `0x8249e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x8249e8` | **CBRANCH** | `` | `(ram, 0x8249d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x8249ee` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x8249f6` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000260, 4)` | Integer subtraction |
| 192 | `0x8249f6` | **CAST** | `(unique, 0x1000025c, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 193 | `0x8249f6` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x8249f8` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000268, 4)` | Integer subtraction |
| 195 | `0x8249f8` | **CAST** | `(unique, 0x10000264, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 196 | `0x8249f8` | **CAST** | `(unique, 0x10000268, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x8249fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 198 | `0x8249fc` | **CBRANCH** | `` | `(ram, 0x824a2b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x8249fe` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff00, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 200 | `0x824a00` | **CBRANCH** | `` | `(ram, 0x824a16, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x824a06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 202 | `0x824a06` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x824a06` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000175, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x824a0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x18, 4)` | Store value to memory address |
| 205 | `0x824a0a` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x824a0a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000185, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x824a11` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 208 | `0x824a16` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff04, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 209 | `0x824a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x824a18` | **CBRANCH** | `` | `(ram, 0x824847, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 211 | `0x824a18` | **COPY** | `(unique, 0x10000220, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x824a2b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffff04, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 213 | `0x824a2d` | **CBRANCH** | `` | `(ram, 0x824a43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x824a33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 215 | `0x824a33` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x824a33` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000195, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x824a37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 218 | `0x824a37` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x824a37` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a5, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x824a3e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 221 | `0x824a43` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffff00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 222 | `0x824a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x824a45` | **CBRANCH** | `` | `(ram, 0x824847, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 224 | `0x824a45` | **COPY** | `(unique, 0x1000021c, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 225 | `0x824a45` | **COPY** | `(unique, 0x1000022c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x824a62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 227 | `0x824a62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_DIV** | Unsigned integer division |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |