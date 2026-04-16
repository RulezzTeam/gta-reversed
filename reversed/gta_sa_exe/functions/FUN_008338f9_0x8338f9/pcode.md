# P-code Listing: `FUN_008338f9`

> **Function:** `FUN_008338f9` | **Entry:** `0x8338f9` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858060` | — | — | No |
| `?` | `0x858158` | — | — | No |
| `?` | `0x8581a4` | — | — | No |
| `?` | `0x85802c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPCVOID void * | typedef LPCVOID void | — |
| typedef PVOID void * | typedef PVOID void | — |
| /winnt.h/_MEMORY_BASIC_INFORMATION pack() Structure _MEMORY_BASIC_INFORMATION... | /winnt.h/_MEMORY_BASIC_INFORMATION pack() Structure _MEMORY_BASIC_INFORMATION {    0   PVOID   4   BaseAddress   ""    4   PVOID   4   AllocationBase   ""    8   DWORD   4   AllocationProtect   ""    12   SIZE_T   4   RegionSize   ""    16   DWORD   4   State   ""    20   DWORD   4   Protect   ""    24   DWORD   4   Type   "" } Length: 28 Alignment: 4 | — |
| typedef SIZE_T ULONG_PTR | typedef SIZE_T ULONG_PTR | — |
| undefined4 | undefined4 | — |
| /winbase.h/_SYSTEM_INFO pack() Structure _SYSTEM_INFO {    0   _union_530   4... | /winbase.h/_SYSTEM_INFO pack() Structure _SYSTEM_INFO {    0   _union_530   4   u   ""    4   DWORD   4   dwPageSize   ""    8   LPVOID   4   lpMinimumApplicationAddress   ""    12   LPVOID   4   lpMaximumApplicationAddress   ""    16   DWORD_PTR   4   dwActiveProcessorMask   ""    20   DWORD   4   dwNumberOfProcessors   ""    24   DWORD   4   dwProcessorType   ""    28   DWORD   4   dwAllocationGranularity   ""    32   WORD   2   wProcessorLevel   ""    34   WORD   2   wProcessorRevision   "" } Length: 36 Alignment: 4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833905` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x83390a, 4)` | Direct copy/assignment of a value |
| 1 | `0x833905` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x833905` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x83390e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x833913` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858060, 8), (register, 0x10, 4), (unique, 0x6600,...` | Direct function call |
| 5 | `0x833913` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x833913` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x833913` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x833913` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x833913` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x833913` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x833913` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x833913` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x833919` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x83391b` | **CBRANCH** | `` | `(ram, 0x83398e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x833920` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x833924` | **CALL** | `` | `(ram, 0x858158, 8), (unique, 0x6600, 4)` | Direct function call |
| 17 | `0x833924` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x833924` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x833924` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x833924` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x833924` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x833924` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x833924` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x83392d` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x833930` | **INT_NEGATE** | `(register, 0x18, 4)` | `(unique, 0x6600, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 26 | `0x833932` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000166, 4)` | Bitwise AND |
| 27 | `0x833932` | **CAST** | `(unique, 0x10000166, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x833934` | **INT_SUB** | `(unique, 0x1000016a, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffb8, 4)` | Integer subtraction |
| 29 | `0x833934` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x833936` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x833941` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9ac08, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x833943` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x833943` | **INT_2COMP** | `(unique, 0x1000005d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 34 | `0x833945` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000005d, 4), (const, 0xffff1000, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x83394b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x11000, 4)` | Integer addition |
| | | | | | |
| 36 | `0x833951` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (unique, 0x1000016e, 4)` | Integer addition |
| 37 | `0x833951` | **CAST** | `(unique, 0x1000016e, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 38 | `0x833951` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x833953` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 40 | `0x833955` | **CBRANCH** | `` | `(ram, 0x83398e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x833957` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac08, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x83395a` | **CBRANCH** | `` | `(ram, 0x8339a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x83395a` | **COPY** | `(unique, 0x10000162, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x833963` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x833963` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x833963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x833963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x833963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x833963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x833963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x833963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x833965` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x83396a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858060, 8), (register, 0xc, 4), (unique, 0x6600, ...` | Direct function call |
| 54 | `0x83396a` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x83396a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x83396a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x83396a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x83396a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x83396a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x83396a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x833970` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x833972` | **CBRANCH** | `` | `(ram, 0x83398e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x833974` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000176, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| 64 | `0x833974` | **CAST** | `(unique, 0x10000176, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 65 | `0x833974` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x833977` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1000, 4)` | Bitwise AND |
| 67 | `0x833977` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x83397a` | **CBRANCH** | `` | `(ram, 0x833963, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x83397a` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x83397c` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1, 1)` | Bitwise AND |
| 71 | `0x83397c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x833983` | **CBRANCH** | `` | `(ram, 0x83398a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x83398a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffffd8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 74 | `0x83398c` | **CBRANCH** | `` | `(ram, 0x833992, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x83398e` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x833999` | **CALL** | `` | `(ram, 0x8581a4, 8), (stack, 0xffffffffffffffd8, 4), (stac...` | Direct function call |
| 77 | `0x833999` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x833999` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x833999` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x8339a4` | **BRANCH** | `` | `(ram, 0x8339a8, 1)` | Unconditional jump to target address |
| 81 | `0x8339a4` | **COPY** | `(unique, 0x1000015a, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x8339a8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000015a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x8339a8` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x8339a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x8339a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x8339a9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9ac08, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x8339ab` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x8339ab` | **INT_2COMP** | `(unique, 0x10000091, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 89 | `0x8339ad` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000091, 4), (const, 0x103, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x8339b2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x8339b6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 92 | `0x8339bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85802c, 8), (register, 0xc, 4), (stack, 0xfffffff...` | Direct function call |
| 93 | `0x8339bc` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x8339bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x8339bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x8339c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x8339c2` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 98 | `0x8339c2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x8339c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 100 | `0x8339c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x8339c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x8339c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 103 | `0x8339c9` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 104 | `0x8339c9` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 105 | `0x8339c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x8339c9` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 107 | `0x8339c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 108 | `0x8339c9` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 109 | `0x8339c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x8339c9` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 111 | `0x8339c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |