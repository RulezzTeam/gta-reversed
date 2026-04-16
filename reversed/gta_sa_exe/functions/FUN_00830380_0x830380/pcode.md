# P-code Listing: `FUN_00830380`

> **Function:** `FUN_00830380` | **Entry:** `0x830380` | **Total ops:** 373

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00835996` | `0x835996` | — | [method.md](../FUN_00835996_0x835996/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `?` | `0x858058` | — | — | No |
| `FUN_00830fb8` | `0x830fb8` | — | [method.md](../FUN_00830fb8_0x830fb8/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ... | /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ""    4   BYTE[2]   2   DefaultChar   ""    6   BYTE[12]   12   LeadByte   "" } Length: 20 Alignment: 4 | — |
| undefined4 * | undefined4 | — |
| undefined2 * | undefined2 | — |
| byte | byte | — |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| BYTE * | BYTE | — |
| typedef BOOL int | typedef BOOL int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83038b` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x830391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x83039a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x83039d` | **CBRANCH** | `` | `(ram, 0x83051d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x8303a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x8303ab` | **CBRANCH** | `` | `(ram, 0x8303d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x8303c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x0, 4), (ram, 0xc9af58, 2), ...` | Direct function call |
| 7 | `0x8303c0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x8303c0` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x8303c0` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x8303c0` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x8303c0` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x8303c0` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x8303c0` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x8303c0` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8303c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x8303c0` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x8303c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x8303c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x8303c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x8303c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x8303c0` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0xc9af40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x8303c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x8303ca` | **CBRANCH** | `` | `(ram, 0x830505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x8303d0` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x8303d0` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x8303d0` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x8303d0` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x8303d0` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x8303d0` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x8303d0` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x8303d0` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x8303d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x8303d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x8303d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x8303d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x8303d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x4, 4)` | Direct function call |
| 37 | `0x8303d2` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8303d2` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x8303d2` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x8303d2` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x8303d2` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x8303d2` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8303d2` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x8303d2` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8303d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x8303d2` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x8303d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x8303d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x8303e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x202, 4)` | Direct function call |
| 50 | `0x8303e3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8303e3` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8303e3` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8303e3` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8303e3` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8303e3` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8303e3` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8303e3` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8303e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x8303e3` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8303e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000170, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x8303e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x8303e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x8303e3` | **COPY** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x8303f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x101, 4)` | Direct function call |
| 65 | `0x8303f4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8303f4` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8303f4` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x8303f4` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x8303f4` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x8303f4` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x8303f4` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x8303f4` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x8303f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x8303f4` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x8303f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x8303f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000174, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x8303f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x8303f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x8303f4` | **COPY** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x8303f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x8303ff` | **CBRANCH** | `` | `(ram, 0x830508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x830405` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x830407` | **CBRANCH** | `` | `(ram, 0x830508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x83040d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x83040f` | **CBRANCH** | `` | `(ram, 0x830508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x830415` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x830415` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x830415` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x830415` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x830415` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x830415` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x830415` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x830415` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x830415` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x830417` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x830419` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x830419` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x830419` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x830419` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x830419` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x830419` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x830419` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x830419` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x830419` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x83041c` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4), (unique, 0x10000178, 4)` | Integer addition |
| 106 | `0x83041c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 107 | `0x83041c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x83041c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x83041c` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x83041c` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x83041c` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x83041c` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x83041c` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x83041c` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x83041c` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x83041c` | **CAST** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 117 | `0x83041c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x83041f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 119 | `0x830425` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 120 | `0x830425` | **CBRANCH** | `` | `(ram, 0x830419, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x830427` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x830431` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858058, 8), (ram, 0xc9af40, 4), (unique, 0x6600, 4)` | Direct function call |
| 123 | `0x830431` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x830431` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x830431` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x830431` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x830431` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x830431` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x830431` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x830431` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x830431` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x830431` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x830431` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x830431` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x830431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x830431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x830437` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x830439` | **CBRANCH** | `` | `(ram, 0x830508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x830443` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 140 | `0x830443` | **CBRANCH** | `` | `(ram, 0x830508, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x830449` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x830455` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 143 | `0x830455` | **CBRANCH** | `` | `(ram, 0x830483, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x830457` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x83045a` | **CBRANCH** | `` | `(ram, 0x830483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x83045c` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x83045c` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(unique, 0x10000130, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x83045c` | **PTRADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000140, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x83045c` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0x1000010a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x83045f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 151 | `0x83045f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x83045f` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x83045f` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x83045f` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(register, 0x0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x83045f` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x83045f` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x83045f` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x83045f` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x83045f` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x830461` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x830463` | **CBRANCH** | `` | `(ram, 0x830483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x830465` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x830465` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x830465` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 165 | `0x830469` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000a1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 166 | `0x83046c` | **BRANCH** | `` | `(ram, 0x830478, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x830471` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (unique, 0x10000188, 4)` | Integer addition |
| 168 | `0x830471` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 169 | `0x830471` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x830471` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x830471` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x830471` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x830471` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x830471` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x830471` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x830471` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x830471` | **CAST** | `(unique, 0x10000188, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 178 | `0x830471` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x830474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x830477` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 181 | `0x830478` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x830478` | **MULTIEQUAL** | `(unique, 0x100000a1, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x830478` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x830478` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x830478` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x830478` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x830478` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x830478` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x830478` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x830478` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x83047a` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4)` | Signed integer less-than-or-equal (<=) |
| 192 | `0x83047a` | **CBRANCH** | `` | `(ram, 0x83046e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x83047a` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 194 | `0x83047a` | **CAST** | `(unique, 0x10000184, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x83047d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x83047e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x83047e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x83047e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x830481` | **CBRANCH** | `` | `(ram, 0x83045f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 200 | `0x830481` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x830483` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x830483` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x830483` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (ram, 0x8e37d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x830483` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x830483` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x830483` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2), (ram, 0xc9af58, 2...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x830483` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x830483` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x830486` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x830494` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830fb8, 8), (const, 0x1, 4), (stack, 0xffffffffff...` | Direct function call |
| 211 | `0x830494` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x830494` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x830494` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x830494` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x830494` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x830494` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x830494` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x830494` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x830494` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x830494` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x830494` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x830494` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x830494` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x83049c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x83049e` | **CBRANCH** | `` | `(ram, 0x830508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x8304a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| 227 | `0x8304a0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x8304a0` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x8304a0` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x8304a0` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x8304a0` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x8304aa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x10000190, 4)` | Signed integer less-than (<) |
| 233 | `0x8304aa` | **CBRANCH** | `` | `(ram, 0x8304e2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x8304aa` | **CAST** | `(unique, 0x10000190, 4)` | `(ram, 0x8e37d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x8304ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x8304af` | **CBRANCH** | `` | `(ram, 0x8304e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x8304b1` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x8304b1` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(unique, 0x10000138, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x8304b1` | **PTRADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000148, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x8304b1` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x10000116, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x8304b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 242 | `0x8304b4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x8304b4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x8304b4` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x8304b4` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x8304b4` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x8304b4` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x8304b4` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x8304b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x8304b8` | **CBRANCH** | `` | `(ram, 0x8304e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x8304ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x8304ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x8304ba` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 254 | `0x8304be` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 255 | `0x8304c3` | **INT_LESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 256 | `0x8304c3` | **CBRANCH** | `` | `(ram, 0x8304db, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 257 | `0x8304c3` | **COPY** | `(unique, 0x10000160, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x8304c5` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x8304c5` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000122, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x8304c9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x8000, 2)` | Store value to memory address |
| 261 | `0x8304c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x8304c9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x8304c9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x8304c9` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x8304c9` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x8304c9` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x8304c9` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x8304c9` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x8304c9` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x8304c9` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x8304c9` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x8304c9` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x8304ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 274 | `0x8304ce` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 275 | `0x8304d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 276 | `0x8304d3` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x8304d6` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000194, 4), (unique, 0x10000198, 4)` | Signed integer less-than-or-equal (<=) |
| 278 | `0x8304d6` | **CBRANCH** | `` | `(ram, 0x8304c9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x8304d6` | **COPY** | `(unique, 0x10000164, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 280 | `0x8304d6` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 281 | `0x8304d6` | **CAST** | `(unique, 0x10000198, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x8304db` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x8304db` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x8304db` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x8304db` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x8304db` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x8304db` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x8304dc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x8304dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x8304dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x8304dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x8304e0` | **CBRANCH** | `` | `(ram, 0x8304b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 293 | `0x8304e0` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x8304e2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x1c, ...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x8304e2` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x8304e2` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x8304e2` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x8304e2` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x8304e2` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2), (ram, 0xc9af58, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x8304eb` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x8304f9` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 302 | `0x8304f9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 303 | `0x8304f9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x8304f9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 305 | `0x8304f9` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000168, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x8304f9` | **COPY** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4)` | Direct copy/assignment of a value |
| 307 | `0x8304f9` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x8304f9` | **COPY** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4)` | Direct copy/assignment of a value |
| 309 | `0x8304f9` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x8304f9` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 311 | `0x8304f9` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x8304f9` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 313 | `0x8304f9` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x8304f9` | **COPY** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2)` | Direct copy/assignment of a value |
| 315 | `0x8304f9` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(unique, 0x1000016c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x8304f9` | **COPY** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4)` | Direct copy/assignment of a value |
| 317 | `0x8304f9` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x8304f9` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 319 | `0x8304f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x8304f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x8304f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x8304f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x8304f9` | **COPY** | `(unique, 0x10000168, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| 324 | `0x8304f9` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 325 | `0x8304f9` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x830508` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x830508` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x830508` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x830508` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x830508` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x830508` | **MULTIEQUAL** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (ram, 0xc9af58, 2), (ram, 0xc9af58, 2...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x830508` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x830508` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x830508` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x830508` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x830508` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x830508` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x83050b` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 339 | `0x83050b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 340 | `0x83050b` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x83050b` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 342 | `0x83050b` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x83050b` | **COPY** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4)` | Direct copy/assignment of a value |
| 344 | `0x83050b` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x83050b` | **COPY** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4)` | Direct copy/assignment of a value |
| 346 | `0x83050b` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x83050b` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 348 | `0x83050b` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x83050b` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 350 | `0x83050b` | **INDIRECT** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x83050b` | **COPY** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2)` | Direct copy/assignment of a value |
| 352 | `0x83050b` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x83050b` | **COPY** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4)` | Direct copy/assignment of a value |
| 354 | `0x83050b` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x83050b` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 356 | `0x83050b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x83050b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x83050b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x83050b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x83051d` | **PTRSUB** | `(ram, 0x8e3780, 4)` | `(const, 0x0, 4), (const, 0x88c3fa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x830527` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x83052d` | **COPY** | `(ram, 0xc9c2c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x830533` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x830542` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 365 | `0x830542` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 366 | `0x830542` | **COPY** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4)` | Direct copy/assignment of a value |
| 367 | `0x830542` | **COPY** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4)` | Direct copy/assignment of a value |
| 368 | `0x830542` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 369 | `0x830542` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 370 | `0x830542` | **COPY** | `(ram, 0xc9af58, 2)` | `(ram, 0xc9af58, 2)` | Direct copy/assignment of a value |
| 371 | `0x830542` | **COPY** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4)` | Direct copy/assignment of a value |
| 372 | `0x830542` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |