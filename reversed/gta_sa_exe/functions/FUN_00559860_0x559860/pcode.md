# P-code Listing: `FUN_00559860`

> **Function:** `FUN_00559860` | **Entry:** `0x559860` | **Total ops:** 174

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined2 * | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559874` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x55987c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x559880` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100000c2, 4)` | Direct function call |
| 3 | `0x559880` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x559880` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x559880` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x559880` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x559880` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x55988f` | **CALL** | `(unique, 0x10000132, 4)` | `(ram, 0x538900, 8), (unique, 0x100000ce, 4), (unique, 0x1...` | Direct function call |
| 9 | `0x55988f` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55988f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55988f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x55988f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x55988f` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x55988f` | **COPY** | `(unique, 0x100000ce, 4)` | `(const, 0x863f80, 4)` | Direct copy/assignment of a value |
| 15 | `0x55988f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x55989b` | **COPY** | `(ram, 0xb794d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5598a1` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5598a5` | **CALL** | `(unique, 0x10000136, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 19 | `0x5598a5` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5598a5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5598a5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5598a5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5598a5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000012e, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5598a5` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5598a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5598ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5598af` | **CBRANCH** | `` | `(ram, 0x55998b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5598ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5598be` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x8, 4), (unique, 0x1000013a, 4)` | Integer subtraction |
| 30 | `0x5598be` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5598c0` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb78200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5598d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x5598d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5598d0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5598d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5598d0` | **MULTIEQUAL** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (ram, 0xb794d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5598d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5598d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5598d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5598d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5598d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5598d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5598d5` | **CBRANCH** | `` | `(ram, 0x55997a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5598d5` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5598db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x5598dd` | **CBRANCH** | `` | `(ram, 0x55997a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5598dd` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5598e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x5598e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x5598ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5598f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5598f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x559902` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 54 | `0x559902` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x559902` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x559902` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x559902` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x559902` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x559902` | **COPY** | `(unique, 0x100000ca, 4)` | `(const, 0x863f70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x559907` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x55990f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x863f64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x559914` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x559918` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x55991d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x55991d` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 66 | `0x55991d` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x55991f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x55991f` | **CBRANCH** | `` | `(ram, 0x559921, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 69 | `0x55991f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 70 | `0x55991f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x55991f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x55991f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 73 | `0x55991f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 74 | `0x55991f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 75 | `0x55991f` | **CBRANCH** | `` | `(ram, 0x55991f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x55991f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x55991f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x55991f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x55991f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x55991f` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 81 | `0x55991f` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x559921` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (stack, 0xfffffff...` | Store value to memory address |
| 83 | `0x559921` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x559921` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x559925` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x559925` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x559925` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x559925` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x559928` | **CBRANCH** | `` | `(ram, 0x55992f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x55992a` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (const, 0x3, 4)` | Integer addition |
| 91 | `0x55992a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x55992a` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x55992a` | **CAST** | `(unique, 0x1000014a, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 94 | `0x55992a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x55992d` | **BRANCH** | `` | `(ram, 0x559947, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x55992f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x863f58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x559934` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x559938` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x55993d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x55993d` | **COPY** | `(unique, 0x1000010e, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 101 | `0x55993d` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x55993f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x55993f` | **CBRANCH** | `` | `(ram, 0x559941, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 104 | `0x55993f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x55993f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x55993f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x55993f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 108 | `0x55993f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 109 | `0x55993f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 110 | `0x55993f` | **CBRANCH** | `` | `(ram, 0x55993f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 111 | `0x55993f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x55993f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x55993f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x55993f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x55993f` | **COPY** | `(unique, 0x10000112, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 116 | `0x55993f` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x559941` | **CBRANCH** | `` | `(ram, 0x559947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x559941` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x559943` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x10000142, 4), (const, 0x3, 4)` | Integer addition |
| 120 | `0x559943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 121 | `0x559943` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x559943` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 123 | `0x559943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x559947` | **MULTIEQUAL** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (ram, 0xb794d0, 4), (ram, 0xb794d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x55994f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000152, 4), (stack, 0xfff...` | Store value to memory address |
| 126 | `0x55994f` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x55994f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x55994f` | **CAST** | `(unique, 0x10000152, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x559952` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x559956` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000156, 4)` | Integer addition |
| 131 | `0x559956` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x559960` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 133 | `0x559960` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x559962` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x559962` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 136 | `0x559965` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x559966` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x559968` | **CBRANCH** | `` | `(ram, 0x559960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x559972` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 140 | `0x559977` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x559977` | **COPY** | `(unique, 0x1000010a, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x55997a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x55997a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x55997a` | **MULTIEQUAL** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (ram, 0xb794d0, 4), (ram, 0xb794d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x55997a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x55997a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x55997a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x55997a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x55997a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x55997b` | **CALL** | `(unique, 0x1000015a, 4)` | `(ram, 0x536f80, 8), (register, 0x18, 4)` | Direct function call |
| 151 | `0x55997b` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x55997b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x55997b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x55997b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x55997b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x55997b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x559983` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x559985` | **CBRANCH** | `` | `(ram, 0x5598d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x55998b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x55998b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x55998b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x55998b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x55998b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x55998b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x559990` | **COPY** | `(ram, 0xb794d0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x559996` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x18, 4)` | Direct function call |
| 167 | `0x559996` | **INDIRECT** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x559996` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x559996` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x559996` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x559996` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x5599a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 173 | `0x5599a5` | **COPY** | `(ram, 0xb794d0, 4)` | `(ram, 0xb794d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |