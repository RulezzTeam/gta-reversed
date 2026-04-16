# P-code Listing: `FUN_00586d60`

> **Function:** `FUN_00586d60` | **Entry:** `0x586d60` | **Total ops:** 301

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_00584770` | `0x584770` | — | [method.md](../FUN_00584770_0x584770/method.md) | No |
| `thunk_FUN_00401fa0` | `0x58fd50` | — | [method.md](../thunk_FUN_00401fa0_0x58fd50/method.md) | No |
| `FUN_0043ea00` | `0x43ea00` | — | [method.md](../FUN_0043ea00_0x43ea00/method.md) | No |
| `FUN_00583530` | `0x583530` | — | [method.md](../FUN_00583530_0x583530/method.md) | No |
| `thunk_FUN_005832f5` | `0x5832f0` | — | [method.md](../thunk_FUN_005832f5_0x5832f0/method.md) | No |
| `FUN_00583420` | `0x583420` | — | [method.md](../FUN_00583420_0x583420/method.md) | No |
| `FUN_00583480` | `0x583480` | — | [method.md](../FUN_00583480_0x583480/method.md) | No |
| `FUN_00583af0` | `0x583af0` | — | [method.md](../FUN_00583af0_0x583af0/method.md) | No |
| `FUN_00585ff0` | `0x585ff0` | — | [method.md](../FUN_00585ff0_0x585ff0/method.md) | No |
| `FUN_0056e400` | `0x56e400` | — | [method.md](../FUN_0056e400_0x56e400/method.md) | No |
| `FUN_00584070` | `0x584070` | — | [method.md](../FUN_00584070_0x584070/method.md) | No |
| `FUN_005859f0` | `0x5859f0` | — | [method.md](../FUN_005859f0_0x5859f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| char | char | — |
| float | float | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586d60` | **COPY** | `(unique, 0x10000217, 4)` | `(unique, 0x1000021f, 4)` | Direct copy/assignment of a value |
| 1 | `0x586d60` | **CAST** | `(unique, 0x1000021f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x586d6d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000223, 4), (const, 0x28, 4)` | Integer multiplication |
| 3 | `0x586d6d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001be, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x586d6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x586d6d` | **PTRSUB** | `(unique, 0x100001be, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x586d6d` | **CAST** | `(unique, 0x10000223, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x586d74` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000227, 4), (const, 0x28, 4)` | Integer multiplication |
| 8 | `0x586d74` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0xba86f0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x586d74` | **INT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x1000022b, 4), (const, 0xa, 4)` | Integer multiplication |
| 10 | `0x586d74` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000192, 4), (unique, 0x100001ca, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 11 | `0x586d74` | **CAST** | `(unique, 0x10000227, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x586d74` | **CAST** | `(unique, 0x1000022b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x586d7b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3c, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x586d7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x586d7f` | **CBRANCH** | `` | `(ram, 0x586d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x586d81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 17 | `0x586d81` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x586d81` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x586d81` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x586d81` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x586d81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x586d86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x586d88` | **CBRANCH** | `` | `(ram, 0x586ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x586d8e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x586d8e` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x586d8e` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x586d8e` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x586d8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x586d90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 30 | `0x586d90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x586d90` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x586d95` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x586d98` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x586d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x586d9a` | **CBRANCH** | `` | `(ram, 0x586db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x586d9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x586da0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 38 | `0x586da7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x584770, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 39 | `0x586da7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x586da7` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x586da7` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x586da7` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x586da7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x586daf` | **BRANCH** | `` | `(ram, 0x586dc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x586db1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x586db9` | **CBRANCH** | `` | `(ram, 0x586dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x586dbb` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x586dbd` | **BRANCH** | `` | `(ram, 0x586dc1, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x586dbf` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x586dc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x58fd50, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 51 | `0x586dc1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x586dc1` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x586dc1` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x586dc1` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x586dc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x586dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x586dc6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x586dc6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x586dc6` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x586dc6` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x586dc6` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x586dc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x586e23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 64 | `0x586e23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x586e23` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x586e28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x586e32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000022f, 1), (register, 0x206, 1)` | Integer inequality comparison (!=) |
| 68 | `0x586e32` | **CAST** | `(unique, 0x1000022f, 1)` | `(stack, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x586e34` | **CBRANCH** | `` | `(ram, 0x586ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x586e3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 71 | `0x586e3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x586e3a` | **PTRSUB** | `(unique, 0x100001c6, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x586e3d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 74 | `0x586e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x586e41` | **CBRANCH** | `` | `(ram, 0x586e4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x586e43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x586e45` | **CBRANCH** | `` | `(ram, 0x586ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x586e4b` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0xba86f8, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x586e4b` | **INT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000230, 4), (const, 0xa, 4)` | Integer multiplication |
| 80 | `0x586e4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4), (unique, 0x100001d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 81 | `0x586e4b` | **CAST** | `(unique, 0x10000230, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x586e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x586e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x586e50` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0xba86fc, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x586e50` | **INT_MULT** | `(unique, 0x100001da, 4)` | `(unique, 0x10000234, 4), (const, 0xa, 4)` | Integer multiplication |
| 86 | `0x586e50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4), (unique, 0x100001da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 87 | `0x586e50` | **CAST** | `(unique, 0x10000234, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x586e53` | **LOAD** | `(unique, 0x1000023c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x586e53` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0xba8700, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x586e53` | **INT_MULT** | `(unique, 0x100001e2, 4)` | `(unique, 0x10000238, 4), (const, 0xa, 4)` | Integer multiplication |
| 91 | `0x586e53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100001e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 92 | `0x586e53` | **CAST** | `(unique, 0x10000238, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 93 | `0x586e53` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x586e5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x586e5a` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0xba8710, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x586e5a` | **INT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000240, 4), (const, 0xa, 4)` | Integer multiplication |
| 97 | `0x586e5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4), (unique, 0x100001ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x586e5a` | **CAST** | `(unique, 0x10000240, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x586e5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x586e67` | **CBRANCH** | `` | `(ram, 0x586e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x586e69` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x586e6e` | **CALL** | `` | `(ram, 0x43ea00, 8), (unique, 0x7600, 4)` | Direct function call |
| 103 | `0x586e6e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x586e6e` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x586e6e` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x586e6e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x586e6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x586e6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x586e6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x586e6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x586e73` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x586e73` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x586e73` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x586e73` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x586e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x586e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x586e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x586e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x586e7b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x586e7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x586e83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x586e89` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x586e8d` | **CALL** | `` | `(ram, 0x583530, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 124 | `0x586e8d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x586e8d` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x586e8d` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x586e8d` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x586e8d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x586e8d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x586e8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x586e8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x586e8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x586e8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x586e92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x586e97` | **CALL** | `(unique, 0x10000244, 10)` | `(ram, 0x5832f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 136 | `0x586e97` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x586e97` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x586e97` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x586e97` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x586e97` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x586e97` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x586e97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x586e97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x586e97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x586e97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x586e97` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000244, 10)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x586e9c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 148 | `0x586ea5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x583420, 8), (unique, 0xa900, 4)` | Direct function call |
| 149 | `0x586ea5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x586ea5` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x586ea5` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x586ea5` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x586ea5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x586ea5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x586ea5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x586ea5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x586ea5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x586ea5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x586eb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x586eb8` | **CBRANCH** | `` | `(ram, 0x586ec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x586eba` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x586ec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 163 | `0x586ec2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x586ec2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x586ec2` | **PTRSUB** | `(unique, 0x100001ba, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x586ec5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 167 | `0x586ec5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x586ec8` | **CBRANCH** | `` | `(ram, 0x586ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x586eca` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 170 | `0x586ece` | **MULTIEQUAL** | `(unique, 0x10000174, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x586ece` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x586ed3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x586ed8` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 174 | `0x586ed8` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x586ed8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x586ed8` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x586ed8` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x586ed8` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x586ed8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x586ed8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x586ed8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x586ed8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x586ed8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x586ed8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x586ed8` | **COPY** | `(unique, 0x1000021b, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x586ee4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x586ee6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 188 | `0x586ee6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x586ee6` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x586ee9` | **CBRANCH** | `` | `(ram, 0x586f4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x586eeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x586eed` | **CBRANCH** | `` | `(ram, 0x586ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x586ef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x586ef3` | **INT_AND** | `(unique, 0x100000d8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 195 | `0x586ef6` | **CBRANCH** | `` | `(ram, 0x586f16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x586efc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 197 | `0x586efc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 198 | `0x586f04` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x586f07` | **CBRANCH** | `` | `(ram, 0x586f16, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x586f0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x586f10` | **CBRANCH** | `` | `(ram, 0x586ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x586f17` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x583af0, 8), (unique, 0x10000217, 4)` | Direct function call |
| 203 | `0x586f17` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x586f17` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x586f17` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x586f17` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x586f17` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x586f17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x586f17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x586f17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x586f17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x586f1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x586f21` | **CBRANCH** | `` | `(ram, 0x586ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x586f27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 215 | `0x586f27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x586f27` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x10000250, 1)` | Sign-extend integer to a larger bit-width |
| 217 | `0x586f27` | **PTRSUB** | `(unique, 0x100001b2, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x586f27` | **CAST** | `(unique, 0x10000250, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x586f3c` | **CALL** | `` | `(ram, 0x585ff0, 8), (register, 0x4, 2), (stack, 0xfffffff...` | Direct function call |
| 220 | `0x586f3c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x586f3c` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x586f3c` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x586f3c` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x586f3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x586f3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x586f3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x586f3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x586f3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x586f4a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 230 | `0x586f4a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 231 | `0x586f4a` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 232 | `0x586f4a` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 233 | `0x586f4a` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x586f4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x586f4d` | **CBRANCH** | `` | `(ram, 0x586ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x586f57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x586f62` | **CALL** | `` | `(ram, 0x56e400, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 238 | `0x586f62` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x586f62` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x586f62` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x586f62` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x586f62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x586f62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x586f62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x586f62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x586f62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x586f62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x586f6b` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(unique, 0x1000021b, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x586f7a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017d, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 250 | `0x586f7d` | **CBRANCH** | `` | `(ram, 0x586f86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x586f7f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x586f84` | **BRANCH** | `` | `(ram, 0x586fa5, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x586f8a` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x586f8f` | **FLOAT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x1000021b, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x586f95` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000114, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 256 | `0x586f9e` | **CBRANCH** | `` | `(ram, 0x586fa5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x586fa0` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x586fa5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x586faa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x586fac` | **CBRANCH** | `` | `(ram, 0x586fb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x586fb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba678f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x586fb5` | **CBRANCH** | `` | `(ram, 0x586ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x586fc1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x586fc1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000024e, 2)` | Sign-extend integer to a larger bit-width |
| 265 | `0x586fc1` | **PTRSUB** | `(unique, 0x100001a2, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x586fc1` | **INT_MULT** | `(unique, 0x1000020e, 4)` | `(unique, 0x10000217, 4), (const, 0x14, 4)` | Integer multiplication |
| 267 | `0x586fc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4), (unique, 0x1000020e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 268 | `0x586fc1` | **CAST** | `(unique, 0x1000024e, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x586fc7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 270 | `0x586fd1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 271 | `0x586fd9` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 272 | `0x586fe0` | **CALL** | `` | `(ram, 0x584070, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 273 | `0x586fe0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x586fe0` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x586fe0` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x586fe0` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x586fe0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x586fe0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x586fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x586fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x586fe0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x586fe8` | **CALL** | `` | `(ram, 0x5859f0, 8), (const, 0x1, 4), (unique, 0x10000217, 4)` | Direct function call |
| 283 | `0x586fe8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x586fe8` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x586fe8` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x586fe8` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x586fe8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x586fe8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x586fe8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x586fe8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x586fe8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x586ff0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x586ff0` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x586ff0` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1), (ram, 0xba678f, 1...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x586ff0` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x586ff6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 297 | `0x586ff6` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 298 | `0x586ff6` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 299 | `0x586ff6` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 300 | `0x586ff6` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |