# P-code Listing: `FUN_00832f9d`

> **Function:** `FUN_00832f9d` | **Entry:** `0x832f9d` | **Total ops:** 236

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858058` | — | — | No |
| `FUN_00830fb8` | `0x830fb8` | — | [method.md](../FUN_00830fb8_0x830fb8/method.md) | No |
| `FUN_0082bb1e` | `0x82bb1e` | — | [method.md](../FUN_0082bb1e_0x82bb1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| uint | uint | — |
| typedef BOOL int | typedef BOOL int | — |
| byte * | byte | — |
| /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ... | /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ""    4   BYTE[2]   2   DefaultChar   ""    6   BYTE[12]   12   LeadByte   "" } Length: 20 Alignment: 4 | — |
| undefined4[64] | undefined4[64 | — |
| undefined4 * | undefined4 | — |
| BYTE * | BYTE | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832fab` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x832fb2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x832fbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858058, 8), (ram, 0xc9c1a4, 4), (unique, 0x6600, 4)` | Direct function call |
| 3 | `0x832fbc` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x832fbc` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x832fbc` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x832fbc` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x832fbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x832fc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x832fca` | **CBRANCH** | `` | `(ram, 0x8330dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x832fd0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x832fd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 12 | `0x832fd2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x832fd2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x832fd2` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x832fd2` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (register, 0x0, 4)` | Integer addition |
| 16 | `0x832fd2` | **CAST** | `(unique, 0x100001cc, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| 17 | `0x832fd2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x832fd9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x832fda` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 20 | `0x832fdc` | **CBRANCH** | `` | `(ram, 0x832fd2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x832fe1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x832fe3` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x832fea` | **CBRANCH** | `` | `(ram, 0x833022, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x832fed` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x832fed` | **PTRSUB** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000198, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x832fed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x832ff1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 28 | `0x832ff1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x832ff1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x832ff1` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x832ff1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x832ff4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x832ff9` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 34 | `0x832ff9` | **CBRANCH** | `` | `(ram, 0x833018, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x832ffb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 36 | `0x832ffd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x833000` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 38 | `0x833003` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x833003` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (register, 0x0, 4)` | Integer addition |
| 40 | `0x833003` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| 41 | `0x833003` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x83300a` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x83300f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x83300f` | **CBRANCH** | `` | `(ram, 0x833011, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x83300f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 46 | `0x83300f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x2020202...` | Store value to memory address |
| 47 | `0x83300f` | **BRANCH** | `` | `(ram, 0x83300f, 1)` | Unconditional jump to target address |
| 48 | `0x83300f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x83300f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x83300f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x83300f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x83300f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x83300f` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x833013` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 55 | `0x833013` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x833016` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x833016` | **CBRANCH** | `` | `(ram, 0x833018, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x833016` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 59 | `0x833016` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001dc, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x833016` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e4, 4), (const, 0x20, 1)` | Store value to memory address |
| 61 | `0x833016` | **BRANCH** | `` | `(ram, 0x833016, 1)` | Unconditional jump to target address |
| 62 | `0x833016` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x833016` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x833016` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x833016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x833016` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 67 | `0x833016` | **CAST** | `(unique, 0x100001dc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 68 | `0x833016` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 69 | `0x833016` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x833018` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x833018` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x833019` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x83301b` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x83301c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x83301e` | **CBRANCH** | `` | `(ram, 0x832ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x833022` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x83302a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x833038` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x833041` | **CALL** | `` | `(ram, 0x830fb8, 8), (const, 0x1, 4), (unique, 0x6800, 4),...` | Direct function call |
| 80 | `0x833041` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x833041` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x833041` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x833041` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x833041` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x83304e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x833057` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x833065` | **CALL** | `` | `(ram, 0x82bb1e, 8), (ram, 0xc9c080, 4), (const, 0x100, 4)...` | Direct function call |
| 88 | `0x833065` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x833065` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x833065` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x833065` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x833065` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x833072` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x83307b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x83308d` | **CALL** | `` | `(ram, 0x82bb1e, 8), (ram, 0xc9c080, 4), (const, 0x200, 4)...` | Direct function call |
| 96 | `0x83308d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x83308d` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x83308d` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x83308d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x83308d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x833095` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x833097` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 103 | `0x833097` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x833097` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x833097` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x833097` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x833097` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x833097` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000160, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x83309f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 110 | `0x83309f` | **INT_AND** | `(unique, 0x100000b8, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 111 | `0x8330a2` | **CBRANCH** | `` | `(ram, 0x8330ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x8330a4` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (unique, 0x10000168, 4)` | Integer addition |
| 113 | `0x8330a4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x8330a4` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 115 | `0x8330a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 116 | `0x8330a4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x8330a4` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x8330a4` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x8330a4` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x8330a4` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x8330a4` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| 122 | `0x8330a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x8330ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 124 | `0x8330ab` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x8330ab` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000174, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x8330b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x8330b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 128 | `0x8330b2` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x8330b2` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x8330b2` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x8330b2` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x8330b2` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x8330b2` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x8330b2` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x8330b2` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xc9c1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x8330b8` | **BRANCH** | `` | `(ram, 0x8330d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x8330ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ba, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 138 | `0x8330ba` | **INT_AND** | `(unique, 0x100000ba, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 139 | `0x8330bd` | **CBRANCH** | `` | `(ram, 0x8330cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x8330bf` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (unique, 0x1000017c, 4)` | Integer addition |
| 141 | `0x8330bf` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x8330bf` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 143 | `0x8330bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 144 | `0x8330bf` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x8330bf` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x8330bf` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x8330bf` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x8330bf` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x8330bf` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| 150 | `0x8330bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x8330c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 152 | `0x8330c6` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x8330c6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000188, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x8330cd` | **BRANCH** | `` | `(ram, 0x8330b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x8330cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x8330cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x8330cf` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x8330cf` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x8330cf` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8330cf` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0xc9c1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x8330d6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 162 | `0x8330d6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x8330d6` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x8330d6` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x8330d7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 166 | `0x8330d9` | **CBRANCH** | `` | `(ram, 0x833097, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x8330dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x8330df` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 169 | `0x8330df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x8330df` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x8330df` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x8330df` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x8330e2` | **CBRANCH** | `` | `(ram, 0x8330fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 174 | `0x8330e2` | **SUBPIECE** | `(unique, 0x100000c0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x8330e7` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 176 | `0x8330e7` | **CBRANCH** | `` | `(ram, 0x8330fd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x8330e9` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (unique, 0x10000190, 4)` | Integer addition |
| 178 | `0x8330e9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x8330e9` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 180 | `0x8330e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 181 | `0x8330e9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x8330e9` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x8330e9` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x8330e9` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x8330e9` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 186 | `0x8330e9` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| 187 | `0x8330e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x8330f2` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x100000c0, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 189 | `0x8330f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x8330f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 191 | `0x8330f5` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x8330f5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x8330f5` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x8330f5` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x8330f5` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x8330f5` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x8330f5` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x8330f5` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0xc9c1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x8330fb` | **BRANCH** | `` | `(ram, 0x83311c, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x8330fd` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 201 | `0x833100` | **CBRANCH** | `` | `(ram, 0x833115, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x833105` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x7b, 4)` | Unsigned integer less-than (<) |
| 203 | `0x833105` | **CBRANCH** | `` | `(ram, 0x833115, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x833107` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (unique, 0x10000194, 4)` | Integer addition |
| 205 | `0x833107` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x833107` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 207 | `0x833107` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 208 | `0x833107` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x833107` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x833107` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x833107` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x833107` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x833107` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| 214 | `0x833107` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x833110` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x100000c0, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 216 | `0x833113` | **BRANCH** | `` | `(ram, 0x8330f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x833115` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x833115` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 219 | `0x833115` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x833115` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x833115` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x833115` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0xc9c1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x83311c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 224 | `0x83311c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x83311c` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x83311c` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x83311d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 228 | `0x83311f` | **CBRANCH** | `` | `(ram, 0x8330df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x833121` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x833121` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x833121` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x83312e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 233 | `0x83312e` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 234 | `0x83312e` | **COPY** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4)` | Direct copy/assignment of a value |
| 235 | `0x83312e` | **COPY** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |