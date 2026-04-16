# P-code Listing: `FUN_0049bbe0`

> **Function:** `FUN_0049bbe0` | **Entry:** `0x49bbe0` | **Total ops:** 255

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `thunk_FUN_015659e0` | `0x49ae70` | — | [method.md](../thunk_FUN_015659e0_0x49ae70/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `FUN_0049b8d0` | `0x49b8d0` | — | [method.md](../FUN_0049b8d0_0x49b8d0/method.md) | No |
| `thunk_FUN_01561a10` | `0x49ab30` | — | [method.md](../thunk_FUN_01561a10_0x49ab30/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `thunk_FUN_015691d0` | `0x49b010` | — | [method.md](../thunk_FUN_015691d0_0x49b010/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| int * | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49bbee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x4, 4), (unique, 0x10000197, 4)` | Direct function call |
| 1 | `0x49bbee` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x49bbee` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x49bbee` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x49bbee` | **PTRSUB** | `(unique, 0x10000197, 4)` | `(const, 0x0, 4), (const, 0xa9a7d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x49bbf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x49bbf8` | **CBRANCH** | `` | `(ram, 0x49bc89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x49bc05` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001f0, 4)` | Integer subtraction |
| 8 | `0x49bc05` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(const, 0x0, 4), (const, 0xa9a7d8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x49bc05` | **COPY** | `(unique, 0x100001c4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 10 | `0x49bc05` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| 11 | `0x49bc05` | **CAST** | `(unique, 0x100001f0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x49bc07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 13 | `0x49bc07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001c4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x49bc07` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x49bc07` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x49bc07` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x49bc09` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x49bc09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 19 | `0x49bc09` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x49bc09` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x49bc09` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x49bc0c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x49bc0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x49bc0f` | **CBRANCH** | `` | `(ram, 0x49bc07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x49bc13` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 26 | `0x49bc13` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x49bc13` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x49bc13` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x49bc1e` | **COPY** | `(ram, 0xa9a7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x49bc28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x1000017f, 4), (stack, 0x4, 4)` | Direct function call |
| 31 | `0x49bc28` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x49bc28` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x49bc28` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x49bc28` | **COPY** | `(unique, 0x1000017f, 4)` | `(const, 0x85a558, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x49bc30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x49bc32` | **CBRANCH** | `` | `(ram, 0x49bc8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x49bc3b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa9a7cc, 4)` | Signed integer less-than (<) |
| 38 | `0x49bc3b` | **CBRANCH** | `` | `(ram, 0x49bc87, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x49bc43` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xa986f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x49bc4b` | **BRANCH** | `` | `(ram, 0x49bc50, 1)` | Unconditional jump to target address |
| 41 | `0x49bc4b` | **COPY** | `(unique, 0x100001d8, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x49bc50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 43 | `0x49bc50` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x49bc50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x49bc50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(ram, 0xa9a7f0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x49bc50` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x49bc50` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x49bc52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x49bc54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x49bc54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 51 | `0x49bc54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x49bc54` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0xa97d90, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x49bc54` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000187, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x49bc5b` | **CBRANCH** | `` | `(ram, 0x49bc68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x49bc5d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x49bc63` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x230, 4)` | Signed integer less-than (<) |
| 57 | `0x49bc63` | **CBRANCH** | `` | `(ram, 0x49bc54, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x49bc65` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x49bc68` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (register, 0x0, 4)` | Integer addition |
| 60 | `0x49bc68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x49bc68` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x49bc68` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0xa972a0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x49bc68` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| 64 | `0x49bc68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x49bc6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x49bc70` | **CBRANCH** | `` | `(ram, 0x49bc7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x49bc72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x49bc72` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x49bc72` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x49bc72` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0xa9a318, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x49bc72` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018b, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x49bc79` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 73 | `0x49bc7a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x49bc7a` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x49bc7a` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x49bc7a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x49bc7d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 78 | `0x49bc7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x49bc7e` | **CBRANCH** | `` | `(ram, 0x49bc50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x49bc89` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x49bc89` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x49bc89` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x49bc8d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 84 | `0x49bc8d` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 85 | `0x49bc8d` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 86 | `0x49bc8d` | **COPY** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x49bc98` | **CALL** | `(unique, 0x100001f4, 4)` | `(ram, 0x538900, 8), (unique, 0x10000173, 4), (unique, 0x1...` | Direct function call |
| 88 | `0x49bc98` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x49bc98` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x49bc98` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x49bc98` | **COPY** | `(unique, 0x10000173, 4)` | `(const, 0x85a528, 4)` | Direct copy/assignment of a value |
| 92 | `0x49bc98` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x49bc98` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x49bca5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49ae70, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 95 | `0x49bca5` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x49bca5` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x49bca5` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x49bca5` | **COPY** | `(unique, 0x1000017b, 4)` | `(const, 0x85a550, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x49bcad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x49bcaf` | **CBRANCH** | `` | `(ram, 0x49bcbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x49bcb3` | **CALL** | `` | `(ram, 0x49ae70, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 102 | `0x49bcb3` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x49bcb3` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x49bcb3` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x49bcbb` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x49bcbb` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x49bcbb` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x49bcbc` | **CALL** | `(unique, 0x100001f8, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 109 | `0x49bcbc` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x49bcbc` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x49bcbc` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x49bcbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x49bcc4` | **INT_NOTEQUAL** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001b4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x49bcc6` | **CBRANCH** | `` | `(ram, 0x49bdbc, 1), (unique, 0x100001b3, 1)` | Conditional branch based on boolean condition |
| 115 | `0x49bcc6` | **MULTIEQUAL** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x49bcc6` | **MULTIEQUAL** | `(unique, 0x100001b8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x49bcc6` | **MULTIEQUAL** | `(unique, 0x100001bc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x49bcc6` | **MULTIEQUAL** | `(unique, 0x100001c0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x49bcd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x49bcd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x49bcd5` | **CBRANCH** | `` | `(ram, 0x49bdab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x49bcdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x49bcdd` | **CBRANCH** | `` | `(ram, 0x49bdab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x49bce3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x49bce6` | **CBRANCH** | `` | `(ram, 0x49bcf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x49bce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x49bce8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x49bce8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x49bcec` | **CBRANCH** | `` | `(ram, 0x49bcf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x49bcee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x49bcee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x49bcee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x49bcf2` | **CBRANCH** | `` | `(ram, 0x49bdbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x49bcfe` | **CALL** | `(unique, 0x100001fc, 4)` | `(ram, 0x82244b, 8), (unique, 0x100001b4, 4), (unique, 0x1...` | Direct function call |
| 135 | `0x49bcfe` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(unique, 0x100001b8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x49bcfe` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(unique, 0x100001bc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x49bcfe` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(unique, 0x100001c0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x49bcfe` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(const, 0x0, 4), (const, 0x85a510, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x49bcfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x49bd08` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a548, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x49bd0d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x49bd12` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x49bd12` | **COPY** | `(unique, 0x100001d0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 144 | `0x49bd12` | **COPY** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x49bd14` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x49bd14` | **CBRANCH** | `` | `(ram, 0x49bd16, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 147 | `0x49bd14` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 148 | `0x49bd14` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x49bd14` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x49bd14` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 151 | `0x49bd14` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 152 | `0x49bd14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 153 | `0x49bd14` | **CBRANCH** | `` | `(ram, 0x49bd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x49bd14` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x49bd14` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x49bd14` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e4, 4), (unique, 0x100001e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x49bd14` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x49bd14` | **COPY** | `(unique, 0x100001d4, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 159 | `0x49bd14` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x49bd16` | **CBRANCH** | `` | `(ram, 0x49bd49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 161 | `0x49bd16` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x49bd1e` | **CALL** | `(unique, 0x10000200, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x1000016b, 4)` | Direct function call |
| 163 | `0x49bd1e` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x49bd1e` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x49bd1e` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x49bd1e` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0x85a510, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x49bd1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x49bd26` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x49bd30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 170 | `0x49bd30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x49bd30` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x49bd32` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x49bd33` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 174 | `0x49bd35` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x49bd36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x49bd38` | **CBRANCH** | `` | `(ram, 0x49bd30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x49bd3a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x49bd3f` | **CALL** | `` | `(ram, 0x49b8d0, 8), (unique, 0x7600, 4)` | Direct function call |
| 179 | `0x49bd3f` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x49bd3f` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x49bd3f` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x49bd47` | **BRANCH** | `` | `(ram, 0x49bdab, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x49bd4b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a540, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x49bd50` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x49bd55` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 186 | `0x49bd55` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 187 | `0x49bd55` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x49bd57` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 189 | `0x49bd57` | **CBRANCH** | `` | `(ram, 0x49bd59, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 190 | `0x49bd57` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 191 | `0x49bd57` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x49bd57` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x49bd57` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 194 | `0x49bd57` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 195 | `0x49bd57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 196 | `0x49bd57` | **CBRANCH** | `` | `(ram, 0x49bd57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 197 | `0x49bd57` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x49bd57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x49bd57` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x49bd57` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x49bd57` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 202 | `0x49bd57` | **COPY** | `(unique, 0x100001e0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x49bd59` | **CBRANCH** | `` | `(ram, 0x49bdab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 204 | `0x49bd59` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x49bd61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x1000016f, 4)` | Direct function call |
| 206 | `0x49bd61` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x49bd61` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x49bd61` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x49bd61` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0x85a510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x49bd6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ab30, 8), (register, 0x0, 4), (ram, 0xa9a7c8, 4)` | Direct function call |
| 211 | `0x49bd6e` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x49bd6e` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x49bd6e` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x49bd7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a7c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x49bd80` | **CBRANCH** | `` | `(ram, 0x49bd99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x49bd86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 217 | `0x49bd86` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x49bd86` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x49bd86` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x49bd8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49b010, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 221 | `0x49bd8d` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x49bd8d` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x49bd8d` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x49bd95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x49bd97` | **CBRANCH** | `` | `(ram, 0x49bdab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x49bd99` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x49bd99` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x49bd99` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x49bd9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 230 | `0x49bd9e` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x49bd9e` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x49bd9e` | **PTRSUB** | `(unique, 0x1000018f, 4)` | `(const, 0x0, 4), (const, 0xa9a318, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x49bd9e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018f, 4), (ram, 0xa9a7f0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x49bda5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 235 | `0x49bdab` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001b8, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x49bdab` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001bc, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x49bdab` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c0, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x49bdac` | **CALL** | `(unique, 0x10000204, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 239 | `0x49bdac` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x49bdac` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x49bdac` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x49bdac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x49bdbd` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 244 | `0x49bdbd` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(unique, 0x100001b8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x49bdbd` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(unique, 0x100001bc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x49bdbd` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(unique, 0x100001c0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x49bdcb` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 248 | `0x49bdcb` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x49bdcb` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x49bdcb` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 251 | `0x49bdcb` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x49bdcb` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 253 | `0x49bdcb` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x49bdcb` | **COPY** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |