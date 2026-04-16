# P-code Listing: `FUN_004471e0`

> **Function:** `FUN_004471e0` | **Entry:** `0x4471e0` | **Total ops:** 334

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| char * | char | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4471e0` | **COPY** | `(unique, 0x100004d6, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4471e5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 2 | `0x4471ee` | **CBRANCH** | `` | `(ram, 0x4471f6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4471ee` | **COPY** | `(unique, 0x100004da, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4471f4` | **BRANCH** | `` | `(ram, 0x4471fa, 1)` | Unconditional jump to target address |
| 5 | `0x4471f4` | **COPY** | `(unique, 0x100004de, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4471fa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000028, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 7 | `0x4471fa` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x100004de, 4), (unique, 0x100004da, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x447203` | **CBRANCH** | `` | `(ram, 0x447220, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x447203` | **COPY** | `(unique, 0x100004e2, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x447209` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 11 | `0x447212` | **CBRANCH** | `` | `(ram, 0x44721a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x447212` | **COPY** | `(unique, 0x100004e6, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x447218` | **BRANCH** | `` | `(ram, 0x447224, 1)` | Unconditional jump to target address |
| 14 | `0x447218` | **COPY** | `(unique, 0x100004ea, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x447224` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x100004ea, 4), (unique, 0x100004e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x447228` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x10, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x44722c` | **FLOAT_SUB** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x447234` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000040, 4), (unique, 0x10000060, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x44723d` | **CBRANCH** | `` | `(ram, 0x447284, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x44723d` | **COPY** | `(unique, 0x10000502, 4)` | `(unique, 0x10000060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x447243` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 22 | `0x44724c` | **CBRANCH** | `` | `(ram, 0x447254, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x44724c` | **COPY** | `(unique, 0x100004ee, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x447252` | **BRANCH** | `` | `(ram, 0x447258, 1)` | Unconditional jump to target address |
| 25 | `0x447252` | **COPY** | `(unique, 0x100004f2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x447258` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000078, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 27 | `0x447258` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(unique, 0x100004f2, 4), (unique, 0x100004ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x447261` | **CBRANCH** | `` | `(ram, 0x44727e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x447261` | **COPY** | `(unique, 0x100004f6, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x447267` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x447270` | **CBRANCH** | `` | `(ram, 0x447278, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x447270` | **COPY** | `(unique, 0x100004fa, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x447276` | **BRANCH** | `` | `(ram, 0x447288, 1)` | Unconditional jump to target address |
| 34 | `0x447276` | **COPY** | `(unique, 0x100004fe, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x447288` | **MULTIEQUAL** | `(unique, 0x10000090, 4)` | `(unique, 0x100004fe, 4), (unique, 0x10000502, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x44728e` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x96c024, 4), (const, 0xd8, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x447294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x447294` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x447294` | **PTRSUB** | `(unique, 0x10000475, 4)` | `(const, 0x0, 4), (const, 0x96c070, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x447294` | **INT_MULT** | `(unique, 0x10000499, 4)` | `(ram, 0x96c024, 4), (const, 0x36, 4)` | Integer multiplication |
| 41 | `0x447294` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000475, 4), (unique, 0x10000499, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4472a4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x4472a7` | **CBRANCH** | `` | `(ram, 0x4472af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4472a7` | **COPY** | `(unique, 0x10000506, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4472ad` | **BRANCH** | `` | `(ram, 0x4472b3, 1)` | Unconditional jump to target address |
| 46 | `0x4472ad` | **COPY** | `(unique, 0x1000050a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4472b3` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(unique, 0x1000050a, 4), (unique, 0x10000506, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x4472b9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0x100000b8, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x4472bc` | **CBRANCH** | `` | `(ram, 0x4472d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4472bc` | **COPY** | `(unique, 0x1000050e, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4472c8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 52 | `0x4472cb` | **CBRANCH** | `` | `(ram, 0x4472d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4472cb` | **COPY** | `(unique, 0x10000512, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4472d1` | **BRANCH** | `` | `(ram, 0x4472dd, 1)` | Unconditional jump to target address |
| 55 | `0x4472d1` | **COPY** | `(unique, 0x10000516, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4472dd` | **MULTIEQUAL** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000516, 4), (unique, 0x1000050e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4472e3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000060, 4), (unique, 0x100000d8, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x4472e6` | **CBRANCH** | `` | `(ram, 0x44732d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4472f2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 60 | `0x4472f5` | **CBRANCH** | `` | `(ram, 0x4472fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4472f5` | **COPY** | `(unique, 0x1000051a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4472fb` | **BRANCH** | `` | `(ram, 0x447301, 1)` | Unconditional jump to target address |
| 63 | `0x4472fb` | **COPY** | `(unique, 0x1000051e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x447301` | **MULTIEQUAL** | `(unique, 0x100000fc, 4)` | `(unique, 0x1000051e, 4), (unique, 0x1000051a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x447307` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0x100000fc, 4)` | Floating-point less-than |
| | | | | | |
| 66 | `0x44730a` | **CBRANCH** | `` | `(ram, 0x447327, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x44730a` | **COPY** | `(unique, 0x10000522, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x447316` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x447319` | **CBRANCH** | `` | `(ram, 0x447321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 70 | `0x447319` | **COPY** | `(unique, 0x10000526, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x44731f` | **BRANCH** | `` | `(ram, 0x447331, 1)` | Unconditional jump to target address |
| 72 | `0x44731f` | **COPY** | `(unique, 0x1000052a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x447331` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000479, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x447331` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000582, 4), (unique, 0x10...` | Store value to memory address |
| 75 | `0x447331` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000052a, 4), (unique, 0x10000060, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x447331` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x447331` | **PTRSUB** | `(unique, 0x10000479, 4)` | `(const, 0x0, 4), (const, 0x96c074, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x447331` | **CAST** | `(unique, 0x10000582, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x44733b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x447344` | **CBRANCH** | `` | `(ram, 0x44734c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x447344` | **COPY** | `(unique, 0x1000052e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x44734a` | **BRANCH** | `` | `(ram, 0x447350, 1)` | Unconditional jump to target address |
| 83 | `0x44734a` | **COPY** | `(unique, 0x10000532, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x447350` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000138, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| 85 | `0x447350` | **MULTIEQUAL** | `(unique, 0x10000138, 4)` | `(unique, 0x10000532, 4), (unique, 0x1000052e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x447359` | **CBRANCH** | `` | `(ram, 0x447376, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x447359` | **COPY** | `(unique, 0x10000536, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x44735f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x447368` | **CBRANCH** | `` | `(ram, 0x447370, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x447368` | **COPY** | `(unique, 0x1000053a, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x44736e` | **BRANCH** | `` | `(ram, 0x44737a, 1)` | Unconditional jump to target address |
| 92 | `0x44736e` | **COPY** | `(unique, 0x1000053e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x44737a` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(unique, 0x1000053e, 4), (unique, 0x10000536, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x44737e` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0x14, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x447382` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x44738a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000150, 4), (unique, 0x10000170, 4)` | Floating-point less-than |
| | | | | | |
| 97 | `0x447393` | **CBRANCH** | `` | `(ram, 0x4473da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x447393` | **COPY** | `(unique, 0x10000556, 4)` | `(unique, 0x10000170, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x447399` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 100 | `0x4473a2` | **CBRANCH** | `` | `(ram, 0x4473aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4473a2` | **COPY** | `(unique, 0x10000542, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x4473a8` | **BRANCH** | `` | `(ram, 0x4473ae, 1)` | Unconditional jump to target address |
| 103 | `0x4473a8` | **COPY** | `(unique, 0x10000546, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4473ae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000188, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| 105 | `0x4473ae` | **MULTIEQUAL** | `(unique, 0x10000188, 4)` | `(unique, 0x10000546, 4), (unique, 0x10000542, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x4473b7` | **CBRANCH** | `` | `(ram, 0x4473d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4473b7` | **COPY** | `(unique, 0x1000054a, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4473bd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 109 | `0x4473c6` | **CBRANCH** | `` | `(ram, 0x4473ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4473c6` | **COPY** | `(unique, 0x1000054e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4473cc` | **BRANCH** | `` | `(ram, 0x4473de, 1)` | Unconditional jump to target address |
| 112 | `0x4473cc` | **COPY** | `(unique, 0x10000552, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4473de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 114 | `0x4473de` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000552, 4), (unique, 0x10000556, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4473de` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4473de` | **PTRSUB** | `(unique, 0x1000047d, 4)` | `(const, 0x0, 4), (const, 0x96c078, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x4473de` | **INT_MULT** | `(unique, 0x100004a1, 4)` | `(unique, 0x100004d6, 4), (const, 0x36, 4)` | Integer multiplication |
| 118 | `0x4473de` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047d, 4), (unique, 0x100004a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x4473ee` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x4473f1` | **CBRANCH** | `` | `(ram, 0x4473f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4473f1` | **COPY** | `(unique, 0x1000055a, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x4473f7` | **BRANCH** | `` | `(ram, 0x4473fd, 1)` | Unconditional jump to target address |
| 123 | `0x4473f7` | **COPY** | `(unique, 0x1000055e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x4473fd` | **MULTIEQUAL** | `(unique, 0x100001c0, 4)` | `(unique, 0x1000055e, 4), (unique, 0x1000055a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x447403` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (unique, 0x100001c0, 4)` | Floating-point less-than |
| | | | | | |
| 126 | `0x447406` | **CBRANCH** | `` | `(ram, 0x447423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x447406` | **COPY** | `(unique, 0x10000562, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x447412` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x447415` | **CBRANCH** | `` | `(ram, 0x44741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 130 | `0x447415` | **COPY** | `(unique, 0x10000566, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x44741b` | **BRANCH** | `` | `(ram, 0x447427, 1)` | Unconditional jump to target address |
| 132 | `0x44741b` | **COPY** | `(unique, 0x1000056a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x447427` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(unique, 0x1000056a, 4), (unique, 0x10000562, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x44742d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000170, 4), (unique, 0x100001e0, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x447430` | **CBRANCH** | `` | `(ram, 0x447477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x44743c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 137 | `0x44743f` | **CBRANCH** | `` | `(ram, 0x447447, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 138 | `0x44743f` | **COPY** | `(unique, 0x1000056e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x447445` | **BRANCH** | `` | `(ram, 0x44744b, 1)` | Unconditional jump to target address |
| 140 | `0x447445` | **COPY** | `(unique, 0x10000572, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x44744b` | **MULTIEQUAL** | `(unique, 0x10000204, 4)` | `(unique, 0x10000572, 4), (unique, 0x1000056e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x447451` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (unique, 0x10000204, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x447454` | **CBRANCH** | `` | `(ram, 0x447471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 144 | `0x447454` | **COPY** | `(unique, 0x10000576, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x447460` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 146 | `0x447463` | **CBRANCH** | `` | `(ram, 0x44746b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x447463` | **COPY** | `(unique, 0x1000057a, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x447469` | **BRANCH** | `` | `(ram, 0x44747b, 1)` | Unconditional jump to target address |
| 149 | `0x447469` | **COPY** | `(unique, 0x1000057e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x44747b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000481, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x44747b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000586, 4), (unique, 0x10...` | Store value to memory address |
| 152 | `0x44747b` | **MULTIEQUAL** | `(unique, 0x10000224, 4)` | `(unique, 0x1000057e, 4), (unique, 0x10000170, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x44747b` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x44747b` | **PTRSUB** | `(unique, 0x10000481, 4)` | `(const, 0x0, 4), (const, 0x96c07c, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x44747b` | **CAST** | `(unique, 0x10000586, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x44748d` | **FLOAT_SUB** | `(unique, 0x10000238, 4)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x447491` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 158 | `0x447491` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x447491` | **PTRSUB** | `(unique, 0x10000415, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x447491` | **INT_MULT** | `(unique, 0x100004a9, 4)` | `(unique, 0x100004d6, 4), (const, 0x36, 4)` | Integer multiplication |
| 161 | `0x447491` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4), (unique, 0x100004a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x44749b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 163 | `0x44749b` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x44749b` | **PTRSUB** | `(unique, 0x10000419, 4)` | `(const, 0x0, 4), (const, 0x96c04c, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x44749b` | **INT_MULT** | `(unique, 0x100004b1, 4)` | `(unique, 0x100004d6, 4), (const, 0x36, 4)` | Integer multiplication |
| 166 | `0x44749b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4), (unique, 0x100004b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x4474a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4474a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058a, 4), (stack, 0xc, 4)` | Store value to memory address |
| 169 | `0x4474a1` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4474a1` | **PTRSUB** | `(unique, 0x1000041d, 4)` | `(const, 0x0, 4), (const, 0x96c050, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x4474a1` | **CAST** | `(unique, 0x1000058a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4474a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000421, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4474a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058e, 4), (unique, 0x10...` | Store value to memory address |
| 174 | `0x4474a7` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4474a7` | **PTRSUB** | `(unique, 0x10000421, 4)` | `(const, 0x0, 4), (const, 0x96c054, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x4474a7` | **CAST** | `(unique, 0x1000058e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4474b5` | **FLOAT_SUB** | `(unique, 0x10000244, 4)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x4474c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000431, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4474c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000592, 4), (unique, 0x10...` | Store value to memory address |
| 180 | `0x4474c0` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4474c0` | **PTRSUB** | `(unique, 0x10000431, 4)` | `(const, 0x0, 4), (const, 0x96c058, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x4474c0` | **CAST** | `(unique, 0x10000592, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4474ca` | **FLOAT_SUB** | `(unique, 0x10000258, 4)` | `(stack, 0x18, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x4474ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000441, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4474ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000596, 4), (unique, 0x10...` | Store value to memory address |
| 186 | `0x4474ce` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4474ce` | **PTRSUB** | `(unique, 0x10000441, 4)` | `(const, 0x0, 4), (const, 0x96c05c, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x4474ce` | **CAST** | `(unique, 0x10000596, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4474d8` | **FLOAT_SUB** | `(unique, 0x10000264, 4)` | `(stack, 0x1c, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 190 | `0x4474dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4474dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059a, 4), (unique, 0x10...` | Store value to memory address |
| 192 | `0x4474dc` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4474dc` | **PTRSUB** | `(unique, 0x10000451, 4)` | `(const, 0x0, 4), (const, 0x96c060, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x4474dc` | **CAST** | `(unique, 0x1000059a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4474e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000461, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x4474e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059e, 4), (stack, 0x20, 4)` | Store value to memory address |
| 197 | `0x4474e2` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4474e2` | **PTRSUB** | `(unique, 0x10000461, 4)` | `(const, 0x0, 4), (const, 0x96c064, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x4474e2` | **CAST** | `(unique, 0x1000059e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4474e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000435, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4474e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005a2, 4)` | Load value from memory address |
| 202 | `0x4474e8` | **PTRSUB** | `(unique, 0x10000435, 4)` | `(const, 0x0, 4), (const, 0x96c058, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x4474e8` | **CAST** | `(unique, 0x100005a2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4474f0` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x4474f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000425, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4474f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005a6, 4)` | Load value from memory address |
| 207 | `0x4474f2` | **PTRSUB** | `(unique, 0x10000425, 4)` | `(const, 0x0, 4), (const, 0x96c054, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x4474f2` | **CAST** | `(unique, 0x100005a6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4474fc` | **FLOAT_MULT** | `(unique, 0x100002a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x4474fe` | **FLOAT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x100002a8, 4), (unique, 0x10000278, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x447500` | **FLOAT_SQRT** | `(unique, 0x10000290, 4)` | `(unique, 0x10000288, 4)` | Floating-point square root |
| | | | | | |
| 212 | `0x447504` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000465, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x447504` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005aa, 4), (unique, 0x10...` | Store value to memory address |
| 214 | `0x447504` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x447504` | **PTRSUB** | `(unique, 0x10000465, 4)` | `(const, 0x0, 4), (const, 0x96c068, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x447504` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x44750a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000429, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x44750a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ae, 4)` | Load value from memory address |
| 219 | `0x44750a` | **PTRSUB** | `(unique, 0x10000429, 4)` | `(const, 0x0, 4), (const, 0x96c054, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x44750a` | **CAST** | `(unique, 0x100005ae, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x447510` | **FLOAT_DIV** | `(unique, 0x100002a0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000290, 4)` | Floating-point division |
| | | | | | |
| 222 | `0x447512` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x447512` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b2, 4), (unique, 0x10...` | Store value to memory address |
| 224 | `0x447512` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x447512` | **PTRSUB** | `(unique, 0x1000042d, 4)` | `(const, 0x0, 4), (const, 0x96c054, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x447512` | **CAST** | `(unique, 0x100005b2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x44751a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000439, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x44751a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005b6, 4)` | Load value from memory address |
| 229 | `0x44751a` | **PTRSUB** | `(unique, 0x10000439, 4)` | `(const, 0x0, 4), (const, 0x96c058, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x44751a` | **CAST** | `(unique, 0x100005b6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x447520` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000469, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x447520` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ba, 4)` | Load value from memory address |
| 233 | `0x447520` | **FLOAT_DIV** | `(unique, 0x100002cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 234 | `0x447520` | **PTRSUB** | `(unique, 0x10000469, 4)` | `(const, 0x0, 4), (const, 0x96c068, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x447520` | **CAST** | `(unique, 0x100005ba, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x447526` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000043d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x447526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005be, 4), (unique, 0x10...` | Store value to memory address |
| 238 | `0x447526` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x447526` | **PTRSUB** | `(unique, 0x1000043d, 4)` | `(const, 0x0, 4), (const, 0x96c058, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x447526` | **CAST** | `(unique, 0x100005be, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x44752c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000455, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x44752c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c2, 4)` | Load value from memory address |
| 243 | `0x44752c` | **PTRSUB** | `(unique, 0x10000455, 4)` | `(const, 0x0, 4), (const, 0x96c060, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x44752c` | **CAST** | `(unique, 0x100005c2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x447534` | **FLOAT_MULT** | `(unique, 0x100002e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x447536` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x447536` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c6, 4)` | Load value from memory address |
| 248 | `0x447536` | **PTRSUB** | `(unique, 0x10000445, 4)` | `(const, 0x0, 4), (const, 0x96c05c, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x447536` | **CAST** | `(unique, 0x100005c6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x447540` | **FLOAT_MULT** | `(unique, 0x10000310, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x447542` | **FLOAT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000310, 4), (unique, 0x100002e0, 4)` | Floating-point addition |
| | | | | | |
| 252 | `0x447544` | **FLOAT_SQRT** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f0, 4)` | Floating-point square root |
| | | | | | |
| 253 | `0x447548` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x447548` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ca, 4), (unique, 0x10...` | Store value to memory address |
| 255 | `0x447548` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x447548` | **PTRSUB** | `(unique, 0x1000046d, 4)` | `(const, 0x0, 4), (const, 0x96c06c, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x447548` | **CAST** | `(unique, 0x100005ca, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x44754e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000449, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 259 | `0x44754e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ce, 4)` | Load value from memory address |
| 260 | `0x44754e` | **PTRSUB** | `(unique, 0x10000449, 4)` | `(const, 0x0, 4), (const, 0x96c05c, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x44754e` | **CAST** | `(unique, 0x100005ce, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x447554` | **FLOAT_DIV** | `(unique, 0x10000308, 4)` | `(unique, 0xa900, 4), (unique, 0x100002f8, 4)` | Floating-point division |
| | | | | | |
| 263 | `0x447556` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000044d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x447556` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d2, 4), (unique, 0x10...` | Store value to memory address |
| 265 | `0x447556` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x447556` | **PTRSUB** | `(unique, 0x1000044d, 4)` | `(const, 0x0, 4), (const, 0x96c05c, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x447556` | **CAST** | `(unique, 0x100005d2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x44755e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000459, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x44755e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d6, 4)` | Load value from memory address |
| 270 | `0x44755e` | **PTRSUB** | `(unique, 0x10000459, 4)` | `(const, 0x0, 4), (const, 0x96c060, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x44755e` | **CAST** | `(unique, 0x100005d6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x447564` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000471, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x447564` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005da, 4)` | Load value from memory address |
| 274 | `0x447564` | **FLOAT_DIV** | `(unique, 0x10000334, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 275 | `0x447564` | **PTRSUB** | `(unique, 0x10000471, 4)` | `(const, 0x0, 4), (const, 0x96c06c, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x447564` | **CAST** | `(unique, 0x100005da, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x44756a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x44756a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005de, 4), (unique, 0x10...` | Store value to memory address |
| 279 | `0x44756a` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x44756a` | **PTRSUB** | `(unique, 0x1000045d, 4)` | `(const, 0x0, 4), (const, 0x96c060, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x44756a` | **CAST** | `(unique, 0x100005de, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x447570` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000489, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x447570` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 1)` | Store value to memory address |
| 284 | `0x447570` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x447570` | **PTRSUB** | `(unique, 0x10000489, 4)` | `(const, 0x0, 4), (const, 0x96c094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x447576` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000495, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x447576` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 1)` | Store value to memory address |
| 288 | `0x447576` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x447576` | **PTRSUB** | `(unique, 0x10000495, 4)` | `(const, 0x0, 4), (const, 0x96c097, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x447581` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000485, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x447581` | **PTRSUB** | `(unique, 0x10000485, 4)` | `(const, 0x0, 4), (const, 0x96c08c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x447588` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6800, 4), (stack, 0x2c, 4)...` | Direct function call |
| 293 | `0x447588` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x447599` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x96c024, 4), (const, 0xd8, 4)` | Integer multiplication |
| | | | | | |
| 295 | `0x44759f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x44759f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x44759f` | **PTRSUB** | `(unique, 0x1000048d, 4)` | `(const, 0x0, 4), (const, 0x96c096, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x4475a8` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x30, 1), (const, 0x1, 1)` | Bitwise AND |
| 299 | `0x4475a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x4475ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000491, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x4475ab` | **PTRSUB** | `(unique, 0x10000491, 4)` | `(const, 0x0, 4), (const, 0x96c096, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x4475b1` | **CBRANCH** | `` | `(ram, 0x4475b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x4475b3` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 304 | `0x4475b6` | **BRANCH** | `` | `(ram, 0x4475bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x4475b8` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 306 | `0x4475bb` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x30, 1), (const, 0x2, 1)` | Bitwise AND |
| 307 | `0x4475bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 308 | `0x4475bb` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x4475be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 310 | `0x4475c0` | **CBRANCH** | `` | `(ram, 0x4475c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x4475c2` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 312 | `0x4475c5` | **BRANCH** | `` | `(ram, 0x4475ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x4475c7` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 314 | `0x4475ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 315 | `0x4475ca` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x4475cc` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x30, 1), (const, 0x4, 1)` | Bitwise AND |
| 317 | `0x4475cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x4475cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 319 | `0x4475d2` | **CBRANCH** | `` | `(ram, 0x4475e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x4475d4` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 321 | `0x4475d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 322 | `0x4475d9` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x4475db` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x96c024, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 324 | `0x4475dc` | **COPY** | `(ram, 0x96c024, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x4475e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 326 | `0x4475e3` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x4475e4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 328 | `0x4475e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 329 | `0x4475e9` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x4475eb` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x96c024, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 331 | `0x4475ec` | **COPY** | `(ram, 0x96c024, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x4475f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 333 | `0x4475f3` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |