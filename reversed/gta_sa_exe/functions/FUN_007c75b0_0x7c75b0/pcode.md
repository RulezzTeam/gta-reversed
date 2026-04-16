# P-code Listing: `FUN_007c75b0`

> **Function:** `FUN_007c75b0` | **Entry:** `0x7c75b0` | **Total ops:** 381

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007c70c0` | `0x7c70c0` | — | [method.md](../FUN_007c70c0_0x7c70c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c75cb` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7c75d3` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 2 | `0x7c75d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7c75d3` | **CALLIND** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (ram, 0xc978b8, 4), (const, 0x30116...` | Indirect (virtual/computed) function call |
| 4 | `0x7c75d3` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7c75d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7c75d3` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7c75d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| 8 | `0x7c75d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7c75db` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7c75e2` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7c75e4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x7c75e4` | **CBRANCH** | `` | `(ram, 0x7c75e6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7c75e4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x7c75e4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x7c75e4` | **BRANCH** | `` | `(ram, 0x7c75e4, 1)` | Unconditional jump to target address |
| 16 | `0x7c75e4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7c75e4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000203, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7c75e4` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7c75e4` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7c75e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7c75e4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7c75e4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7c75e4` | **COPY** | `(unique, 0x10000203, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7c75f0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7c75f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 26 | `0x7c75f2` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7c75f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7c75f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7c75f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x7c75fb` | **CBRANCH** | `` | `(ram, 0x7c7633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7c75fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7c75fd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7c75fd` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7c75fd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7c75fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7c7600` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 37 | `0x7c7603` | **CBRANCH** | `` | `(ram, 0x7c762e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7c760c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x7c760c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 40 | `0x7c760f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x6c00, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7c7612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 42 | `0x7c7612` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x7c7612` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7c7612` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7c7612` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7c7612` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7c7615` | **CBRANCH** | `` | `(ram, 0x7c762e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7c7617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7c7617` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7c761a` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x7c761d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 52 | `0x7c761d` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7c761d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7c761d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7c7620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x7c7623` | **CBRANCH** | `` | `(ram, 0x7c7633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7c7625` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x7c7626` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7c7629` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 60 | `0x7c762c` | **CBRANCH** | `` | `(ram, 0x7c7612, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7c762e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x7c762e` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7c762e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7c762f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 65 | `0x7c7631` | **CBRANCH** | `` | `(ram, 0x7c75fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7c7633` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7c7633` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x7c763a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x7c763f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x7c764f` | **CALL** | `` | `(ram, 0x7c70c0, 8), (register, 0x0, 4), (stack, 0x10, 4),...` | Direct function call |
| 71 | `0x7c764f` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7c764f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7c764f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7c764f` | **COPY** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7c7668` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x7c7670` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 77 | `0x7c7670` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 78 | `0x7c7673` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0xf, 4)` | Integer addition |
| 79 | `0x7c7673` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffefc, 4)` | Integer addition |
| | | | | | |
| 80 | `0x7c767c` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 81 | `0x7c767c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x7c767c` | **CALLIND** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (unique, 0x7400, 4), (const, 0x3011...` | Indirect (virtual/computed) function call |
| 83 | `0x7c767c` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7c767c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7c767c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x7400, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7c767c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| 87 | `0x7c767c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7c7687` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x7c7689` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 90 | `0x7c7689` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7c7689` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7c7689` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7c7689` | **CAST** | `(unique, 0x10000217, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7c768c` | **CBRANCH** | `` | `(ram, 0x7c777a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7c769a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x7c769a` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7c769d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x7c769d` | **CBRANCH** | `` | `(ram, 0x7c769f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7c769d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 100 | `0x7c769d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x7c769d` | **BRANCH** | `` | `(ram, 0x7c769d, 1)` | Unconditional jump to target address |
| 102 | `0x7c769d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7c769d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7c769d` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7c769d` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7c769d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7c769d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7c769d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7c769d` | **COPY** | `(unique, 0x100001fb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7c76a1` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3, 4)` | Bitwise AND |
| 111 | `0x7c76a1` | **COPY** | `(unique, 0x100001ef, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7c76a4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x7c76a4` | **CBRANCH** | `` | `(ram, 0x7c76a6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7c76a4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 115 | `0x7c76a4` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000287, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x7c76a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028f, 4), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x7c76a4` | **BRANCH** | `` | `(ram, 0x7c76a4, 1)` | Unconditional jump to target address |
| 118 | `0x7c76a4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7c76a4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7c76a4` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7c76a4` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7c76a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7c76a4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7c76a4` | **COPY** | `(unique, 0x100001f3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 125 | `0x7c76a4` | **CAST** | `(unique, 0x10000287, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 126 | `0x7c76a4` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| 127 | `0x7c76a4` | **CAST** | `(unique, 0x1000028f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7c76ad` | **LOAD** | `(unique, 0x1000021f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7c76ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7c76ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7c76b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x8, 4)` | Store value to memory address |
| 132 | `0x7c76b7` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7c76b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x7c76b9` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000133, 4)` | Integer addition |
| 135 | `0x7c76b9` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x1000017b, 4), (const, 0xf, 4)` | Integer addition |
| 136 | `0x7c76b9` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 137 | `0x7c76b9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7c76bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 139 | `0x7c76bd` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7c76bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7c76bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x7c76c0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x7c76c2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 144 | `0x7c76c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 145 | `0x7c76c9` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7c76c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7c76c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7c76cc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 149 | `0x7c76ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 150 | `0x7c76ce` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7c76ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7c76ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7c76d1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 154 | `0x7c76d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 155 | `0x7c76d3` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7c76d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7c76d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7c76da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ff, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 159 | `0x7c76da` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x7c76dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 161 | `0x7c76dc` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7c76dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7c76dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7c76dc` | **CAST** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7c76df` | **CBRANCH** | `` | `(ram, 0x7c76f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7c76e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x7c76e3` | **CBRANCH** | `` | `(ram, 0x7c76f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7c76e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x7c76ed` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000017b, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x7c76ed` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 171 | `0x7c76ed` | **COPY** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7c76f0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x7c76f0` | **CBRANCH** | `` | `(ram, 0x7c76f2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7c76f0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 175 | `0x7c76f0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 176 | `0x7c76f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 177 | `0x7c76f0` | **BRANCH** | `` | `(ram, 0x7c76f0, 1)` | Unconditional jump to target address |
| 178 | `0x7c76f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7c76f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7c76f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100001eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7c76f0` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7c76f0` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7c76f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7c76f0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7c76f0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7c76f0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7c76f0` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 188 | `0x7c76f0` | **COPY** | `(unique, 0x100001eb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7c76f4` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000017b, 4), (const, 0x3, 4)` | Bitwise AND |
| 190 | `0x7c76f4` | **COPY** | `(unique, 0x1000019f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 191 | `0x7c76f4` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7c76f7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x7c76f7` | **CBRANCH** | `` | `(ram, 0x7c76f9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7c76f7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 195 | `0x7c76f7` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x7c76f7` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000277, 4), (const, 0x1, 4)` | Integer addition |
| 197 | `0x7c76f7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000027f, 4)` | Load value from memory address |
| 198 | `0x7c76f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000283, 4), (unique, 0x12...` | Store value to memory address |
| 199 | `0x7c76f7` | **BRANCH** | `` | `(ram, 0x7c76f7, 1)` | Unconditional jump to target address |
| 200 | `0x7c76f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7c76f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000019f, 4), (unique, 0x100001a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7c76f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d7, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7c76f7` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7c76f7` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7c76f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7c76f7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7c76f7` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 208 | `0x7c76f7` | **COPY** | `(unique, 0x100001db, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 209 | `0x7c76f7` | **CAST** | `(unique, 0x1000026f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 210 | `0x7c76f7` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| 211 | `0x7c76f7` | **CAST** | `(unique, 0x10000277, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 212 | `0x7c76f7` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| 213 | `0x7c76f7` | **CAST** | `(unique, 0x1000027f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 214 | `0x7c76f7` | **CAST** | `(unique, 0x10000283, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7c76f9` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7c76f9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x7c7700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x7c7702` | **CBRANCH** | `` | `(ram, 0x7c772b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7c7704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x7c7706` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x7c7708` | **CBRANCH** | `` | `(ram, 0x7c772b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x7c770c` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Left bit shift |
| | | | | | |
| 223 | `0x7c770f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7c770f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7c770f` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7c770f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x7c7716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x7c7716` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x7c7719` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffc0, 4)` | Integer addition |
| | | | | | |
| 230 | `0x7c771c` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 231 | `0x7c771c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7c771e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 233 | `0x7c771e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x7c771f` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| 235 | `0x7c771f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7c7722` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 237 | `0x7c7722` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 238 | `0x7c7722` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x7c7727` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x7c7727` | **CBRANCH** | `` | `(ram, 0x7c7729, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7c7727` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 242 | `0x7c7727` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 243 | `0x7c7727` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 244 | `0x7c7727` | **BRANCH** | `` | `(ram, 0x7c7727, 1)` | Unconditional jump to target address |
| 245 | `0x7c7727` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7c7727` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000197, 4), (unique, 0x1000019b, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7c7727` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7c7727` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7c7727` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7c7727` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7c7727` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7c7727` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7c7727` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x7c7727` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 255 | `0x7c7727` | **COPY** | `(unique, 0x100001d3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x7c7729` | **CBRANCH** | `` | `(ram, 0x7c770f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7c772b` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7c772b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x7c7732` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x7c7734` | **CBRANCH** | `` | `(ram, 0x7c7747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x7c7736` | **LOAD** | `(unique, 0x10000237, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x7c7736` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7c7736` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7c773b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 265 | `0x7c773b` | **COPY** | `(unique, 0x100001a7, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 266 | `0x7c773b` | **COPY** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x7c773e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 268 | `0x7c773e` | **CBRANCH** | `` | `(ram, 0x7c7740, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7c773e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 270 | `0x7c773e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 271 | `0x7c773e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 272 | `0x7c773e` | **BRANCH** | `` | `(ram, 0x7c773e, 1)` | Unconditional jump to target address |
| 273 | `0x7c773e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7c773e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a7, 4), (unique, 0x100001ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7c773e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001df, 4), (unique, 0x100001e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7c773e` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7c773e` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7c773e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7c773e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7c773e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x7c773e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7c773e` | **COPY** | `(unique, 0x100001ab, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 283 | `0x7c773e` | **COPY** | `(unique, 0x100001e3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7c7742` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x7c7742` | **COPY** | `(unique, 0x10000187, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 286 | `0x7c7742` | **COPY** | `(unique, 0x100001bf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x7c7745` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x7c7745` | **CBRANCH** | `` | `(ram, 0x7c7747, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7c7745` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 290 | `0x7c7745` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000257, 4), (const, 0x1, 4)` | Integer addition |
| 291 | `0x7c7745` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (const, 0x1, 4)` | Integer addition |
| 292 | `0x7c7745` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000267, 4)` | Load value from memory address |
| 293 | `0x7c7745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026b, 4), (unique, 0x12...` | Store value to memory address |
| 294 | `0x7c7745` | **BRANCH** | `` | `(ram, 0x7c7745, 1)` | Unconditional jump to target address |
| 295 | `0x7c7745` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7c7745` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000187, 4), (unique, 0x1000018b, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7c7745` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7c7745` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7c7745` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7c7745` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7c7745` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7c7745` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 303 | `0x7c7745` | **COPY** | `(unique, 0x100001c3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 304 | `0x7c7745` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 305 | `0x7c7745` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 306 | `0x7c7745` | **CAST** | `(unique, 0x1000025f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 307 | `0x7c7745` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| 308 | `0x7c7745` | **CAST** | `(unique, 0x10000267, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 309 | `0x7c7745` | **CAST** | `(unique, 0x1000026b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7c7747` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7c7747` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x7c774e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x7c7750` | **CBRANCH** | `` | `(ram, 0x7c776d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x7c7759` | **LOAD** | `(unique, 0x1000023b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x7c7759` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 316 | `0x7c7759` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7c775c` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 318 | `0x7c7761` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 319 | `0x7c7761` | **COPY** | `(unique, 0x1000018f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 320 | `0x7c7761` | **COPY** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x7c7764` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 322 | `0x7c7764` | **CBRANCH** | `` | `(ram, 0x7c7766, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 323 | `0x7c7764` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 324 | `0x7c7764` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 325 | `0x7c7764` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 326 | `0x7c7764` | **BRANCH** | `` | `(ram, 0x7c7764, 1)` | Unconditional jump to target address |
| 327 | `0x7c7764` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7c7764` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018f, 4), (unique, 0x10000193, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7c7764` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7c7764` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7c7764` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7c7764` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7c7764` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7c7764` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7c7764` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x7c7764` | **COPY** | `(unique, 0x10000193, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 337 | `0x7c7764` | **COPY** | `(unique, 0x100001cb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7c7768` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x7c7768` | **COPY** | `(unique, 0x1000017f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 340 | `0x7c7768` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x7c776b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 342 | `0x7c776b` | **CBRANCH** | `` | `(ram, 0x7c776d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7c776b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 344 | `0x7c776b` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x1000023f, 4), (const, 0x1, 4)` | Integer addition |
| 345 | `0x7c776b` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000247, 4), (const, 0x1, 4)` | Integer addition |
| 346 | `0x7c776b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000024f, 4)` | Load value from memory address |
| 347 | `0x7c776b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000253, 4), (unique, 0x12...` | Store value to memory address |
| 348 | `0x7c776b` | **BRANCH** | `` | `(ram, 0x7c776b, 1)` | Unconditional jump to target address |
| 349 | `0x7c776b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7c776b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000017f, 4), (unique, 0x10000183, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7c776b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7c776b` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7c776b` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7c776b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7c776b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7c776b` | **COPY** | `(unique, 0x10000183, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 357 | `0x7c776b` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 358 | `0x7c776b` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 359 | `0x7c776b` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| 360 | `0x7c776b` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 361 | `0x7c776b` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| 362 | `0x7c776b` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 363 | `0x7c776b` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x7c776d` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7c776d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x7c776f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x7c7779` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 368 | `0x7c7779` | **COPY** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4)` | Direct copy/assignment of a value |
| 369 | `0x7c7779` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7c7788` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 371 | `0x7c7788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 372 | `0x7c7788` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc978b8, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 373 | `0x7c7788` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7c7788` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7c7788` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7c7788` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x7c7791` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x7c779d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 379 | `0x7c779d` | **COPY** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4)` | Direct copy/assignment of a value |
| 380 | `0x7c779d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |