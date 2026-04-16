# P-code Listing: `FUN_0082b44a`

> **Function:** `FUN_0082b44a` | **Entry:** `0x82b44a` | **Total ops:** 226

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858098` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `FUN_0082b18a` | `0x82b18a` | — | [method.md](../FUN_0082b18a_0x82b18a/method.md) | No |
| `__dosmaperr` | `0x82b193` | — | [method.md](../dosmaperr_0x82b193/method.md) | No |
| `__lseek_lk` | `0x82b912` | — | [method.md](../lseek_lk_0x82b912/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef BOOL int | typedef BOOL int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82b450` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82b454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x82b460` | **CBRANCH** | `` | `(ram, 0x82b610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82b46b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x82b46e` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000174, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 5 | `0x82b46e` | **CAST** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x82b474` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x82b474` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000120, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x82b47b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x82b47d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x82b480` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 11 | `0x82b482` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x82b482` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x82b482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x82b485` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 15 | `0x82b485` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x82b488` | **CBRANCH** | `` | `(ram, 0x82b610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x82b48e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Bitwise AND |
| 18 | `0x82b48e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x82b491` | **CBRANCH** | `` | `(ram, 0x82b4b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x82b491` | **COPY** | `(unique, 0x10000138, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x82b493` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 22 | `0x82b493` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x82b493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x82b496` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x82b498` | **CBRANCH** | `` | `(ram, 0x82b4b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x82b49a` | **INT_SUB** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x82b49a` | **CAST** | `(unique, 0x10000180, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 28 | `0x82b49a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x82b49d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 30 | `0x82b49f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x82b4a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x82b4a4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x82b4ab` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 34 | `0x82b4ab` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 35 | `0x82b4ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 36 | `0x82b4ab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x82b4b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000138, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x82b4b0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x82b4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x82b4b2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x82b4b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x82b4bc` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 43 | `0x82b4bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x82b4bc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x82b4bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858098, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 46 | `0x82b4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x82b4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x82b4bf` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82b4bf` | **CAST** | `(unique, 0x10000190, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x82b4c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x82b4c7` | **CBRANCH** | `` | `(ram, 0x82b502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x82b4c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 53 | `0x82b4c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x82b4d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x82b4d4` | **CBRANCH** | `` | `(ram, 0x82b4ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x82b4d6` | **CALL** | `(unique, 0x100001b5, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 57 | `0x82b4d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x82b4d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x82b4db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 60 | `0x82b4e1` | **CALL** | `(unique, 0x100001b9, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 61 | `0x82b4e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x82b4e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x82b4e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x5, 4)` | Store value to memory address |
| | | | | | |
| 64 | `0x82b4e8` | **BRANCH** | `` | `(ram, 0x82b4fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x82b4ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x82b4ed` | **CBRANCH** | `` | `(ram, 0x82b610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x82b4f4` | **CALL** | `` | `(ram, 0x82b193, 8), (register, 0x0, 4)` | Direct function call |
| 68 | `0x82b4f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x82b502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x82b507` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000194, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 71 | `0x82b507` | **CAST** | `(unique, 0x10000194, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x82b50a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x82b50a` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 74 | `0x82b50a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x82b50e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x82b510` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x1000019c, 1)` | Signed integer less-than (<) |
| 77 | `0x82b510` | **CAST** | `(unique, 0x1000019c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x82b512` | **CBRANCH** | `` | `(ram, 0x82b60b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x82b518` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x82b51a` | **CBRANCH** | `` | `(ram, 0x82b525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x82b51c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 82 | `0x82b51c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x82b51f` | **CBRANCH** | `` | `(ram, 0x82b525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x82b521` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 85 | `0x82b523` | **BRANCH** | `` | `(ram, 0x82b527, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x82b525` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 87 | `0x82b527` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 88 | `0x82b527` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x82b52f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x82b531` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 91 | `0x82b533` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x82b539` | **CBRANCH** | `` | `(ram, 0x82b605, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x82b539` | **COPY** | `(unique, 0x10000140, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x82b53f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000140, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x82b53f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x82b53f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x82b53f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x82b53f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x82b542` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x82b544` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x82b546` | **CBRANCH** | `` | `(ram, 0x82b5f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x82b54c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x82b54e` | **CBRANCH** | `` | `(ram, 0x82b55b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x82b550` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 105 | `0x82b552` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x82b553` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x82b556` | **BRANCH** | `` | `(ram, 0x82b5e7, 1)` | Unconditional jump to target address |
| 108 | `0x82b556` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x82b55b` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x82b55c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 111 | `0x82b55f` | **CBRANCH** | `` | `(ram, 0x82b575, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x82b564` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x82b565` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 114 | `0x82b565` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x82b568` | **CBRANCH** | `` | `(ram, 0x82b570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x82b56a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x82b56e` | **BRANCH** | `` | `(ram, 0x82b5c9, 1)` | Unconditional jump to target address |
| 118 | `0x82b56e` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x82b575` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x82b57a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x82b580` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x82b584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x82b586` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 124 | `0x82b586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 125 | `0x82b586` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x82b589` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858098, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 127 | `0x82b589` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x82b589` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x82b589` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x82b58f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x82b591` | **CBRANCH** | `` | `(ram, 0x82b59d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x82b593` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 133 | `0x82b593` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x82b593` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x82b593` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x82b599` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x82b59b` | **CBRANCH** | `` | `(ram, 0x82b5e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x82b59d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x82b59d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x82b59d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x82b59d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x82b5a1` | **CBRANCH** | `` | `(ram, 0x82b5e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x82b5a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x82b5a5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x82b5a5` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 146 | `0x82b5a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 147 | `0x82b5a5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Bitwise AND |
| 148 | `0x82b5a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x82b5a5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x82b5aa` | **CBRANCH** | `` | `(ram, 0x82b5be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x82b5af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x82b5b1` | **CBRANCH** | `` | `(ram, 0x82b5c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x82b5b1` | **COPY** | `(unique, 0x1000015c, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x82b5b3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xd, 1)` | Store value to memory address |
| | | | | | |
| 155 | `0x82b5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x82b5b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 157 | `0x82b5b8` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 158 | `0x82b5b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 159 | `0x82b5b8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x82b5bc` | **BRANCH** | `` | `(ram, 0x82b5e6, 1)` | Unconditional jump to target address |
| 161 | `0x82b5bc` | **COPY** | `(unique, 0x10000170, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x82b5be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x82b5c1` | **CBRANCH** | `` | `(ram, 0x82b5ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x82b5c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x82b5c7` | **CBRANCH** | `` | `(ram, 0x82b5ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 166 | `0x82b5c7` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x82b5c9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xa, 1)` | Store value to memory address |
| 168 | `0x82b5c9` | **MULTIEQUAL** | `(unique, 0x10000164, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000015c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x82b5c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x82b5c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x82b5c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x82b5c9` | **COPY** | `(stack, 0xc, 4)` | `(unique, 0x10000164, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x82b5cc` | **BRANCH** | `` | `(ram, 0x82b5e6, 1)` | Unconditional jump to target address |
| 174 | `0x82b5cc` | **COPY** | `(unique, 0x10000168, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x82b5d5` | **CALL** | `` | `(ram, 0x82b912, 8), (stack, 0x4, 4), (const, 0xffffffff, ...` | Direct function call |
| 176 | `0x82b5d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x82b5d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x82b5d5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x82b5dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x82b5e1` | **CBRANCH** | `` | `(ram, 0x82b5e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x82b5e1` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x82b5e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xd, 1)` | Store value to memory address |
| 183 | `0x82b5e3` | **PTRADD** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x82b5e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x82b5e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x82b5e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x82b5e3` | **COPY** | `(unique, 0x1000016c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x82b5e6` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x82b5e6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000016c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x82b5e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x82b5e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x82b5e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x82b5e6` | **COPY** | `(unique, 0x1000014c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x82b5e7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x82b5e7` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(unique, 0x10000148, 4), (unique, 0x1000014c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x82b5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x82b5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x82b5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x82b5e7` | **COPY** | `(stack, 0xc, 4)` | `(unique, 0x10000154, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x82b5ea` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 201 | `0x82b5ed` | **CBRANCH** | `` | `(ram, 0x82b53f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x82b5f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x82b5f7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 204 | `0x82b5f7` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 205 | `0x82b5f7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x82b5fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x82b5fd` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 208 | `0x82b5fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x82b5ff` | **CBRANCH** | `` | `(ram, 0x82b605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x82b601` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 211 | `0x82b603` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 212 | `0x82b605` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001b1, 4)` | Integer subtraction |
| 213 | `0x82b605` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000140, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x82b605` | **CAST** | `(unique, 0x100001ad, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 215 | `0x82b605` | **CAST** | `(unique, 0x100001b1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x82b612` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x82b612` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 218 | `0x82b612` | **COPY** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 219 | `0x82b612` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 220 | `0x82b612` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x82b616` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 222 | `0x82b616` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 223 | `0x82b616` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 224 | `0x82b616` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x82b616` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |