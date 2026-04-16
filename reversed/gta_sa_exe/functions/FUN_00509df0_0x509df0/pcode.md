# P-code Listing: `FUN_00509df0`

> **Function:** `FUN_00509df0` | **Entry:** `0x509df0` | **Total ops:** 405

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00509be0` | `0x509be0` | — | [method.md](../FUN_00509be0_0x509be0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x509df8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x509df8` | **INT_AND** | `(unique, 0x1000000e, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x509e04` | **CBRANCH** | `` | `(ram, 0x509e2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x509e08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x509e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x509e10` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x509e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x509e19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x509e1c` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x509e2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x509e2a` | **INT_AND** | `(unique, 0x10000022, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x2, 4)` | Bitwise AND |
| 11 | `0x509e2a` | **MULTIEQUAL** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x509e2a` | **MULTIEQUAL** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x509e2a` | **MULTIEQUAL** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x509e2a` | **MULTIEQUAL** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x509e30` | **CBRANCH** | `` | `(ram, 0x509e56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x509e34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x509e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x509e3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x509e45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x509e45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x509e48` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x509e56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x509e56` | **INT_AND** | `(unique, 0x10000026, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x4, 4)` | Bitwise AND |
| 24 | `0x509e56` | **MULTIEQUAL** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x509e56` | **MULTIEQUAL** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x509e56` | **MULTIEQUAL** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x509e56` | **MULTIEQUAL** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x509e5c` | **CBRANCH** | `` | `(ram, 0x509e82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x509e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x509e68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x509e68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x509e71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x509e71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x509e74` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 35 | `0x509e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x509e82` | **INT_AND** | `(unique, 0x1000002a, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x8, 4)` | Bitwise AND |
| 37 | `0x509e82` | **MULTIEQUAL** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x509e82` | **MULTIEQUAL** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x509e82` | **MULTIEQUAL** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x509e82` | **MULTIEQUAL** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x509e84` | **CBRANCH** | `` | `(ram, 0x509e96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x509e84` | **COPY** | `(unique, 0x10000151, 4)` | `(ram, 0xb6ff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x509e8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x509e8c` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 45 | `0x509e94` | **BRANCH** | `` | `(ram, 0x509e9c, 1)` | Unconditional jump to target address |
| 46 | `0x509e94` | **COPY** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x509e9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x509e9c` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x10, 4)` | Bitwise AND |
| 49 | `0x509e9c` | **MULTIEQUAL** | `(ram, 0xb6ff8c, 4)` | `(register, 0x0, 4), (ram, 0xb6ff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x509e9c` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x509e9e` | **CBRANCH** | `` | `(ram, 0x509eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x509ea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x509ea6` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 54 | `0x509eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x509eb4` | **INT_AND** | `(unique, 0x10000032, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x20, 4)` | Bitwise AND |
| 56 | `0x509eb4` | **MULTIEQUAL** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x509eb4` | **MULTIEQUAL** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x509eba` | **CBRANCH** | `` | `(ram, 0x509ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x509eba` | **COPY** | `(unique, 0x10000159, 4)` | `(ram, 0xb6ff5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x509ebc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x509ebf` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x509ec7` | **BRANCH** | `` | `(ram, 0x509ecf, 1)` | Unconditional jump to target address |
| 63 | `0x509ec7` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x509ecf` | **MULTIEQUAL** | `(ram, 0xb6ff8c, 4)` | `(register, 0x0, 4), (ram, 0xb6ff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x509ecf` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000159, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x509ed4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f052, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x509ed6` | **CBRANCH** | `` | `(ram, 0x509f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x509eda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x509ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x509ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x509eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x509eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x509ef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x509efc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x509efc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x509f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x509f04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x509f0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x509f17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x509f17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x509f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x509f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x509f28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 84 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x509f28` | **MULTIEQUAL** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x509f2a` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 94 | `0x509f2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x509f30` | **FLOAT_SUB** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff80, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x509f3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x509f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x509f41` | **FLOAT_SUB** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff84, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x509f4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x509f4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x509f4e` | **FLOAT_SUB** | `(unique, 0x1000008f, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff88, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x509f54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 103 | `0x509f54` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x509f54` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x509f5a` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 118 | `0x509f5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 119 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x509f5a` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x509f5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x509f65` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 135 | `0x509f65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 136 | `0x509f65` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x509f65` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x509f65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x509f68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x509f6a` | **FLOAT_SUB** | `(unique, 0x1000009b, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff74, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x509f70` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 154 | `0x509f70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x509f7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x509f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x509f81` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff78, 4)` | Floating-point subtraction |
| | | | | | |
| 158 | `0x509f8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x509f8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x509f8e` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff7c, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x509f94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 162 | `0x509f94` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x509f94` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x509f9a` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 177 | `0x509f9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 178 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x509f9a` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x509f9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x509fa5` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 194 | `0x509fa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 195 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x509fa5` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x509fa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x509fa8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x509faa` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff68, 4)` | Floating-point subtraction |
| | | | | | |
| 212 | `0x509fb0` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 213 | `0x509fb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x509fbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x509fbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x509fc1` | **FLOAT_SUB** | `(unique, 0x100000cb, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff6c, 4)` | Floating-point subtraction |
| | | | | | |
| 217 | `0x509fcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x509fcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x509fce` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff70, 4)` | Floating-point subtraction |
| | | | | | |
| 220 | `0x509fd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 221 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x509fd4` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x509fda` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 236 | `0x509fda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 237 | `0x509fda` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x509fda` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x509fda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x509fe5` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 253 | `0x509fe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 254 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x509fe5` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x509fe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x509fe8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 270 | `0x509fef` | **FLOAT_SUB** | `(unique, 0x10000066, 4)` | `(unique, 0xa900, 4), (unique, 0x10000062, 4)` | Floating-point subtraction |
| | | | | | |
| 271 | `0x509ff1` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 272 | `0x509ff1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x509ff5` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 274 | `0x509ff5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 275 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x509ff5` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x509ff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x509ffa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x509ffc` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(unique, 0xa900, 4), (unique, 0x1000004d, 4)` | Floating-point subtraction |
| | | | | | |
| 292 | `0x509ffe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 293 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x509ffe` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x50a002` | **CALL** | `` | `(ram, 0x509be0, 8), (unique, 0x6600, 4)` | Direct function call |
| 308 | `0x50a002` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x50a002` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x50a007` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 323 | `0x50a007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x50a00e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x50a011` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0xa900, 4), (ram, 0xb6ff60, 4)` | Floating-point subtraction |
| | | | | | |
| 326 | `0x50a017` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 327 | `0x50a017` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x50a017` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x50a019` | **CALL** | `` | `(ram, 0x509be0, 8), (unique, 0x6600, 4)` | Direct function call |
| 342 | `0x50a019` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x50a019` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x50a019` | **INDIRECT** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x50a01e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x50a020` | **COPY** | `(ram, 0xb6ff80, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x50a025` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x50a025` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x50a028` | **COPY** | `(ram, 0xb6ff84, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x50a02e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x50a02e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x50a031` | **COPY** | `(ram, 0xb6ff88, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x50a036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 366 | `0x50a03b` | **COPY** | `(ram, 0xb6ff74, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x50a041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x50a041` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x50a044` | **COPY** | `(ram, 0xb6ff78, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x50a049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x50a049` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x50a04c` | **COPY** | `(ram, 0xb6ff7c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x50a052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x50a054` | **COPY** | `(ram, 0xb6ff68, 4)` | `(unique, 0x1000018d, 4)` | Direct copy/assignment of a value |
| 375 | `0x50a054` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x50a059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x50a059` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x50a060` | **COPY** | `(ram, 0xb6ff6c, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| 379 | `0x50a060` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x50a066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x50a066` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x50a06a` | **COPY** | `(ram, 0xb6ff70, 4)` | `(unique, 0x10000195, 4)` | Direct copy/assignment of a value |
| 383 | `0x50a06a` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x50a070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 385 | `0x50a072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 386 | `0x50a075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 387 | `0x50a079` | **COPY** | `(ram, 0xb6ff64, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x50a07f` | **COPY** | `(ram, 0xb6ff60, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x50a085` | **COPY** | `(ram, 0xb6ff5c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x50a08e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 391 | `0x50a08e` | **COPY** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1)` | Direct copy/assignment of a value |
| 392 | `0x50a08e` | **COPY** | `(ram, 0xb6ff5c, 4)` | `(ram, 0xb6ff5c, 4)` | Direct copy/assignment of a value |
| 393 | `0x50a08e` | **COPY** | `(ram, 0xb6ff60, 4)` | `(ram, 0xb6ff60, 4)` | Direct copy/assignment of a value |
| 394 | `0x50a08e` | **COPY** | `(ram, 0xb6ff64, 4)` | `(ram, 0xb6ff64, 4)` | Direct copy/assignment of a value |
| 395 | `0x50a08e` | **COPY** | `(ram, 0xb6ff68, 4)` | `(ram, 0xb6ff68, 4)` | Direct copy/assignment of a value |
| 396 | `0x50a08e` | **COPY** | `(ram, 0xb6ff6c, 4)` | `(ram, 0xb6ff6c, 4)` | Direct copy/assignment of a value |
| 397 | `0x50a08e` | **COPY** | `(ram, 0xb6ff70, 4)` | `(ram, 0xb6ff70, 4)` | Direct copy/assignment of a value |
| 398 | `0x50a08e` | **COPY** | `(ram, 0xb6ff74, 4)` | `(ram, 0xb6ff74, 4)` | Direct copy/assignment of a value |
| 399 | `0x50a08e` | **COPY** | `(ram, 0xb6ff78, 4)` | `(ram, 0xb6ff78, 4)` | Direct copy/assignment of a value |
| 400 | `0x50a08e` | **COPY** | `(ram, 0xb6ff7c, 4)` | `(ram, 0xb6ff7c, 4)` | Direct copy/assignment of a value |
| 401 | `0x50a08e` | **COPY** | `(ram, 0xb6ff80, 4)` | `(ram, 0xb6ff80, 4)` | Direct copy/assignment of a value |
| 402 | `0x50a08e` | **COPY** | `(ram, 0xb6ff84, 4)` | `(ram, 0xb6ff84, 4)` | Direct copy/assignment of a value |
| 403 | `0x50a08e` | **COPY** | `(ram, 0xb6ff88, 4)` | `(ram, 0xb6ff88, 4)` | Direct copy/assignment of a value |
| 404 | `0x50a08e` | **COPY** | `(ram, 0xb6ff8c, 4)` | `(ram, 0xb6ff8c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |