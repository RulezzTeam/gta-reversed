# P-code Listing: `FUN_004b4ac0`

> **Function:** `FUN_004b4ac0` | **Entry:** `0x4b4ac0` | **Total ops:** 581

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df910` | `0x5df910` | — | [method.md](../FUN_005df910_0x5df910/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_005e0820` | `0x5e0820` | — | [method.md](../FUN_005e0820_0x5e0820/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b4acc` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1 | `0x4b4acc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4b4acc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4b4acf` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 4 | `0x4b4acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4b4acf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4b4ad7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4b4ada` | **CBRANCH** | `` | `(ram, 0x4b4af2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4b4adc` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Integer addition |
| 9 | `0x4b4adc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x4b4adc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4b4adc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4b4ae2` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 13 | `0x4b4ae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4b4ae2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4b4ae7` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x17200, 4), (const, 0x5c8, 4)` | Integer addition |
| 16 | `0x4b4ae7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x4b4ae7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b4ae7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4b4aed` | **CALL** | `` | `(ram, 0x5df910, 8)` | Direct function call |
| 20 | `0x4b4aed` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4b4aed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4b4aed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4b4af2` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 24 | `0x4b4af2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4b4af2` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4b4af2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4b4af2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4b4af2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4b4af5` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x4b4af5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4b4af5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4b4af8` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 33 | `0x4b4af8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4b4af8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4b4afb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 36 | `0x4b4b08` | **CBRANCH** | `` | `(ram, 0x4b4b31, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4b4b0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x4b4b0c` | **CBRANCH** | `` | `(ram, 0x4b4b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4b4b0e` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 40 | `0x4b4b0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4b4b0e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 42 | `0x4b4b0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4b4b11` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 44 | `0x4b4b13` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x4b4b13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4b4b13` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 47 | `0x4b4b13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4b4b16` | **CALLOTHER** | `(unique, 0x1000039e, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 49 | `0x4b4b16` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000039e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4b4b18` | **BRANCH** | `` | `(ram, 0x4b4b1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x4b4b1a` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x4b4b1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4b4b1a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 54 | `0x4b4b1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4b4b1d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 56 | `0x4b4b1d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 57 | `0x4b4b1d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x4b4b24` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 59 | `0x4b4b27` | **CALL** | `(unique, 0x100003a8, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 60 | `0x4b4b27` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4b4b27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4b4b27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4b4b27` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4b4b2f` | **BRANCH** | `` | `(ram, 0x4b4b44, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x4b4b31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x4b4b33` | **CBRANCH** | `` | `(ram, 0x4b4b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4b4b35` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x4b4b35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4b4b35` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 70 | `0x4b4b35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4b4b38` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 72 | `0x4b4b3a` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x4b4b3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4b4b3a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 75 | `0x4b4b3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4b4b3d` | **CALLOTHER** | `(unique, 0x10000388, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 77 | `0x4b4b3d` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000388, 10)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4b4b3f` | **BRANCH** | `` | `(ram, 0x4b4b44, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x4b4b41` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 80 | `0x4b4b41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4b4b41` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 82 | `0x4b4b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4b4b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4b4b44` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4b4b44` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4b4b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4b4b44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4b4b44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4b4b47` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 90 | `0x4b4b47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 91 | `0x4b4b47` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4b4b47` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4b4b47` | **CAST** | `(unique, 0x100003b2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4b4b4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x4b4b4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x4b4b4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x4b4b55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 98 | `0x4b4b55` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4b4b55` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x156, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x4b4b5f` | **CBRANCH** | `` | `(ram, 0x4b4b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4b4b66` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0xa900, 4)` | Direct function call |
| 102 | `0x4b4b66` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4b4b66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4b4b66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x4b4b6b` | **BRANCH** | `` | `(ram, 0x4b4b74, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x4b4b71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 107 | `0x4b4b71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x4b4b74` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 109 | `0x4b4b74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x4b4b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4b4b74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4b4b74` | **COPY** | `(unique, 0x10000358, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 113 | `0x4b4b74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4b4b77` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 115 | `0x4b4b77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x4b4b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 117 | `0x4b4b77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4b4b7e` | **CBRANCH** | `` | `(ram, 0x4b4c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4b4b84` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 120 | `0x4b4b84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4b4b84` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 122 | `0x4b4b84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x4b4b84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4b4b88` | **CBRANCH** | `` | `(ram, 0x4b4c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x4b4b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x4b4b8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x4b4b91` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x4b4b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4b4b91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4b4b94` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 131 | `0x4b4b94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4b4b94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4b4b97` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 134 | `0x4b4b97` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4b4b9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x4b4b9c` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 137 | `0x4b4b9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4b4b9c` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 139 | `0x4b4b9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x4b4b9f` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x4b4b9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x4b4b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4b4ba2` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 144 | `0x4b4ba2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4b4ba2` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 146 | `0x4b4ba2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4b4ba5` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x10000102, 4), (unique, 0x1000008e, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x4b4ba7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x4b4ba9` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 150 | `0x4b4ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4b4bac` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 152 | `0x4b4bac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4b4bac` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 154 | `0x4b4bac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x4b4baf` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000096, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x4b4bb1` | **FLOAT_ABS** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a2, 4)` | Floating-point absolute value |
| | | | | | |
| 157 | `0x4b4bb3` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000aa, 4)` | Floating-point subtraction |
| | | | | | |
| 158 | `0x4b4bb9` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x4b4bc1` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 160 | `0x4b4bc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4b4bc1` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000b2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 162 | `0x4b4bc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4b4bca` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 164 | `0x4b4bca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4b4bca` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000b2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 166 | `0x4b4bca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4b4bd1` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 168 | `0x4b4bd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x4b4bd1` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000b2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 170 | `0x4b4bd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x4b4bd8` | **CBRANCH** | `` | `(ram, 0x4b4bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4b4bda` | **PTRADD** | `(unique, 0x100003ee, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4b4bda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4b4bdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x4b4bdd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x4b4bdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x4b4be1` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e6, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x4b4be5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x4b4be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x4b4be8` | **FLOAT_SUB** | `(unique, 0x1000013a, 4)` | `(unique, 0xa900, 4), (unique, 0x100000da, 4)` | Floating-point subtraction |
| | | | | | |
| 181 | `0x4b4bf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4b4bf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x4b4bf3` | **FLOAT_SUB** | `(unique, 0x10000146, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ce, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x4b4bfb` | **CBRANCH** | `` | `(ram, 0x4b4c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4b4bfd` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 186 | `0x4b4bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 187 | `0x4b4bfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4b4c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x4b4c00` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x4b4c07` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 191 | `0x4b4c07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 192 | `0x4b4c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4b4c0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x4b4c0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x4b4c11` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 196 | `0x4b4c11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 197 | `0x4b4c11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4b4c14` | **BRANCH** | `` | `(ram, 0x4b4c27, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x4b4c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 200 | `0x4b4c1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4b4c1a` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4b4c21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 203 | `0x4b4c21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4b4c21` | **CAST** | `(unique, 0x100003f6, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4b4c24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 206 | `0x4b4c24` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4b4c24` | **CAST** | `(unique, 0x100003fa, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4b4c27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x4b4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4b4c27` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x150, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x4b4c32` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000040a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 212 | `0x4b4c32` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000040e, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 213 | `0x4b4c32` | **CAST** | `(unique, 0x1000040a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 214 | `0x4b4c32` | **CAST** | `(unique, 0x1000040e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4b4c38` | **INT_AND** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x4b4c3e` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x4b4c41` | **CBRANCH** | `` | `(ram, 0x4b4c48, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x4b4c43` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 219 | `0x4b4c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x4b4c43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x4b4c43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4b4c46` | **CBRANCH** | `` | `(ram, 0x4b4c4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x4b4c48` | **SUBPIECE** | `(stack, 0xffffffffffffffe5, 3)` | `(unique, 0x10000358, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 224 | `0x4b4c48` | **PIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe5, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 225 | `0x4b4c4d` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 226 | `0x4b4c4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x4b4c4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4b4c4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4b4c56` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 230 | `0x4b4c56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x4b4c56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x4b4c59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 233 | `0x4b4c59` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x17200, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4b4c59` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x4b4c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x4b4c5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x4b4c62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x4b4c64` | **CBRANCH** | `` | `(ram, 0x4b4c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4b4c66` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 240 | `0x4b4c66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4b4c69` | **BRANCH** | `` | `(ram, 0x4b4c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x4b4c6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x4b4c6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 244 | `0x4b4c6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x4b4c70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x4b4c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x4b4c73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x4b4c73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x4b4c7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 250 | `0x4b4c87` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 251 | `0x4b4c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x4b4c87` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 253 | `0x4b4c87` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4b4c87` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4b4c87` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4b4c87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4b4c87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4b4c87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4b4c87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4b4c8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x4b4c8c` | **CBRANCH** | `` | `(ram, 0x4b4d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x4b4c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x4b4c92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x4b4c95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x4b4c97` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 266 | `0x4b4c97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x4b4c9a` | **CBRANCH** | `` | `(ram, 0x4b4c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x4b4c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x4b4c9f` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 270 | `0x4b4c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x4b4c9f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4b4c9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x4b4ca2` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 274 | `0x4b4ca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x4b4ca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4b4ca5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x4b4ca7` | **CBRANCH** | `` | `(ram, 0x4b4cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x4b4ca9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 279 | `0x4b4cac` | **BRANCH** | `` | `(ram, 0x4b4cb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x4b4cae` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 281 | `0x4b4cb1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x4b4cbc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (register, 0x8, 4...` | Direct function call |
| 283 | `0x4b4cbc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4b4cbc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4b4cbc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4b4cbc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4b4cbc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4b4cbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x4b4cc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x4b4cc6` | **CBRANCH** | `` | `(ram, 0x4b4d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x4b4cc8` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 292 | `0x4b4cc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x4b4cc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| 294 | `0x4b4cc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x4b4ccc` | **CBRANCH** | `` | `(ram, 0x4b4e3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x4b4cd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x4b4cd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x4b4cd5` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 299 | `0x4b4cd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x4b4cd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x4b4cd9` | **FLOAT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 302 | `0x4b4ce1` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 303 | `0x4b4ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 304 | `0x4b4ce1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4b4ce1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x4b4ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x4b4ce6` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 308 | `0x4b4ce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x4b4ce6` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 310 | `0x4b4ce6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4b4ce6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4b4ce6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4b4ce6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4b4ce6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4b4ce6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4b4ce6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x4b4ce9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x4b4ceb` | **CBRANCH** | `` | `(ram, 0x4b4d27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x4b4ced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x4b4ced` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x4b4cf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x4b4cf2` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 323 | `0x4b4cf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x4b4cf5` | **CBRANCH** | `` | `(ram, 0x4b4cfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x4b4cf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x4b4cfa` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 327 | `0x4b4cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x4b4cfa` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x4b4cfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4b4cfd` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 331 | `0x4b4cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x4b4cfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x4b4d00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x4b4d02` | **CBRANCH** | `` | `(ram, 0x4b4d09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x4b4d04` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 336 | `0x4b4d07` | **BRANCH** | `` | `(ram, 0x4b4d0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x4b4d09` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 338 | `0x4b4d0c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x4b4d17` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (register, 0x8, 4...` | Direct function call |
| 340 | `0x4b4d17` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4b4d17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4b4d17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4b4d17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4b4d17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4b4d17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x4b4d1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x4b4d21` | **CBRANCH** | `` | `(ram, 0x4b4e3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x4b4d27` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4b4d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4b4d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4b4d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4b4d27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4b4d27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4b4d27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x4b4d2e` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 356 | `0x4b4d2e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4b4d2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4b4d2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4b4d2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4b4d2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4b4d2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x4b4d33` | **BRANCH** | `` | `(ram, 0x4b4e3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x4b4d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x4b4d38` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4b4d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4b4d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4b4d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4b4d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x4b4d3b` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 372 | `0x4b4d3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x4b4d3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x4b4d3f` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 375 | `0x4b4d47` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 376 | `0x4b4d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 377 | `0x4b4d47` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4b4d47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x4b4d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 380 | `0x4b4d4c` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 381 | `0x4b4d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x4b4d4c` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 383 | `0x4b4d4c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4b4d4c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4b4d4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4b4d4c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4b4d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4b4d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4b4d4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x4b4d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x4b4d51` | **CBRANCH** | `` | `(ram, 0x4b4d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x4b4d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x4b4d53` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x4b4d56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x4b4d58` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 396 | `0x4b4d58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x4b4d5b` | **CBRANCH** | `` | `(ram, 0x4b4d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x4b4d5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x4b4d60` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 400 | `0x4b4d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x4b4d60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4b4d60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x4b4d63` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 404 | `0x4b4d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x4b4d63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x4b4d66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 407 | `0x4b4d68` | **CBRANCH** | `` | `(ram, 0x4b4d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x4b4d6a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 409 | `0x4b4d6d` | **BRANCH** | `` | `(ram, 0x4b4d72, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x4b4d6f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 411 | `0x4b4d72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x4b4d7d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (register, 0x8, 4...` | Direct function call |
| 413 | `0x4b4d7d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4b4d7d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4b4d7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4b4d7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4b4d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4b4d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x4b4d85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x4b4d87` | **CBRANCH** | `` | `(ram, 0x4b4e34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x4b4d8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x4b4d8d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4b4d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x4b4d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4b4d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4b4d8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4b4d8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4b4d8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x4b4d90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 430 | `0x4b4d92` | **CBRANCH** | `` | `(ram, 0x4b4db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x4b4d98` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 432 | `0x4b4d98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 433 | `0x4b4d98` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4b4d98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x4b4d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x4b4d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x4b4da2` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 438 | `0x4b4da2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 439 | `0x4b4da2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4b4da2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x4b4da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x4b4da5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x4b4dac` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 444 | `0x4b4dac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 445 | `0x4b4dac` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4b4dac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x4b4daf` | **BRANCH** | `` | `(ram, 0x4b4dc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 448 | `0x4b4dbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 449 | `0x4b4dbd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4b4dbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x4b4dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 452 | `0x4b4dc0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4b4dc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x4b4dc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 455 | `0x4b4dc3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4b4dc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x4b4dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x4b4dc6` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4b4dc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x4b4dc9` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 461 | `0x4b4dc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x4b4dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x4b4dcd` | **FLOAT_SUB** | `(unique, 0x1000022f, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 464 | `0x4b4dd5` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 465 | `0x4b4dd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 466 | `0x4b4dd5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4b4dd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x4b4dd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 469 | `0x4b4dda` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 470 | `0x4b4dda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x4b4dda` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 472 | `0x4b4dda` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4b4dda` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4b4dda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4b4dda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4b4dda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4b4dda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4b4dda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x4b4ddd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x4b4ddf` | **CBRANCH** | `` | `(ram, 0x4b4e17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x4b4de1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x4b4de1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x4b4de4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x4b4de6` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 485 | `0x4b4de6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x4b4de9` | **CBRANCH** | `` | `(ram, 0x4b4dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x4b4deb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x4b4dee` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 489 | `0x4b4dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x4b4dee` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4b4dee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x4b4df1` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 493 | `0x4b4df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x4b4df1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x4b4df4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x4b4df6` | **CBRANCH** | `` | `(ram, 0x4b4dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x4b4df8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 498 | `0x4b4dfb` | **BRANCH** | `` | `(ram, 0x4b4e00, 1)` | Unconditional jump to target address |
| | | | | | |
| 499 | `0x4b4dfd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 500 | `0x4b4e00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x4b4e0b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (register, 0x8, 4...` | Direct function call |
| 502 | `0x4b4e0b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4b4e0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4b4e0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4b4e0b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4b4e0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4b4e0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x4b4e13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x4b4e15` | **CBRANCH** | `` | `(ram, 0x4b4e34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x4b4e17` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4b4e17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4b4e17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4b4e17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4b4e17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x4b4e17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x4b4e1b` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 517 | `0x4b4e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x4b4e1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x4b4e1e` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x4, 4), (const, 0x37, 4)` | Integer addition |
| 520 | `0x4b4e1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x4b4e1e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 522 | `0x4b4e1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x4b4e27` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0820, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 524 | `0x4b4e27` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4b4e27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4b4e27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4b4e27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4b4e27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4b4e27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x4b4e2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 531 | `0x4b4e32` | **CBRANCH** | `` | `(ram, 0x4b4e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x4b4e34` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 533 | `0x4b4e34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x4b4e34` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4b4e34` | **MULTIEQUAL** | `(stack, 0x0, 1)` | `(stack, 0x0, 1), (stack, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4b4e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x4b4e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4b4e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4b4e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4b4e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4b4e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x4b4e37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 543 | `0x4b4e37` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4b4e37` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x4b4e3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 546 | `0x4b4e3d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x4b4e3d` | **MULTIEQUAL** | `(stack, 0x0, 1)` | `(stack, 0x0, 1), (stack, 0x0, 1), (stack, 0x0, 1), (stack...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4b4e3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4b4e3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4b4e3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4b4e3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x4b4e3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x4b4e3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x4b4e43` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise OR |
| | | | | | |
| 555 | `0x4b4e49` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x4b4e4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 557 | `0x4b4e4f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4b4e4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x4b4e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 560 | `0x4b4e57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 561 | `0x4b4e59` | **CBRANCH** | `` | `(ram, 0x4b4e63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x4b4e5c` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 563 | `0x4b4e5c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4b4e5c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4b4e5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4b4e5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4b4e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4b4e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x4b4e61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 570 | `0x4b4e63` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 571 | `0x4b4e63` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 572 | `0x4b4e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 573 | `0x4b4e63` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x4b4e6e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 575 | `0x4b4e6e` | **COPY** | `(register, 0x0, 1)` | `(stack, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x4b4e70` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x4b4e7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 578 | `0x4b4e7a` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 579 | `0x4b4e7a` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x4b4e7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |