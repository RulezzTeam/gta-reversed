# P-code Listing: `FUN_00833ff8`

> **Function:** `FUN_00833ff8` | **Entry:** `0x833ff8` | **Total ops:** 515

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `FUN_0082b18a` | `0x82b18a` | — | [method.md](../FUN_0082b18a_0x82b18a/method.md) | No |
| `FUN_00833e02` | `0x833e02` | — | [method.md](../FUN_00833e02_0x833e02/method.md) | No |
| `?` | `0x8580a0` | — | — | No |
| `?` | `0x8581b4` | — | — | No |
| `?` | `0x858078` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `__dosmaperr` | `0x82b193` | — | [method.md](../dosmaperr_0x82b193/method.md) | No |
| `__set_osfhnd` | `0x833c31` | — | [method.md](../set_osfhnd_0x833c31/method.md) | No |
| `__lseek_lk` | `0x82b912` | — | [method.md](../lseek_lk_0x82b912/method.md) | No |
| `FUN_0082b44a` | `0x82b44a` | — | [method.md](../FUN_0082b44a_0x82b44a/method.md) | No |
| `FUN_00836201` | `0x836201` | — | [method.md](../FUN_00836201_0x836201/method.md) | No |
| `FUN_0082adef` | `0x82adef` | — | [method.md](../FUN_0082adef_0x82adef/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| bool | bool | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| char | char | — |
| /winbase.h/_SECURITY_ATTRIBUTES pack() Structure _SECURITY_ATTRIBUTES {    0 ... | /winbase.h/_SECURITY_ATTRIBUTES pack() Structure _SECURITY_ATTRIBUTES {    0   DWORD   4   nLength   ""    4   LPVOID   4   lpSecurityDescriptor   ""    8   BOOL   4   bInheritHandle   "" } Length: 12 Alignment: 4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x834005` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x8, 1)` | Signed integer less-than (<) |
| 1 | `0x834005` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x834007` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x83400e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x834011` | **CBRANCH** | `` | `(ram, 0x83401c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x834016` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x83401a` | **BRANCH** | `` | `(ram, 0x834027, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x83401c` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x834027` | **INT_ZEXT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x834027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x83402c` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (const, 0x8000, 4)` | Bitwise AND |
| 11 | `0x83402c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x83402e` | **CBRANCH** | `` | `(ram, 0x834041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x834030` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x834030` | **INT_AND** | `(unique, 0x1000007d, 4)` | `(stack, 0x10, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x834033` | **CBRANCH** | `` | `(ram, 0x83403d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x834035` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b09c, 4), (const, 0x8000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x83403b` | **CBRANCH** | `` | `(ram, 0x834041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x83403d` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 19 | `0x834041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x834046` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x834048` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x83404a` | **CBRANCH** | `` | `(ram, 0x834064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x83404c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x83404d` | **CBRANCH** | `` | `(ram, 0x83405b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x83404f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x834050` | **CBRANCH** | `` | `(ram, 0x83407f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x834052` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x834059` | **BRANCH** | `` | `(ram, 0x83406b, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x83405b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x834062` | **BRANCH** | `` | `(ram, 0x83406b, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x834064` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x83406b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 33 | `0x83406b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x83406e` | **CBRANCH** | `` | `(ram, 0x8340b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x834070` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x834073` | **CBRANCH** | `` | `(ram, 0x8340a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x834075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x834078` | **CBRANCH** | `` | `(ram, 0x83409e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x83407a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x83407d` | **CBRANCH** | `` | `(ram, 0x834099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x83407f` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 42 | `0x83407f` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x83407f` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x83407f` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x83407f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x83407f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x83407f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x83407f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x83407f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x83407f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x83407f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x834084` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x16, 4)` | Store value to memory address |
| 53 | `0x834084` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x834084` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x834084` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x83408a` | **CALL** | `(unique, 0x10000243, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 57 | `0x83408a` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x83408a` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x83408a` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x83408a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x83408a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x83408a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x83408a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x83408a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x83408a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x83408f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x83408f` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x83408f` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x83408f` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x834099` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x83409c` | **BRANCH** | `` | `(ram, 0x8340b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x83409e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x8340a5` | **BRANCH** | `` | `(ram, 0x8340b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x8340a7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x8340ae` | **BRANCH** | `` | `(ram, 0x8340b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x8340b0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x8340b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x8340ba` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x700, 4)` | Bitwise AND |
| | | | | | |
| 79 | `0x8340c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x8340c9` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 81 | `0x8340c9` | **CBRANCH** | `` | `(ram, 0x8340fa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x8340cb` | **CBRANCH** | `` | `(ram, 0x8340f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x8340cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x8340cf` | **CBRANCH** | `` | `(ram, 0x8340f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x8340d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x8340d3` | **CBRANCH** | `` | `(ram, 0x8340ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x8340d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x8340da` | **CBRANCH** | `` | `(ram, 0x834126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x8340dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x8340e1` | **CBRANCH** | `` | `(ram, 0x83410c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x8340e3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x8340ea` | **BRANCH** | `` | `(ram, 0x834136, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x8340ec` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x8340f3` | **BRANCH** | `` | `(ram, 0x834136, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x8340f5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x8340f8` | **BRANCH** | `` | `(ram, 0x834136, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x8340fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x8340ff` | **CBRANCH** | `` | `(ram, 0x83412f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x834101` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x834106` | **CBRANCH** | `` | `(ram, 0x834126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x834108` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x700, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x83410a` | **CBRANCH** | `` | `(ram, 0x83412f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x83410c` | **CALL** | `(unique, 0x10000247, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 104 | `0x83410c` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x83410c` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x83410c` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x83410c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x83410c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x83410c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x83410c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x83410c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x83410c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x83410c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x834111` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x16, 4)` | Store value to memory address |
| 115 | `0x834111` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x834111` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x834111` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x834117` | **CALL** | `(unique, 0x1000024b, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 119 | `0x834117` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x834117` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x834117` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x834117` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x834117` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x834117` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x834117` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x834117` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x834117` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x834117` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x83411c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x83411c` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x83411c` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x83411c` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x834126` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x83412d` | **BRANCH** | `` | `(ram, 0x834136, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x83412f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x834136` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x834139` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (const, 0x100, 4)` | Bitwise AND |
| 138 | `0x834139` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x83413b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x834140` | **CBRANCH** | `` | `(ram, 0x834154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x834148` | **INT_NEGATE** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000db, 1)` | Bitwise NOT (one's complement) |
| | | | | | |
| 142 | `0x83414a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x100000d9, 1), (stack, 0x14, 1)` | Bitwise AND |
| | | | | | |
| 143 | `0x83414d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x1000024f, 1)` | Signed integer less-than (<) |
| 144 | `0x83414d` | **SUBPIECE** | `(unique, 0x100000db, 1)` | `(ram, 0xc9ac04, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 145 | `0x83414d` | **CAST** | `(unique, 0x1000024f, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x83414f` | **CBRANCH** | `` | `(ram, 0x834154, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x834153` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x834154` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x834154` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x834154` | **INT_AND** | `(unique, 0x100000dc, 4)` | `(stack, 0x10, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x834156` | **CBRANCH** | `` | `(ram, 0x83416f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x834158` | **SUBPIECE** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 153 | `0x834158` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffef, 1), (const, 0x10000, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 154 | `0x83415c` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4000000, 4)` | Bitwise OR |
| | | | | | |
| 155 | `0x834162` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac08, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x834169` | **CBRANCH** | `` | `(ram, 0x83416f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x83416b` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 158 | `0x83416f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x83416f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x83416f` | **INT_AND** | `(unique, 0x100000e4, 4)` | `(stack, 0x10, 4), (const, 0x1000, 4)` | Bitwise AND |
| 161 | `0x83416f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x83416f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x834172` | **CBRANCH** | `` | `(ram, 0x834176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x834174` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 165 | `0x834176` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x834176` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x834176` | **INT_AND** | `(unique, 0x100000e8, 4)` | `(stack, 0x10, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x834178` | **CBRANCH** | `` | `(ram, 0x834182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x83417a` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 170 | `0x834180` | **BRANCH** | `` | `(ram, 0x83418c, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x834182` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x834182` | **INT_AND** | `(unique, 0x100000ec, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x834184` | **CBRANCH** | `` | `(ram, 0x83418c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x834186` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 175 | `0x83418c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833e02, 8)` | Direct function call |
| 176 | `0x83418c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x83418c` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x83418c` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x83418c` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x83418c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x83418c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x83418c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x83418c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x83418c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x83418c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x83418c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x83418c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x834196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x834198` | **CBRANCH** | `` | `(ram, 0x8341b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x83419a` | **CALL** | `(unique, 0x10000265, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 191 | `0x83419a` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x83419a` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x83419a` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x83419a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x83419a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x83419a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x83419a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x83419a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x83419a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x83419a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x83419a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x83419f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x18, 4)` | Store value to memory address |
| 203 | `0x83419f` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x83419f` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x83419f` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x8341a5` | **CALL** | `(unique, 0x10000269, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 207 | `0x8341a5` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x8341a5` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x8341a5` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x8341a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x8341a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x8341a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x8341a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x8341a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x8341a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x8341a5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x8341a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x8341aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 219 | `0x8341aa` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x8341aa` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x8341aa` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x8341bd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Store value to memory address |
| 223 | `0x8341bd` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x8341bd` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x8341bd` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x8341c6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 227 | `0x8341c6` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x8341c6` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x8341c6` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x8341c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x8341d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580a0, 8), (stack, 0xc, 4), (stack, 0xffffffffff...` | Direct function call |
| 232 | `0x8341d5` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x8341d5` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x8341d5` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x8341d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x8341d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x8341d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x8341d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x8341d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x8341d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x8341d5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x8341d5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x8341dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x8341df` | **CBRANCH** | `` | `(ram, 0x8341f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x8341e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581b4, 8), (register, 0x0, 4)` | Direct function call |
| 246 | `0x8341e2` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x8341e2` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x8341e2` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x8341e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x8341e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x8341e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x8341e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x8341e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x8341e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x8341e2` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x8341e2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x8341e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x8341ea` | **CBRANCH** | `` | `(ram, 0x834202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x8341ed` | **CALL** | `` | `(ram, 0x858078, 8), (register, 0x0, 4)` | Direct function call |
| 260 | `0x8341ed` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x8341ed` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x8341ed` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x8341ed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x8341ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x8341ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x8341ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x8341ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x8341ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x8341ed` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x8341f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 271 | `0x8341f3` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x8341f3` | **MULTIEQUAL** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (ram, 0xc9ac04, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x8341f3` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x8341f3` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x8341f3` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x8341f3` | **MULTIEQUAL** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (ram, 0xc9b09c, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x8341f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x8341f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x8341f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x8341f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x8341f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x8341f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x8341f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x8341f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x8341f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x8341f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x8341f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x8341f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x8341f3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x8341f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x8341fa` | **CALL** | `` | `(ram, 0x82b193, 8), (register, 0x0, 4)` | Direct function call |
| 292 | `0x8341fa` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x8341fa` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x8341fa` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x8341fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x8341fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x8341fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x8341fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x8341fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x8341fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x8341fa` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x834200` | **BRANCH** | `` | `(ram, 0x8341ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x834202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x834205` | **CBRANCH** | `` | `(ram, 0x83420d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x834207` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 306 | `0x83420b` | **BRANCH** | `` | `(ram, 0x834216, 1)` | Unconditional jump to target address |
| | | | | | |
| 307 | `0x83420d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x834210` | **CBRANCH** | `` | `(ram, 0x834216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x834212` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 310 | `0x834216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0xa100, 1), (stack, 0xfffffffffffffffb, 1), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x834218` | **CALL** | `` | `(ram, 0x833c31, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 312 | `0x834218` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x834218` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x834218` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x834218` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x834218` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x834218` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x834218` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x834218` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x834218` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x834218` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x834218` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x834218` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x83421d` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 325 | `0x834223` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000254, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 326 | `0x834223` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x834226` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x834226` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x83422f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 330 | `0x83423a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 331 | `0x83423c` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 332 | `0x834242` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000217, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 333 | `0x834242` | **INT_AND** | `(unique, 0x10000217, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x48, 1)` | Bitwise AND |
| | | | | | |
| 334 | `0x834246` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 335 | `0x834246` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 336 | `0x834246` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 337 | `0x834246` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x834246` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x834246` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x834246` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x83424a` | **CBRANCH** | `` | `(ram, 0x834278, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x83424c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000025c, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 343 | `0x83424c` | **CAST** | `(unique, 0x1000025c, 1)` | `(unique, 0xa100, 1)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x83424e` | **CBRANCH** | `` | `(ram, 0x834278, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x834250` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000209, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 346 | `0x834250` | **INT_AND** | `(unique, 0x10000209, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 347 | `0x834254` | **CBRANCH** | `` | `(ram, 0x834278, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x83425b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b912, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 349 | `0x83425b` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x83425b` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x83425b` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x83425b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x83425b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x83425b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x83425b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x83425b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x83425b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x83425b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x83425b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000217, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x834263` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x834269` | **CBRANCH** | `` | `(ram, 0x834294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x83426b` | **CALL** | `(unique, 0x1000025d, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 363 | `0x83426b` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x83426b` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x83426b` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x83426b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x83426b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x83426b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x83426b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x83426b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x83426b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x83426b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x83426b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x83426b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x834270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 376 | `0x834270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x834276` | **CBRANCH** | `` | `(ram, 0x8342d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x834278` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 379 | `0x834278` | **MULTIEQUAL** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (ram, 0xc9ac04, 4), (ram, 0xc9ac04, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x834278` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x834278` | **MULTIEQUAL** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (ram, 0xc9b09c, 4), (ram, 0xc9b09c, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x834278` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000217, 1), (unique, 0x10000217, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x83427c` | **CBRANCH** | `` | `(ram, 0x83428d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x83427e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 385 | `0x83427e` | **INT_AND** | `(unique, 0x1000020f, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 386 | `0x834282` | **CBRANCH** | `` | `(ram, 0x83428d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x834284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 388 | `0x834286` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 389 | `0x834286` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 390 | `0x834286` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x83428a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 392 | `0x83428a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 393 | `0x83428a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 394 | `0x83428a` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x83428a` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x83428a` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x834290` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 398 | `0x834290` | **MULTIEQUAL** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (ram, 0xc9ac04, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x834290` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x834290` | **MULTIEQUAL** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (ram, 0xc9b09c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x834290` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 402 | `0x834290` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 403 | `0x834290` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 404 | `0x834290` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 405 | `0x834290` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 406 | `0x834290` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x834293` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 408 | `0x834293` | **COPY** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4)` | Direct copy/assignment of a value |
| 409 | `0x834293` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 410 | `0x834293` | **COPY** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4)` | Direct copy/assignment of a value |
| 411 | `0x834293` | **COPY** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4)` | Direct copy/assignment of a value |
| 412 | `0x834293` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 413 | `0x834293` | **COPY** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4)` | Direct copy/assignment of a value |
| 414 | `0x834293` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 415 | `0x834293` | **COPY** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4)` | Direct copy/assignment of a value |
| 416 | `0x834293` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 417 | `0x834293` | **COPY** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4)` | Direct copy/assignment of a value |
| 418 | `0x834293` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 419 | `0x834293` | **COPY** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4)` | Direct copy/assignment of a value |
| 420 | `0x834293` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 421 | `0x834293` | **COPY** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4)` | Direct copy/assignment of a value |
| 422 | `0x834293` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 423 | `0x834293` | **COPY** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4)` | Direct copy/assignment of a value |
| 424 | `0x834293` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 425 | `0x834293` | **COPY** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4)` | Direct copy/assignment of a value |
| 426 | `0x834293` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 427 | `0x834293` | **COPY** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4)` | Direct copy/assignment of a value |
| 428 | `0x834293` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 429 | `0x834293` | **COPY** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4)` | Direct copy/assignment of a value |
| 430 | `0x834293` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 431 | `0x834293` | **COPY** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4)` | Direct copy/assignment of a value |
| 432 | `0x834293` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 433 | `0x834293` | **COPY** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4)` | Direct copy/assignment of a value |
| 434 | `0x834293` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 435 | `0x834294` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x83429a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x83429f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b44a, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 438 | `0x83429f` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x83429f` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x83429f` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x83429f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x83429f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x83429f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x83429f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x83429f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x83429f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x83429f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x83429f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x8342a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x8342a9` | **CBRANCH** | `` | `(ram, 0x8342c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x8342ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 452 | `0x8342af` | **CBRANCH** | `` | `(ram, 0x8342c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x8342b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x836201, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 454 | `0x8342b5` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x8342b5` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x8342b5` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x8342b5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x8342b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x8342b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x8342b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x8342b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x8342b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x8342b5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x8342b5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x8342ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x8342bf` | **CBRANCH** | `` | `(ram, 0x8342d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x8342c1` | **MULTIEQUAL** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (ram, 0xc9ac04, 4), (ram, 0xc9ac04, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x8342c1` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x8342c1` | **MULTIEQUAL** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (ram, 0xc9b09c, 4), (ram, 0xc9b09c, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x8342c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x8342c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x8342c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x8342c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x8342c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x8342c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x8342c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x8342c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x8342c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b912, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 479 | `0x8342c6` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x8342c6` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x8342c6` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x8342c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x8342c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x8342c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x8342c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x8342c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x8342c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x8342c6` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x8342c6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x8342ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x8342d1` | **CBRANCH** | `` | `(ram, 0x834278, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x8342d3` | **MULTIEQUAL** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (ram, 0xc9ac04, 4), (ram, 0xc9ac04, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x8342d3` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x8342d3` | **MULTIEQUAL** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (ram, 0xc9b09c, 4), (ram, 0xc9b09c, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x8342d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x8342d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x8342d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x8342d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x8342d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x8342d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x8342d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x8342d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x8342d4` | **CALL** | `` | `(ram, 0x82adef, 8), (register, 0x0, 4)` | Direct function call |
| 504 | `0x8342d4` | **INDIRECT** | `(ram, 0xc9ac04, 4)` | `(ram, 0xc9ac04, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x8342d4` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x8342d4` | **INDIRECT** | `(ram, 0xc9b09c, 4)` | `(ram, 0xc9b09c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x8342d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x8342d4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x8342d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x8342d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x8342d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x8342d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x8342d4` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x8342d4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |