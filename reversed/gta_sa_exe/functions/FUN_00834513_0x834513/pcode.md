# P-code Listing: `FUN_00834513`

> **Function:** `FUN_00834513` | **Entry:** `0x834513` | **Total ops:** 273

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
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `?` | `0x8580f4` | — | — | No |
| `_memset` | `0x82d4c0` | — | [method.md](../memset_0x82d4c0/method.md) | No |
| `_calloc` | `0x824416` | — | [method.md](../calloc_0x824416/method.md) | No |
| `?` | `0x858150` | — | — | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| size_t * | size_t | — |
| /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ... | /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ""    4   BYTE[2]   2   DefaultChar   ""    6   BYTE[12]   12   LeadByte   "" } Length: 20 Alignment: 4 | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| typedef UINT uint | typedef UINT uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x834515` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x88ddc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x83451a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x83451f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x834524` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3 | `0x83452c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x83452f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x834535` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x83453a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x834540` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x834543` | **CBRANCH** | `` | `(ram, 0x8346bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x834543` | **COPY** | `(unique, 0x10000395, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x834549` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x834554` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858058, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 12 | `0x834554` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x834554` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x834554` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x834554` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000395, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x834554` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x834554` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x834554` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x834554` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x834554` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x834556` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x834558` | **CBRANCH** | `` | `(ram, 0x83457a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x83455a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x83455e` | **CBRANCH** | `` | `(ram, 0x83457a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x834560` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x834567` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858058, 8), (stack, 0x8, 4), (unique, 0x6600, 4)` | Direct function call |
| 27 | `0x834567` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x834567` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x834567` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x834567` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x834567` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x834567` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x834567` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x834567` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x834567` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x834569` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x83456b` | **CBRANCH** | `` | `(ram, 0x83457a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x83456d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x834571` | **CBRANCH** | `` | `(ram, 0x83457a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x834573` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x83457a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x83457a` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x83457a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x83457a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x83457a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x83457a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x83457a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x83457a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x83457a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x83457d` | **CBRANCH** | `` | `(ram, 0x834599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x83457d` | **COPY** | `(unique, 0x10000369, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x83457f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x834582` | **CBRANCH** | `` | `(ram, 0x834588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x834582` | **COPY** | `(unique, 0x10000371, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x83458b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (stack, 0xc, 4)` | Direct function call |
| 56 | `0x83458b` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x83458b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x83458b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x83458b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x83458b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x83458b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x83458b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x83458b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x834593` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x834593` | **COPY** | `(unique, 0x1000036d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x83459c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x83459c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000369, 4), (unique, 0x1000036d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x83459c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x83459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x83459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x83459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x83459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x83459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x83459c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x83459c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x83459f` | **CBRANCH** | `` | `(ram, 0x8345bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x8345ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (stack, 0x4, 4), (const, 0x1, 4), (st...` | Direct function call |
| 78 | `0x8345ac` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x8345ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x8345ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x8345ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x8345ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x8345ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x8345ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x8345ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x8345b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x8345b9` | **CBRANCH** | `` | `(ram, 0x834613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x8345bb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x8345bb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x8345bb` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x8345bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x8345bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x8345bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x8345bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x8345bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x8345bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x8345c7` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x8345c7` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x8345c7` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x8345c7` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x8345d4` | **INT_MULT** | `(unique, 0x100001d7, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 102 | `0x8345da` | **CALL** | `` | `(ram, 0x82d4c0, 8), (register, 0x10, 4), (const, 0x0, 4),...` | Direct function call |
| 103 | `0x8345da` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x8345da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x8345da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x8345da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x8345da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x8345da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x8345da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x8345da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x8345da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x8345e2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x8345ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000034a, 4), (const, 0x58, 4)` | Integer equality comparison (==) |
| 114 | `0x8345ff` | **PTRSUB** | `(unique, 0x1000034a, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x834601` | **CBRANCH** | `` | `(ram, 0x834621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x834606` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824416, 8), (const, 0x2, 4), (register, 0x18, 4)` | Direct function call |
| 117 | `0x834606` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x834606` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x834606` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x834606` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x834606` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x834606` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x834606` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x834606` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x834606` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x83460f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x834611` | **CBRANCH** | `` | `(ram, 0x83461a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x83461a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x834621` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x834621` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x834621` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x834621` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x834621` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x834621` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x834621` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x834621` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x834621` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x834621` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x83462e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (stack, 0x4, 4), (const, 0x1, 4), (st...` | Direct function call |
| 140 | `0x83462e` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x83462e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x83462e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x83462e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x83462e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x83462e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x83462e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x83462e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x83462e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x834634` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x834636` | **CBRANCH** | `` | `(ram, 0x8346bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 151 | `0x834636` | **COPY** | `(unique, 0x10000379, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x83463c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x83463f` | **CBRANCH** | `` | `(ram, 0x834661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x83464f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (stack, 0x8, 4), (const, 0x0, 4), (re...` | Direct function call |
| 155 | `0x83464f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x83464f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x83464f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x83464f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x83464f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x83464f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x83464f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x83464f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x83464f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x834655` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x834657` | **CBRANCH** | `` | `(ram, 0x8346bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 166 | `0x834657` | **COPY** | `(unique, 0x1000037d, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x83465c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x83465f` | **BRANCH** | `` | `(ram, 0x8346bf, 1)` | Unconditional jump to target address |
| 169 | `0x83465f` | **COPY** | `(unique, 0x10000381, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x834661` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x834664` | **CBRANCH** | `` | `(ram, 0x83467c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x834670` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (stack, 0x8, 4), (const, 0x0, 4), (re...` | Direct function call |
| 173 | `0x834670` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x834670` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x834670` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x834670` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x834670` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x834670` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x834670` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x834670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x834670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x834678` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x83467a` | **CBRANCH** | `` | `(ram, 0x8346bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 184 | `0x83467a` | **COPY** | `(unique, 0x10000385, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x83467c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x83467c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x83467c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x83467c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x83467c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x83467c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x83467c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x83467c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x83467c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x83467c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x83467f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824416, 8), (const, 0x1, 4), (register, 0x18, 4)` | Direct function call |
| 196 | `0x83467f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x83467f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x83467f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x83467f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x83467f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x83467f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x83467f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x83467f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x83467f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x834689` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x83468b` | **CBRANCH** | `` | `(ram, 0x8346bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 207 | `0x83468b` | **COPY** | `(unique, 0x10000389, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x834697` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (stack, 0x8, 4), (const, 0x0, 4), (re...` | Direct function call |
| 209 | `0x834697` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x834697` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x834697` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x834697` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x834697` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x834697` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x834697` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x834697` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x834697` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x83469d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x83469f` | **CBRANCH** | `` | `(ram, 0x8346af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x8346a4` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 221 | `0x8346a4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 222 | `0x8346a4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x8346a4` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 224 | `0x8346a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x8346a4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x8346a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x8346a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x8346a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x8346a4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x8346a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x8346a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x8346af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x8346b3` | **CBRANCH** | `` | `(ram, 0x8346bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 234 | `0x8346b3` | **COPY** | `(unique, 0x1000038d, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x8346b8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 236 | `0x8346b8` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x8346ba` | **BRANCH** | `` | `(ram, 0x8346bf, 1)` | Unconditional jump to target address |
| 238 | `0x8346ba` | **COPY** | `(unique, 0x10000391, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x8346bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x8346bf` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x8346bf` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x8346bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x8346bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000379, 4), (unique, 0x1000037d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x8346bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x8346bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x8346bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x8346bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x8346bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x8346bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x8346c2` | **CBRANCH** | `` | `(ram, 0x8346cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x8346c5` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0xc, 4)` | Direct function call |
| 252 | `0x8346c5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 253 | `0x8346c5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x8346c5` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 255 | `0x8346c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x8346c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x8346c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x8346c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x8346c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x8346c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x8346c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x8346c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x8346ce` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 264 | `0x8346ce` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 265 | `0x8346ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x8346ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x8346e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 268 | `0x8346e1` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 269 | `0x8346e1` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 270 | `0x8346e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 271 | `0x8346e1` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 272 | `0x8346e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_XOR** | Bitwise exclusive OR |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |