# P-code Listing: `FUN_0057e24a`

> **Function:** `FUN_0057e24a` | **Entry:** `0x57e24a` | **Total ops:** 210

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `thunk_FUN_005733ea` | `0x5733e0` | — | [method.md](../thunk_FUN_005733ea_0x5733e0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a820` | `0x71a820` | — | [method.md](../FUN_0071a820_0x71a820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char * | char | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57e24b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x57e250` | **CBRANCH** | `` | `(ram, 0x57e259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x57e252` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x57e257` | **BRANCH** | `` | `(ram, 0x57e25e, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x57e259` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x57e25e` | **CALL** | `(unique, 0x10000174, 10)` | `(ram, 0x573410, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 6 | `0x57e25e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x57e25e` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x57e25e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x57e25e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x57e25e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000174, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x57e264` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 12 | `0x57e26e` | **CALL** | `(unique, 0x1000017e, 10)` | `(ram, 0x5733e0, 8), (const, 0x3ecccccd, 4)` | Direct function call |
| 13 | `0x57e26e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x57e26e` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x57e26e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57e26e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57e26e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000017e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x57e274` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 19 | `0x57e277` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0xa900, 4), (stack, 0xffffff...` | Direct function call |
| 20 | `0x57e277` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57e277` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57e277` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x57e281` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 24 | `0x57e281` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57e281` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57e281` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x57e288` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x57e288` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57e288` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57e288` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x57e28f` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 32 | `0x57e28f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x57e28f` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57e28f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x57e29b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x57e29d` | **CBRANCH** | `` | `(ram, 0x57e2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x57e2a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0x8, 4)` | Direct function call |
| 38 | `0x57e2a5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57e2a5` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57e2a5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x57e2c4` | **CALL** | `(unique, 0x100001b8, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 42 | `0x57e2c4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57e2c4` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57e2c4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57e2c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x57e2c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x57e2cc` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 48 | `0x57e2cc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57e2cc` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x57e2cc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x57e2d5` | **BRANCH** | `` | `(ram, 0x57e380, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x57e2da` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x18, 4), (const, 0x1b18, 4)` | Integer addition |
| 53 | `0x57e2da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x57e2da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x57e2e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x57e2e2` | **CBRANCH** | `` | `(ram, 0x57e339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x57e2e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x57e2e7` | **CBRANCH** | `` | `(ram, 0x57e339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x57e2f6` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba82a0, 4)` | Integer subtraction |
| | | | | | |
| 60 | `0x57e2fb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xa, 4), (unique, 0x1000018c, 4)` | Unsigned integer less-than (<) |
| 61 | `0x57e2fb` | **CBRANCH** | `` | `(ram, 0x57e309, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x57e2fb` | **CAST** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x57e2fd` | **COPY** | `(ram, 0xba82a0, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x57e302` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4), (const, 0x1aec, 4)` | Integer addition |
| 65 | `0x57e302` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x57e302` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 67 | `0x57e302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 68 | `0x57e302` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57e302` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57e302` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57e302` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x57e309` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x18, 4), (const, 0x1aec, 4)` | Integer addition |
| 73 | `0x57e309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x57e309` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x57e309` | **MULTIEQUAL** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (ram, 0xba82a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x57e309` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x57e309` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x57e310` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 79 | `0x57e310` | **CBRANCH** | `` | `(ram, 0x57e326, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x57e312` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x18, 4), (const, 0x1b18, 4)` | Integer addition |
| 81 | `0x57e312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x57e312` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57e312` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57e312` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x57e312` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x57e31c` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x18, 4), (const, 0x1aec, 4)` | Integer addition |
| 87 | `0x57e31c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x12c, 4)` | Store value to memory address |
| 88 | `0x57e31c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x57e31c` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x57e31c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x57e31c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x57e326` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x18, 4), (const, 0x1aec, 4)` | Integer addition |
| 93 | `0x57e326` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x57e326` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x57e326` | **MULTIEQUAL** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (ram, 0xba82a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x57e326` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x57e326` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x57e332` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 99 | `0x57e332` | **CBRANCH** | `` | `(ram, 0x57e339, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x57e334` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x57e339` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x57e339` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x57e339` | **MULTIEQUAL** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (ram, 0xba82a0, 4), (ram, 0xba82a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x57e339` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x57e34d` | **CALL** | `(unique, 0x100001a4, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 106 | `0x57e34d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57e34d` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x57e34d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x57e34d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x57e352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x57e355` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 112 | `0x57e355` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57e355` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57e355` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x57e35a` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x18, 4), (const, 0x1b18, 4)` | Integer addition |
| 116 | `0x57e35a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x57e35a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x57e369` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 119 | `0x57e370` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x866408, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x57e375` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x57e37a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 122 | `0x57e37a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57e37a` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57e37a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x57e380` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 126 | `0x57e380` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x57e380` | **MULTIEQUAL** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (ram, 0xba82a0, 4), (ram, 0xba82a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x57e380` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x57e380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x57e385` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x57e385` | **MULTIEQUAL** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (ram, 0xba82a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x57e385` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x57e385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x57e385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x57e385` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x57e391` | **CALL** | `(unique, 0x100001bc, 10)` | `(ram, 0x573410, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 137 | `0x57e391` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x57e391` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57e391` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57e391` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57e391` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001bc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x57e396` | **INT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000170, 4)` | P-code operation |
| 143 | `0x57e396` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x57e39d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 145 | `0x57e3a5` | **CALL** | `(unique, 0x100001c6, 10)` | `(ram, 0x5733e0, 8), (const, 0x44188000, 4)` | Direct function call |
| 146 | `0x57e3a5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57e3a5` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57e3a5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57e3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57e3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57e3a5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x57e3ab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 153 | `0x57e3ae` | **CALL** | `` | `(ram, 0x71a820, 8), (unique, 0xa900, 4), (stack, 0xffffff...` | Direct function call |
| 154 | `0x57e3ae` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57e3ae` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57e3ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x57e3b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 158 | `0x57e3b8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 159 | `0x57e3b8` | **COPY** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4)` | Direct copy/assignment of a value |
| 160 | `0x57e3b8` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x57e3bb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x866400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x57e3c0` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x57e3c2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x57e3c7` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x57e3c9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x57e3ce` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x57e3d0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x57e3d5` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x57e3d7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x57e3dc` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x57e3de` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4), (const, 0x15d, 4)` | Integer addition |
| 172 | `0x57e3de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x57e3de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x57e3e4` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| 175 | `0x57e3e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x57e3e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x57e3e7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 178 | `0x57e3ea` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 179 | `0x57e3f3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 180 | `0x57e3f3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000016c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 181 | `0x57e3f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 182 | `0x57e3f3` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x57e3f3` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 184 | `0x57e40a` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 185 | `0x57e411` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x57e416` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x57e41b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x57e420` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x57e425` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x57e42a` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x57e42f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x57e434` | **BRANCH** | `` | `(ram, 0x57e375, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x57e439` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x57e440` | **CBRANCH** | `` | `(ram, 0x57e449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x57e442` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x57e447` | **BRANCH** | `` | `(ram, 0x57e44e, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x57e449` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8663c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x57e44e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 199 | `0x57e44e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x57e44e` | **INDIRECT** | `(ram, 0xba82a0, 4)` | `(ram, 0xba82a0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x57e44e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x57e44e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x57e453` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x18, 4), (const, 0x15d, 4)` | Integer addition |
| 204 | `0x57e453` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x57e453` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 206 | `0x57e453` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x57e45a` | **CBRANCH** | `` | `(ram, 0x57e37f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x57e461` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x57e466` | **BRANCH** | `` | `(ram, 0x57e385, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |