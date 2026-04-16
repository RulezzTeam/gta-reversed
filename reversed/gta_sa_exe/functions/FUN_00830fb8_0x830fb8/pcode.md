# P-code Listing: `FUN_00830fb8`

> **Function:** `FUN_00830fb8` | **Entry:** `0x830fb8` | **Total ops:** 467

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858040` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `?` | `0x8580f4` | — | — | No |
| `_memset` | `0x82d4c0` | — | [method.md](../memset_0x82d4c0/method.md) | No |
| `_calloc` | `0x824416` | — | [method.md](../calloc_0x824416/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_008344ca` | `0x8344ca` | — | [method.md](../FUN_008344ca_0x8344ca/method.md) | No |
| `FUN_00834513` | `0x834513` | — | [method.md](../FUN_00834513_0x834513/method.md) | No |
| `?` | `0x858044` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef BOOL int | typedef BOOL int | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef UINT uint | typedef UINT uint | — |
| undefined * | undefined | — |
| undefined1 * | undefined1 | — |
| typedef LCID DWORD | typedef LCID DWORD | — |
| typedef LPWORD WORD * | typedef LPWORD WORD | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830fba` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x88d620, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x830fbf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x830fc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x830fc4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x830fc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x830fcc` | **CBRANCH** | `` | `(ram, 0x831003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x830fce` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x830fdc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858040, 8), (const, 0x1, 4), (unique, 0x100004d7,...` | Direct function call |
| 7 | `0x830fdc` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x830fdc` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x830fdc` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x830fdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x830fdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x830fdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x830fdc` | **PTRSUB** | `(unique, 0x100002e3, 4)` | `(const, 0x0, 4), (const, 0x88be7c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x830fdc` | **CAST** | `(unique, 0x100004d7, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x830fe2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x830fe4` | **CBRANCH** | `` | `(ram, 0x830fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x830fe6` | **COPY** | `(ram, 0xc9af48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x830fec` | **BRANCH** | `` | `(ram, 0x831003, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x830fee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 20 | `0x830fee` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x830fee` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x830fee` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x830fee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x830fee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x830fee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x830ff4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x830ff7` | **CBRANCH** | `` | `(ram, 0x831003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x830ff9` | **COPY** | `(ram, 0xc9af48, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x831003` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x831003` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x831003` | **MULTIEQUAL** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (ram, 0xc9af48, 4), (ram, 0xc9af48, 4...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x831003` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x831003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x831003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x831008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af48, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x83100b` | **CBRANCH** | `` | `(ram, 0x8310fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x831011` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x831013` | **CBRANCH** | `` | `(ram, 0x8310fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x831019` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af48, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x83101c` | **CBRANCH** | `` | `(ram, 0x831121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x831022` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x831025` | **COPY** | `(unique, 0x100002de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x831028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x83102b` | **CBRANCH** | `` | `(ram, 0x831035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x831032` | **COPY** | `(stack, 0x14, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x831035` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x83103f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x831042` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x831045` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 50 | `0x831045` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x831050` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x831056, 4)` | Direct copy/assignment of a value |
| 52 | `0x831050` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (stack, 0x14, 4), (unique, 0x6f00, 4)...` | Direct function call |
| 53 | `0x831050` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x831050` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x831050` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x831050` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x831050` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x831050` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x831050` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x83105b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x83105d` | **CBRANCH** | `` | `(ram, 0x831121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x831063` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x831067` | **INT_MULT** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 64 | `0x83106c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000198, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 65 | `0x83106f` | **INT_AND** | `(unique, 0x100004df, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 66 | `0x83106f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x831072` | **INT_2COMP** | `(unique, 0x100000c8, 4)` | `(unique, 0x100004e3, 4)` | Two's complement negation (unary minus) |
| 68 | `0x831072` | **PTRSUB** | `(unique, 0x100002ff, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x831072` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002ff, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 70 | `0x831072` | **PTRSUB** | `(unique, 0x1000030b, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x831072` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000030b, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 72 | `0x831072` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x831072` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000317, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 74 | `0x831072` | **CAST** | `(unique, 0x100004e3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x831077` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x83107f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 77 | `0x83107f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x83107f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x83107f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x83107f` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(unique, 0x100000c8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 81 | `0x83107f` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x83107f` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(unique, 0x100004e7, 4), (unique, 0x100003cf, 4)` | Integer addition |
| 83 | `0x83107f` | **CAST** | `(unique, 0x100004e7, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| 84 | `0x83107f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x831080` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ef, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x831080` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x831080` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x831080` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x831080` | **PTRSUB** | `(unique, 0x100003df, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x831080` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003df, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 91 | `0x831080` | **CAST** | `(unique, 0x100004ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x831082` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f3, 4), (register, 0x...` | Store value to memory address |
| 93 | `0x831082` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x831082` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x831082` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x831082` | **PTRSUB** | `(unique, 0x10000333, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x831082` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000333, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x831082` | **PTRSUB** | `(unique, 0x1000033f, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x831082` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000033f, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 100 | `0x831082` | **CAST** | `(unique, 0x100004f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x831083` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f7, 4), (const, 0x831...` | Store value to memory address |
| 102 | `0x831083` | **CALL** | `` | `(ram, 0x82d4c0, 8), (unique, 0x1000002a, 4), (unique, 0x1...` | Direct function call |
| 103 | `0x831083` | **LOAD** | `(unique, 0x1000002a, 4)` | `(const, 0x1a1, 4), (unique, 0x100004fb, 4)` | Load value from memory address |
| 104 | `0x831083` | **LOAD** | `(unique, 0x10000032, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ff, 4)` | Load value from memory address |
| 105 | `0x831083` | **LOAD** | `(unique, 0x1000003a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 106 | `0x831083` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x831083` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x831083` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x831083` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x831083` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x831083` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x831083` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x831083` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x831083` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x831083` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x831083` | **PTRSUB** | `(unique, 0x100003eb, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x831083` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003eb, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 118 | `0x831083` | **PTRSUB** | `(unique, 0x100003f7, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x831083` | **PTRADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x100003f7, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 120 | `0x831083` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(unique, 0x100000c8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 121 | `0x831083` | **PTRSUB** | `(unique, 0x10000403, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x831083` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x10000503, 4), (unique, 0x100003ff, 4)` | Integer addition |
| 123 | `0x831083` | **CAST** | `(unique, 0x100004f7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 124 | `0x831083` | **CAST** | `(unique, 0x100004fb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 125 | `0x831083` | **CAST** | `(unique, 0x100004ff, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| 126 | `0x831083` | **CAST** | `(unique, 0x10000503, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| 127 | `0x831083` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x83108b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x8310a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x8310a8` | **CBRANCH** | `` | `(ram, 0x8310c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x8310aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 132 | `0x8310aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x8310aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x8310aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x8310aa` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x100000c8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 136 | `0x8310aa` | **PTRSUB** | `(unique, 0x1000040f, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x8310aa` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x1000050b, 4), (unique, 0x1000040b, 4)` | Integer addition |
| 138 | `0x8310aa` | **CAST** | `(unique, 0x1000050b, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| 139 | `0x8310aa` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x8310ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000513, 4), (const, 0x2, 4)` | Store value to memory address |
| 141 | `0x8310ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x8310ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x8310ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x8310ab` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x8310ab` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000363, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 146 | `0x8310ab` | **PTRSUB** | `(unique, 0x1000036f, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x8310ab` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000036f, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 148 | `0x8310ab` | **CAST** | `(unique, 0x10000513, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x8310ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000517, 4), (const, 0x831...` | Store value to memory address |
| 150 | `0x8310ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824416, 8), (unique, 0x10000042, 4), (unique, 0x1...` | Direct function call |
| 151 | `0x8310ad` | **LOAD** | `(unique, 0x10000042, 4)` | `(const, 0x1a1, 4), (unique, 0x1000051b, 4)` | Load value from memory address |
| 152 | `0x8310ad` | **LOAD** | `(unique, 0x1000004a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000046, 4)` | Load value from memory address |
| 153 | `0x8310ad` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x8310ad` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x8310ad` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x8310ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x8310ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x8310ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x8310ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8310ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x8310ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x8310ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x8310ad` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x8310ad` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000041b, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 165 | `0x8310ad` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x100000c8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 166 | `0x8310ad` | **PTRSUB** | `(unique, 0x10000427, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x8310ad` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051f, 4), (unique, 0x10000423, 4)` | Integer addition |
| 168 | `0x8310ad` | **CAST** | `(unique, 0x10000517, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 169 | `0x8310ad` | **CAST** | `(unique, 0x1000051b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 170 | `0x8310ad` | **CAST** | `(unique, 0x1000051f, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| 171 | `0x8310ad` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x8310b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x8310b8` | **CBRANCH** | `` | `(ram, 0x831121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x8310ba` | **COPY** | `(unique, 0x100002dd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x8310c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 176 | `0x8310c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x8310c1` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x8310c1` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x8310c1` | **MULTIEQUAL** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (ram, 0xc9af48, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x8310c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x8310c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x8310c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x8310c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x8310c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x8310c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x8310c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x8310c1` | **MULTIEQUAL** | `(unique, 0x100002dc, 1)` | `(unique, 0x100002de, 1), (unique, 0x100002dd, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x8310c1` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x100000c8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 189 | `0x8310c1` | **PTRSUB** | `(unique, 0x10000433, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x8310c1` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x10000527, 4), (unique, 0x1000042f, 4)` | Integer addition |
| 191 | `0x8310c1` | **CAST** | `(unique, 0x10000527, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| 192 | `0x8310c1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x8310c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052f, 4), (register, 0x...` | Store value to memory address |
| 194 | `0x8310c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x8310c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x8310c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x8310c2` | **PTRSUB** | `(unique, 0x1000043f, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x8310c2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000043f, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 199 | `0x8310c2` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x8310c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000533, 4), (stack, 0xc, 4)` | Store value to memory address |
| 201 | `0x8310c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x8310c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x8310c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x8310c3` | **PTRSUB** | `(unique, 0x1000044b, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x8310c3` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000044b, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 206 | `0x8310c3` | **CAST** | `(unique, 0x10000533, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x8310c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000537, 4), (stack, 0x8, 4)` | Store value to memory address |
| 208 | `0x8310c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x8310c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x8310c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x8310c6` | **PTRSUB** | `(unique, 0x10000457, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x8310c6` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000457, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 213 | `0x8310c6` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x8310c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053b, 4), (const, 0x1, 4)` | Store value to memory address |
| 215 | `0x8310c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x8310c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x8310c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x8310c9` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x8310c9` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000463, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 220 | `0x8310c9` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x8310cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4), (stack, 0x14, 4)` | Store value to memory address |
| 222 | `0x8310cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x8310cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x8310cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x8310cb` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x8310cb` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000046f, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 227 | `0x8310cb` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x8310ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x8310d4, 4)` | Store value to memory address |
| 229 | `0x8310ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (unique, 0x10000218, 4), (unique, 0x1...` | Direct function call |
| 230 | `0x8310ce` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x8310ce` | **LOAD** | `(unique, 0x10000218, 4)` | `(const, 0x1a1, 4), (unique, 0x10000553, 4)` | Load value from memory address |
| 232 | `0x8310ce` | **LOAD** | `(unique, 0x10000220, 4)` | `(const, 0x1a1, 4), (unique, 0x10000557, 4)` | Load value from memory address |
| 233 | `0x8310ce` | **LOAD** | `(unique, 0x10000228, 4)` | `(const, 0x1a1, 4), (unique, 0x1000055b, 4)` | Load value from memory address |
| 234 | `0x8310ce` | **LOAD** | `(unique, 0x10000230, 4)` | `(const, 0x1a1, 4), (unique, 0x1000055f, 4)` | Load value from memory address |
| 235 | `0x8310ce` | **LOAD** | `(unique, 0x10000238, 4)` | `(const, 0x1a1, 4), (unique, 0x10000563, 4)` | Load value from memory address |
| 236 | `0x8310ce` | **LOAD** | `(unique, 0x10000240, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| 237 | `0x8310ce` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x8310ce` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x8310ce` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x8310ce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x8310ce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x8310ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x8310ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x8310ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x8310ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x8310ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x8310ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x8310ce` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x8310ce` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 250 | `0x8310ce` | **PTRSUB** | `(unique, 0x100003c7, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x8310ce` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000054b, 4), (unique, 0x100000c8, 4)` | Integer addition |
| 252 | `0x8310ce` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x8310ce` | **PTRADD** | `(unique, 0x10000214, 4)` | `(unique, 0x1000047b, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 254 | `0x8310ce` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x8310ce` | **PTRADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000487, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 256 | `0x8310ce` | **PTRSUB** | `(unique, 0x10000493, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x8310ce` | **PTRADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000493, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 258 | `0x8310ce` | **PTRSUB** | `(unique, 0x1000049f, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x8310ce` | **PTRADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x1000049f, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 260 | `0x8310ce` | **PTRSUB** | `(unique, 0x100004ab, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x8310ce` | **PTRADD** | `(unique, 0x10000234, 4)` | `(unique, 0x100004ab, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 262 | `0x8310ce` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x100000c8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 263 | `0x8310ce` | **PTRSUB** | `(unique, 0x100004b7, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x8310ce` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x10000567, 4), (unique, 0x100004b3, 4)` | Integer addition |
| 265 | `0x8310ce` | **CAST** | `(unique, 0x10000543, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| 266 | `0x8310ce` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| 267 | `0x8310ce` | **CAST** | `(unique, 0x1000054b, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| 268 | `0x8310ce` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| 269 | `0x8310ce` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| 270 | `0x8310ce` | **CAST** | `(unique, 0x10000557, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| 271 | `0x8310ce` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| 272 | `0x8310ce` | **CAST** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| 273 | `0x8310ce` | **CAST** | `(unique, 0x10000563, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| 274 | `0x8310ce` | **CAST** | `(unique, 0x10000567, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| 275 | `0x8310ce` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x8310d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x8310d6` | **CBRANCH** | `` | `(ram, 0x8310e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 278 | `0x8310d6` | **COPY** | `(unique, 0x100004c7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x8310d8` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x8310d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056f, 4), (stack, 0x10, 4)` | Store value to memory address |
| 281 | `0x8310d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x8310d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x8310d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x8310d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x8310d8` | **CAST** | `(unique, 0x1000056f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x8310db` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x8310db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000573, 4), (register, 0x...` | Store value to memory address |
| 288 | `0x8310db` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x8310db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x8310db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x8310db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x8310db` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x8310dc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 294 | `0x8310dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000577, 4), (register, 0x...` | Store value to memory address |
| 295 | `0x8310dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x8310dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x8310dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x8310dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x8310dc` | **CAST** | `(unique, 0x10000577, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x8310dd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x8310dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057b, 4), (stack, 0x4, 4)` | Store value to memory address |
| 302 | `0x8310dd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x8310dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x8310dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x8310dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x8310dd` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x8310e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057f, 4), (const, 0x831...` | Store value to memory address |
| 308 | `0x8310e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858040, 8), (unique, 0x10000248, 4), (unique, 0x1...` | Direct function call |
| 309 | `0x8310e0` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x8310e0` | **PTRADD** | `(unique, 0x10000244, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x8310e0` | **LOAD** | `(unique, 0x10000248, 4)` | `(const, 0x1a1, 4), (unique, 0x10000583, 4)` | Load value from memory address |
| 312 | `0x8310e0` | **PTRADD** | `(unique, 0x1000024c, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 313 | `0x8310e0` | **LOAD** | `(unique, 0x10000250, 4)` | `(const, 0x1a1, 4), (unique, 0x10000587, 4)` | Load value from memory address |
| 314 | `0x8310e0` | **PTRADD** | `(unique, 0x10000254, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x8310e0` | **LOAD** | `(unique, 0x10000258, 4)` | `(const, 0x1a1, 4), (unique, 0x1000058b, 4)` | Load value from memory address |
| 316 | `0x8310e0` | **PTRADD** | `(unique, 0x1000025c, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x8310e0` | **LOAD** | `(unique, 0x10000260, 4)` | `(const, 0x1a1, 4), (unique, 0x1000058f, 4)` | Load value from memory address |
| 318 | `0x8310e0` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x8310e0` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x8310e0` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x8310e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x8310e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x8310e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x8310e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x8310e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x8310e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x8310e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x8310e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x8310e0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x8310e0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x8310e0` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 332 | `0x8310e0` | **CAST** | `(unique, 0x10000583, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| 333 | `0x8310e0` | **CAST** | `(unique, 0x10000587, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| 334 | `0x8310e0` | **CAST** | `(unique, 0x1000058b, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| 335 | `0x8310e0` | **CAST** | `(unique, 0x1000058f, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x8310e9` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(unique, 0x100004c7, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x8310e9` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x8310e9` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x8310e9` | **MULTIEQUAL** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (ram, 0xc9af48, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x8310e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x8310e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x8310e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x8310e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x8310e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x8310ed` | **CBRANCH** | `` | `(ram, 0x8310f6, 1), (unique, 0x100002dc, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x8310ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000593, 4), (register, 0x...` | Store value to memory address |
| 347 | `0x8310ef` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x8310ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x8310ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x8310ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x8310ef` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 352 | `0x8310ef` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 353 | `0x8310ef` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x8310f0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x8310f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000597, 4), (unique, 0x10...` | Store value to memory address |
| 356 | `0x8310f0` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x1000005c, 4)` | Direct function call |
| 357 | `0x8310f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 358 | `0x8310f0` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059b, 4)` | Load value from memory address |
| 359 | `0x8310f0` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x8310f0` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 361 | `0x8310f0` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x8310f0` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 363 | `0x8310f0` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x8310f0` | **COPY** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4)` | Direct copy/assignment of a value |
| 365 | `0x8310f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x8310f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x8310f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x8310f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x8310f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x8310f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x8310f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x8310f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x8310f0` | **PTRSUB** | `(unique, 0x100002df, 4)` | `(const, 0x0, 4), (const, 0x8310f5, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x8310f0` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 375 | `0x8310f0` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x8310fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x831100` | **CBRANCH** | `` | `(ram, 0x831108, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x831102` | **COPY** | `(unique, 0x100004c3, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x831108` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x18, 4), (unique, 0x100004c3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x83110b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x83110d` | **CBRANCH** | `` | `(ram, 0x831115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x83110f` | **COPY** | `(unique, 0x100004cb, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x831115` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (unique, 0x100004cb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x831116` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8344ca, 8)` | Direct function call |
| 385 | `0x831116` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x831116` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x831116` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x831116` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x831116` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x831116` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x83111c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x83111f` | **CBRANCH** | `` | `(ram, 0x831125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x831121` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x831121` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x831121` | **MULTIEQUAL** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (ram, 0xc9af48, 4), (ram, 0xc9af48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x831125` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 397 | `0x831127` | **CBRANCH** | `` | `(ram, 0x831147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 398 | `0x831127` | **COPY** | `(unique, 0x100004cf, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x831136` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x83113b, 4)` | Direct copy/assignment of a value |
| 400 | `0x831136` | **CALL** | `(unique, 0x100004db, 4)` | `(ram, 0x834513, 8)` | Direct function call |
| 401 | `0x831136` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x831136` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x831136` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x831136` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x831136` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x831136` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x831136` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x831140` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x831142` | **CBRANCH** | `` | `(ram, 0x831121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 410 | `0x831142` | **COPY** | `(unique, 0x100004d3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x831147` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x831147` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x831147` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x831147` | **MULTIEQUAL** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (ram, 0xc9af48, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x831147` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100004d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x831147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x831147` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x831147` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x831154` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858044, 8), (register, 0xc, 4), (stack, 0x4, 4), ...` | Direct function call |
| 420 | `0x831154` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x831154` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x831154` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x831154` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x831154` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x831154` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x83115c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 427 | `0x83115e` | **CBRANCH** | `` | `(ram, 0x831167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x831161` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x18, 4)` | Direct function call |
| 429 | `0x831161` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 430 | `0x831161` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x831161` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 432 | `0x831161` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x831161` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 434 | `0x831161` | **INDIRECT** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x831161` | **COPY** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4)` | Direct copy/assignment of a value |
| 436 | `0x831161` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x831161` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x831161` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x831169` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 440 | `0x831169` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 441 | `0x831169` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 442 | `0x831169` | **COPY** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4)` | Direct copy/assignment of a value |
| 443 | `0x831169` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 444 | `0x831169` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 445 | `0x831169` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 446 | `0x831169` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x831171` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 448 | `0x831171` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 449 | `0x831171` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 450 | `0x831171` | **COPY** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4)` | Direct copy/assignment of a value |
| 451 | `0x831171` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 452 | `0x831171` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 453 | `0x831171` | **COPY** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4)` | Direct copy/assignment of a value |
| 454 | `0x831171` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 455 | `0x831171` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 456 | `0x831171` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 457 | `0x831171` | **COPY** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4)` | Direct copy/assignment of a value |
| 458 | `0x831171` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 459 | `0x831171` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 460 | `0x831171` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 461 | `0x831171` | **COPY** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4)` | Direct copy/assignment of a value |
| 462 | `0x831171` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 463 | `0x831171` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 464 | `0x831171` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 465 | `0x831171` | **COPY** | `(ram, 0xc9af48, 4)` | `(ram, 0xc9af48, 4)` | Direct copy/assignment of a value |
| 466 | `0x831171` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |