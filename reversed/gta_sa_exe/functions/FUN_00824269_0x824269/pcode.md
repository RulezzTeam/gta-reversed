# P-code Listing: `FUN_00824269`

> **Function:** `FUN_00824269` | **Entry:** `0x824269` | **Total ops:** 242

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `___sbh_find_block` | `0x82c59e` | — | [method.md](../sbh_find_block_0x82c59e/method.md) | No |
| `___sbh_resize_block` | `0x82ca9e` | — | [method.md](../sbh_resize_block_0x82ca9e/method.md) | No |
| `___sbh_alloc_block` | `0x82d1c2` | — | [method.md](../sbh_alloc_block_0x82d1c2/method.md) | No |
| `_memcpy` | `0x8266f0` | — | [method.md](../memcpy_0x8266f0/method.md) | No |
| `___sbh_free_block` | `0x82c5c9` | — | [method.md](../sbh_free_block_0x82c5c9/method.md) | No |
| `?` | `0x8581f8` | — | — | No |
| `FUN_008243d1` | `0x8243d1` | — | [method.md](../FUN_008243d1_0x8243d1/method.md) | No |
| `?` | `0x8581f4` | — | — | No |
| `__callnewh` | `0x826a57` | — | [method.md](../callnewh_0x826a57/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| typedef LPVOID void * | typedef LPVOID void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82427a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82427c` | **CBRANCH** | `` | `(ram, 0x82428c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x824281` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (stack, 0x8, 4)` | Direct function call |
| 3 | `0x824281` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x824281` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x824281` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x824281` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x824287` | **BRANCH** | `` | `(ram, 0x824410, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x82428f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x824291` | **CBRANCH** | `` | `(ram, 0x82429f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x824294` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0x4, 4)` | Direct function call |
| 11 | `0x824294` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x824294` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x824294` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 14 | `0x824294` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x824294` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 16 | `0x824294` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x824294` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 18 | `0x824294` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x824294` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x82429f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2f8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x8242a6` | **CBRANCH** | `` | `(ram, 0x8243da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x8242ac` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x8242ac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x8242ac` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x8242ac` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x8242ac` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x8242ac` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x8242b2` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 29 | `0x8242b2` | **CBRANCH** | `` | `(ram, 0x8243a9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x8242ba` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x4, 4)` | Direct function call |
| 31 | `0x8242ba` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x8242ba` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8242ba` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x8242ba` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x8242c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c59e, 8), (stack, 0x4, 4)` | Direct function call |
| 36 | `0x8242c4` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8242c4` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8242c4` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x8242c4` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x8242cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x8242cf` | **CBRANCH** | `` | `(ram, 0x824379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x8242db` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (ram, 0xc9c2e4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 43 | `0x8242db` | **CBRANCH** | `` | `(ram, 0x824329, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x8242e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82ca9e, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 45 | `0x8242e0` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x8242e0` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x8242e0` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x8242e0` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x8242e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x8242ea` | **CBRANCH** | `` | `(ram, 0x8242f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x8242ec` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x8242ef` | **BRANCH** | `` | `(ram, 0x824329, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x8242f2` | **CALL** | `(unique, 0x1000024c, 4)` | `(ram, 0x82d1c2, 8), (register, 0x18, 4)` | Direct function call |
| 54 | `0x8242f2` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8242f2` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8242f2` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8242f2` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8242f2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x8242fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x8242fd` | **CBRANCH** | `` | `(ram, 0x824329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x8242ff` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x10000250, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 62 | `0x8242ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x8242ff` | **CAST** | `(unique, 0x10000250, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 64 | `0x8242ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x824302` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x824306` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 67 | `0x824308` | **CBRANCH** | `` | `(ram, 0x82430c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 68 | `0x824308` | **COPY** | `(unique, 0x10000244, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x82430a` | **COPY** | `(unique, 0x10000248, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x82430c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000248, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x824311` | **CALL** | `` | `(ram, 0x8266f0, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 72 | `0x824311` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x824311` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x824311` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x824311` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x824317` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c59e, 8), (stack, 0x4, 4)` | Direct function call |
| 77 | `0x824317` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x824317` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x824317` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x824317` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x824321` | **CALL** | `` | `(ram, 0x82c5c9, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 82 | `0x824321` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x824321` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x824321` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x824321` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x824329` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x824329` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x824329` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x824329` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x824329` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x824329` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x824329` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x82432c` | **CBRANCH** | `` | `(ram, 0x824379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x82432e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x824330` | **CBRANCH** | `` | `(ram, 0x824338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x824334` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x824338` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| 98 | `0x824338` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x82433b` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 100 | `0x824349` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581f8, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 101 | `0x824349` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x824349` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x824349` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x824349` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x824352` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x824354` | **CBRANCH** | `` | `(ram, 0x824379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x824356` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 108 | `0x824356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x824356` | **CAST** | `(unique, 0x10000258, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 110 | `0x824356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x824359` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 112 | `0x82435d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 113 | `0x82435f` | **CBRANCH** | `` | `(ram, 0x824363, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 114 | `0x82435f` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x824361` | **COPY** | `(unique, 0x10000240, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x824363` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000023c, 4), (unique, 0x10000240, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x824368` | **CALL** | `` | `(ram, 0x8266f0, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 118 | `0x824368` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x824368` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x824368` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x824368` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x824371` | **CALL** | `` | `(ram, 0x82c5c9, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 123 | `0x824371` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x824371` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x824371` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x824371` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x824379` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x824379` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x824379` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x824379` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x824379` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x824379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x824379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x82437d` | **CALL** | `` | `(ram, 0x8243d1, 8)` | Direct function call |
| 135 | `0x82437d` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x82437d` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x82437d` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x82437d` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x824382` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x824385` | **CBRANCH** | `` | `(ram, 0x8243a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x824387` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x824389` | **CBRANCH** | `` | `(ram, 0x82438e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x82438d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x82438e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| 145 | `0x82438e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x824391` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x8243a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581f4, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 148 | `0x8243a0` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x8243a0` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x8243a0` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x8243a0` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x8243a9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x8243a9` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x8243a9` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x8243a9` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x8243a9` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x8243a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x8243ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x8243ae` | **CBRANCH** | `` | `(ram, 0x824410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x8243b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9adcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x8243b6` | **CBRANCH** | `` | `(ram, 0x824410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x8243b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826a57, 8), (register, 0x18, 4)` | Direct function call |
| 163 | `0x8243b9` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x8243b9` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x8243b9` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x8243b9` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x8243bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x8243c1` | **CBRANCH** | `` | `(ram, 0x8242ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x8243da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x8243da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x8243da` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x8243da` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x8243da` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x8243da` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x8243df` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 176 | `0x8243df` | **CBRANCH** | `` | `(ram, 0x8243f7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x8243e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x8243e3` | **CBRANCH** | `` | `(ram, 0x8243e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x8243e7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x8243e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x8243f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581f4, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 182 | `0x8243f1` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x8243f1` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x8243f1` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x8243f1` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x8243f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x8243f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x8243f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x8243f7` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x8243f7` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x8243f7` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x8243f7` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x8243f9` | **CBRANCH** | `` | `(ram, 0x824410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x8243fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9adcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x824401` | **CBRANCH** | `` | `(ram, 0x824410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x824404` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826a57, 8), (register, 0x18, 4)` | Direct function call |
| 197 | `0x824404` | **INDIRECT** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x824404` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x824404` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x824404` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x82440a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x82440c` | **CBRANCH** | `` | `(ram, 0x8243da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x82440e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x82440e` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x82440e` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x82440e` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x82440e` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x824410` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x824410` | **MULTIEQUAL** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4), (ram, 0xc9adcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x824410` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x824410` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x824410` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x824410` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x824410` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x824410` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 216 | `0x824410` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x824415` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x824415` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 219 | `0x824415` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 220 | `0x824415` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 221 | `0x824415` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 222 | `0x824415` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 223 | `0x824415` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 224 | `0x824415` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 225 | `0x824415` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 226 | `0x824415` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 227 | `0x824415` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 228 | `0x824415` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 229 | `0x824415` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 230 | `0x824415` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 231 | `0x824415` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 232 | `0x824415` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 233 | `0x824415` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 234 | `0x824415` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 235 | `0x824415` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 236 | `0x824415` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 237 | `0x824415` | **COPY** | `(ram, 0xc9adcc, 4)` | `(ram, 0xc9adcc, 4)` | Direct copy/assignment of a value |
| 238 | `0x824415` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 239 | `0x824415` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 240 | `0x824415` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 241 | `0x824415` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |