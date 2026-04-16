# P-code Listing: `FUN_0114d2c0`

> **Function:** `FUN_0114d2c0` | **Entry:** `0x114d2c0` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0114d480` | `0x114d480` | — | [method.md](../FUN_0114d480_0x114d480/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114d2c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x114d2ca` | **CBRANCH** | `` | `(ram, 0x114d2d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x114d2cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x114d2d0` | **CBRANCH** | `` | `(ram, 0x114d2ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x114d2d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x114d2d6` | **CBRANCH** | `` | `(ram, 0x114d2de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x114d2d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x114d2dc` | **CBRANCH** | `` | `(ram, 0x114d2ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x114d2de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x114d2e2` | **CBRANCH** | `` | `(ram, 0x114d2f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x114d2e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x114d2e8` | **CBRANCH** | `` | `(ram, 0x114d2f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x114d2ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x114d2ef` | **BRANCH** | `` | `(ram, 0x114d474, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x114d2f7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 15 | `0x114d301` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x114d30c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x114d310` | **CBRANCH** | `` | `(ram, 0x114d31c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x114d312` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x114d317` | **BRANCH** | `` | `(ram, 0x114d474, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x114d326` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 21 | `0x114d32e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x114d332` | **CBRANCH** | `` | `(ram, 0x114d33e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x114d337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x114d33c` | **BRANCH** | `` | `(ram, 0x114d345, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x114d33e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x114d345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x114d348` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Integer addition |
| | | | | | |
| 28 | `0x114d354` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x114d35f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x114d363` | **CBRANCH** | `` | `(ram, 0x114d36f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x114d365` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x114d36a` | **BRANCH** | `` | `(ram, 0x114d474, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x114d379` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 34 | `0x114d38b` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 35 | `0x114d39f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x114d3a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 37 | `0x114d3a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x114d3aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x114d3ae` | **CBRANCH** | `` | `(ram, 0x114d3ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x114d3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x114d3b8` | **BRANCH** | `` | `(ram, 0x114d3c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x114d3ba` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x114d3c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x114d3c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 45 | `0x114d3c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x114d3d5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x114d3d9` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x8, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 48 | `0x114d3f1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x114d480, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 49 | `0x114d3fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x114d3fe` | **CBRANCH** | `` | `(ram, 0x114d41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x114d404` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 52 | `0x114d410` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 53 | `0x114d418` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x114d41d` | **BRANCH** | `` | `(ram, 0x114d474, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x114d428` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x114d428` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x114d428` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 58 | `0x114d428` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x114d42e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x114d432` | **CBRANCH** | `` | `(ram, 0x114d43f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x114d43a` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0xc, 4)` | Integer addition |
| 62 | `0x114d43a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x114d43a` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 64 | `0x114d43a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x114d43d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 66 | `0x114d442` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000198, 4), (const, 0xc, 4)` | Integer addition |
| 67 | `0x114d442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x114d442` | **CAST** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 69 | `0x114d442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x114d449` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (const, 0x10, 4)` | Integer addition |
| 71 | `0x114d449` | **CAST** | `(unique, 0x100001a0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 72 | `0x114d449` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x114d451` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x10, 4), (register, 0x0, 4)...` | Direct function call |
| | | | | | |
| 74 | `0x114d45d` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 75 | `0x114d469` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 76 | `0x114d474` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x114d477` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |