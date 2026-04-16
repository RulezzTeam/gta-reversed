# P-code Listing: `_qsort`

> **Function:** `_qsort` | **Entry:** `0x115d6a0` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `shortsort` | `0x115d630` | — | [method.md](../shortsort_0x115d630/method.md) | No |
| `?` | `(stack, 0x10, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| void * | void | — |
| _PtFuncCompare * | _PtFuncCompare | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d6aa` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x115d6ad` | **CBRANCH** | `` | `(ram, 0x115d91c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115d6bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x115d6bd` | **CBRANCH** | `` | `(ram, 0x115d91b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115d6cc` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x115d6cf` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x115d6d2` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x18, 4), (unique, 0x10000230, 4)` | Integer addition |
| 7 | `0x115d6d2` | **CAST** | `(unique, 0x10000230, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x115d6d2` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x115d6d4` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x115d6dc` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x115d6e4` | **COPY** | `(unique, 0x10000214, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 12 | `0x115d6e4` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x115d6e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000218, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x115d6e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000228, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x115d6e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x115d6e7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000238, 4), (unique, 0x1000023c, 4)` | Integer subtraction |
| 17 | `0x115d6e7` | **CAST** | `(unique, 0x10000238, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 18 | `0x115d6e7` | **CAST** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x115d6eb` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x10000240, 4), (stack, 0xc, 4)` | Unsigned integer division |
| 20 | `0x115d6eb` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x115d6ed` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x115d6f1` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 23 | `0x115d6f1` | **CBRANCH** | `` | `(ram, 0x115d72f, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x115d6ff` | **CALL** | `` | `(ram, 0x115d630, 8), (stack, 0xffffffffffffff00, 4), (sta...` | Direct function call |
| | | | | | |
| 25 | `0x115d707` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x115d70b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x115d70b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 28 | `0x115d710` | **CBRANCH** | `` | `(ram, 0x115d918, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x115d716` | **LOAD** | `(unique, 0x10000274, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 30 | `0x115d716` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x115d716` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000155, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x115d716` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x115d71a` | **LOAD** | `(unique, 0x10000278, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 34 | `0x115d71a` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x115d71a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000165, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x115d71a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x115d72d` | **BRANCH** | `` | `(ram, 0x115d6e5, 1)` | Unconditional jump to target address |
| 38 | `0x115d72d` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 39 | `0x115d72d` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x115d72f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x115d731` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x115d734` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff00, 4), (register, 0x0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x115d73a` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (stack, 0xffffffffffffff00, 4), (regist...` | Indirect (virtual/computed) function call |
| | | | | | |
| 44 | `0x115d746` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 45 | `0x115d746` | **CBRANCH** | `` | `(ram, 0x115d76a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x115d748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff00, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x115d74c` | **CBRANCH** | `` | `(ram, 0x115d76a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x115d750` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000248, 4)` | Integer subtraction |
| 49 | `0x115d750` | **CAST** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 50 | `0x115d750` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x115d752` | **COPY** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x115d752` | **COPY** | `(unique, 0x10000208, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x115d754` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 54 | `0x115d754` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x115d754` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000208, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x115d756` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x115d756` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x115d759` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x115d759` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 60 | `0x115d75c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 61 | `0x115d75e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x115d75f` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 63 | `0x115d75f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x115d760` | **CBRANCH** | `` | `(ram, 0x115d754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x115d76c` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (stack, 0xffffffffffffff00, 4), (stack,...` | Indirect (virtual/computed) function call |
| | | | | | |
| 66 | `0x115d778` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 67 | `0x115d778` | **CBRANCH** | `` | `(ram, 0x115d79c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x115d77a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x115d77e` | **CBRANCH** | `` | `(ram, 0x115d79c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x115d782` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000250, 4)` | Integer subtraction |
| 71 | `0x115d782` | **CAST** | `(unique, 0x1000024c, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 72 | `0x115d782` | **CAST** | `(unique, 0x10000250, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x115d784` | **COPY** | `(unique, 0x100001d0, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 74 | `0x115d784` | **COPY** | `(unique, 0x10000204, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x115d786` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 76 | `0x115d786` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001d0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x115d786` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000204, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x115d788` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x115d788` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x115d78b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x115d78b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 82 | `0x115d78e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 83 | `0x115d790` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x115d791` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x115d791` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x115d792` | **CBRANCH** | `` | `(ram, 0x115d786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x115d79e` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x0, 4), (stack, 0xfffffffff...` | Indirect (virtual/computed) function call |
| | | | | | |
| 88 | `0x115d7aa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 89 | `0x115d7aa` | **CBRANCH** | `` | `(ram, 0x115d7ca, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x115d7aa` | **COPY** | `(unique, 0x100001e0, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 91 | `0x115d7aa` | **COPY** | `(unique, 0x100001f4, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x115d7ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff04, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x115d7b0` | **CBRANCH** | `` | `(ram, 0x115d7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x115d7b4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000258, 4)` | Integer subtraction |
| 95 | `0x115d7b4` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 96 | `0x115d7b4` | **CAST** | `(unique, 0x10000258, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x115d7b6` | **COPY** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 98 | `0x115d7b6` | **COPY** | `(unique, 0x10000200, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x115d7b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 100 | `0x115d7b8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001cc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x115d7b8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x115d7ba` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x115d7ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x115d7bd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x115d7bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 106 | `0x115d7c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 107 | `0x115d7c2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x115d7c3` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 109 | `0x115d7c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x115d7c4` | **CBRANCH** | `` | `(ram, 0x115d7b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x115d7d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001dc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x115d7d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001f0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x115d7d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000210, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x115d7d2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 115 | `0x115d7d2` | **CBRANCH** | `` | `(ram, 0x115d7f0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x115d7d4` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x115d7d4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x115d7d6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 119 | `0x115d7d8` | **CBRANCH** | `` | `(ram, 0x115d7f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x115d7dc` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0xc, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 121 | `0x115d7e8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 122 | `0x115d7e8` | **CBRANCH** | `` | `(ram, 0x115d7d4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x115d7ec` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 124 | `0x115d7ec` | **CBRANCH** | `` | `(ram, 0x115d810, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x115d7f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x115d7f4` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x115d7f8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffff04, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 128 | `0x115d7f8` | **CBRANCH** | `` | `(ram, 0x115d810, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x115d7fc` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0xc, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 130 | `0x115d808` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 131 | `0x115d808` | **CBRANCH** | `` | `(ram, 0x115d7f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x115d810` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000d9, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 133 | `0x115d810` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x115d810` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x115d810` | **INT_2COMP** | `(unique, 0x100000d9, 4)` | `(stack, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 136 | `0x115d814` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 137 | `0x115d814` | **CBRANCH** | `` | `(ram, 0x115d826, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x115d818` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 139 | `0x115d824` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 140 | `0x115d824` | **CBRANCH** | `` | `(ram, 0x115d810, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x115d826` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x115d828` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| 143 | `0x115d828` | **CBRANCH** | `` | `(ram, 0x115d86c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x115d82c` | **CBRANCH** | `` | `(ram, 0x115d85d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x115d837` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000260, 4)` | Integer subtraction |
| 146 | `0x115d837` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 147 | `0x115d837` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x115d839` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x115d83d` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x115d840` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x115d840` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 152 | `0x115d840` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x115d840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x115d843` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x115d845` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x115d845` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 157 | `0x115d848` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 158 | `0x115d84e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x115d84f` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1, 4)` | Integer subtraction |
| 160 | `0x115d84f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x115d854` | **CBRANCH** | `` | `(ram, 0x115d840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x115d85d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x115d85f` | **CBRANCH** | `` | `(ram, 0x115d7d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 164 | `0x115d85f` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 165 | `0x115d85f` | **COPY** | `(unique, 0x100001ec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 166 | `0x115d85f` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x115d867` | **BRANCH** | `` | `(ram, 0x115d7d0, 1)` | Unconditional jump to target address |
| 168 | `0x115d867` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 169 | `0x115d867` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 170 | `0x115d867` | **COPY** | `(unique, 0x10000210, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x115d86c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x115d86e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 173 | `0x115d870` | **CBRANCH** | `` | `(ram, 0x115d890, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x115d872` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000fd, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 175 | `0x115d872` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x115d872` | **INT_2COMP** | `(unique, 0x100000fd, 4)` | `(stack, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 177 | `0x115d876` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 178 | `0x115d876` | **CBRANCH** | `` | `(ram, 0x115d890, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x115d87a` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 180 | `0x115d884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x115d886` | **CBRANCH** | `` | `(ram, 0x115d872, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x115d888` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 183 | `0x115d88a` | **CBRANCH** | `` | `(ram, 0x115d8aa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x115d890` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x115d894` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000111, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 186 | `0x115d894` | **INT_2COMP** | `(unique, 0x10000111, 4)` | `(stack, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 187 | `0x115d898` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffff00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 188 | `0x115d898` | **CBRANCH** | `` | `(ram, 0x115d8ae, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x115d89c` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 190 | `0x115d8a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x115d8a8` | **CBRANCH** | `` | `(ram, 0x115d890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x115d8ae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x115d8b6` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000268, 4)` | Integer subtraction |
| 194 | `0x115d8b6` | **CAST** | `(unique, 0x10000264, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 195 | `0x115d8b6` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x115d8b8` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000270, 4)` | Integer subtraction |
| 197 | `0x115d8b8` | **CAST** | `(unique, 0x1000026c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 198 | `0x115d8b8` | **CAST** | `(unique, 0x10000270, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x115d8bc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 200 | `0x115d8bc` | **CBRANCH** | `` | `(ram, 0x115d8eb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x115d8be` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff00, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 202 | `0x115d8c0` | **CBRANCH** | `` | `(ram, 0x115d8d6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x115d8c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 204 | `0x115d8c6` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x115d8c6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000175, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x115d8ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x18, 4)` | Store value to memory address |
| 207 | `0x115d8ca` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x115d8ca` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000185, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x115d8d1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 210 | `0x115d8d6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff04, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 211 | `0x115d8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x115d8d8` | **CBRANCH** | `` | `(ram, 0x115d707, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 213 | `0x115d8d8` | **COPY** | `(unique, 0x10000220, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x115d8eb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffff04, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 215 | `0x115d8ed` | **CBRANCH** | `` | `(ram, 0x115d903, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x115d8f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 217 | `0x115d8f3` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x115d8f3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000195, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x115d8f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 220 | `0x115d8f7` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x115d8f7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a5, 4), (stack, 0xffffffffffffff08, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x115d8fe` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 223 | `0x115d903` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffff00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 224 | `0x115d903` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x115d905` | **CBRANCH** | `` | `(ram, 0x115d707, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 226 | `0x115d905` | **COPY** | `(unique, 0x1000021c, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 227 | `0x115d905` | **COPY** | `(unique, 0x1000022c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x115d922` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x115d922` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_DIV** | Unsigned integer division |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |