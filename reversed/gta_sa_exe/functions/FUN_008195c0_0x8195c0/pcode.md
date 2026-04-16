# P-code Listing: `FUN_008195c0`

> **Function:** `FUN_008195c0` | **Entry:** `0x8195c0` | **Total ops:** 194

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85818c` | — | — | No |
| `?` | `0x858258` | — | — | No |
| `?` | `0x858188` | — | — | No |
| `?` | `0x858088` | — | — | No |
| `FUN_0081dae0` | `0x81dae0` | — | [method.md](../FUN_0081dae0_0x81dae0/method.md) | No |
| `?` | `0x858094` | — | — | No |
| `?` | `0x85806c` | — | — | No |
| `thunk_FUN_00818650` | `0x8194b0` | — | [method.md](../thunk_FUN_00818650_0x8194b0/method.md) | No |
| `?` | `0x858110` | — | — | No |
| `?` | `0x858184` | — | — | No |
| `?` | `0x858078` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined1 * | undefined1 | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8195c8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8195ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85818c, 8)` | Direct function call |
| 2 | `0x8195ca` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x8195ca` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x8195ca` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x8195ca` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8195ca` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x8195ca` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x8195d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x8195db` | **CALL** | `` | `(ram, 0x858258, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 10 | `0x8195db` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x8195db` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x8195db` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x8195db` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x8195db` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8195db` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x8195db` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0x8e2a74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x8195e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x8195eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858188, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 19 | `0x8195eb` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x8195eb` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x8195eb` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x8195eb` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x8195eb` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8195eb` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x8195f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x8195f5` | **CBRANCH** | `` | `(ram, 0x819600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x8195fa` | **CALL** | `` | `(ram, 0x858088, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 28 | `0x8195fa` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x8195fa` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x8195fa` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8195fa` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x8195fa` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8195fa` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x819600` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x819600` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x819600` | **MULTIEQUAL** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (ram, 0x8e2a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x819600` | **MULTIEQUAL** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x819600` | **MULTIEQUAL** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (ram, 0xc9abd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x819600` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x819607` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000169, 4)` | Signed integer less-than (<) |
| 41 | `0x819607` | **CBRANCH** | `` | `(ram, 0x819614, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x819607` | **CAST** | `(unique, 0x10000169, 4)` | `(ram, 0xc9abd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x819609` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xc9abd8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x81960f` | **BRANCH** | `` | `(ram, 0x8196e1, 1)` | Unconditional jump to target address |
| 45 | `0x81960f` | **COPY** | `(unique, 0x10000159, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 46 | `0x81960f` | **COPY** | `(unique, 0x10000165, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x819619` | **CALL** | `(unique, 0x1000016d, 4)` | `(ram, 0x81dae0, 8), (unique, 0x10000139, 4)` | Direct function call |
| 48 | `0x819619` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x819619` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x819619` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x819619` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x819619` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x819619` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x819619` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0x8e2a64, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x819619` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x819626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x819628` | **CBRANCH** | `` | `(ram, 0x819637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x81962a` | **CALL** | `` | `(ram, 0x858094, 8)` | Direct function call |
| 59 | `0x81962a` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x81962a` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x81962a` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x81962a` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x81962a` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x81962a` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(register, 0x0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x819630` | **COPY** | `(register, 0x18, 4)` | `(const, 0xfffff7d3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x819635` | **BRANCH** | `` | `(ram, 0x8196a9, 1)` | Unconditional jump to target address |
| 67 | `0x819635` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x819643` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 69 | `0x819643` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x819643` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x819643` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x819643` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x819643` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x819643` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(register, 0x0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x819643` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x8e2a40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x819645` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000171, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x819645` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x81964c` | **CBRANCH** | `` | `(ram, 0x8196a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x81965a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (ram, 0xc9abdc, 4), (unique, 0x100001...` | Direct function call |
| 80 | `0x81965a` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x81965a` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x81965a` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x81965a` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(register, 0x0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x81965a` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x81965a` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x81965a` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0x8e2a30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x81965c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000175, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x81965c` | **CAST** | `(unique, 0x10000175, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x819663` | **CBRANCH** | `` | `(ram, 0x8196a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x819670` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (ram, 0xc9abdc, 4), (unique, 0x100001...` | Direct function call |
| 91 | `0x819670` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x819670` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x819670` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(register, 0x0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x819670` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x819670` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x819670` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x819670` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(const, 0x0, 4), (const, 0x8e2a18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x819672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x819672` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x819679` | **CBRANCH** | `` | `(ram, 0x8196a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x819682` | **COPY** | `(ram, 0x8e2a08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x81968d` | **CALL** | `(unique, 0x1000017d, 4)` | `(ram, 0x8194b0, 8), (stack, 0x4, 4)` | Direct function call |
| 103 | `0x81968d` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x81968d` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(register, 0x0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x81968d` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x81968d` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x81968d` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x81968d` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x81968d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x819697` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 111 | `0x819697` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 112 | `0x81969a` | **CBRANCH** | `` | `(ram, 0x8196a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x81969a` | **COPY** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x81969c` | **PTRADD** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x8196a2` | **BRANCH** | `` | `(ram, 0x8196e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x8196a4` | **COPY** | `(register, 0x18, 4)` | `(const, 0xfffff7d2, 4)` | Direct copy/assignment of a value |
| 117 | `0x8196a4` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x8196a4` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x8196a4` | **MULTIEQUAL** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (register, 0x0, 4), (ram, 0x8e2a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x8196a4` | **MULTIEQUAL** | `(ram, 0x8e2a14, 4)` | `(register, 0x0, 4), (ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x8196a4` | **MULTIEQUAL** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (ram, 0xc9abd8, 4), (ram, 0xc9abd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x8196a4` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x8196a9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000155, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x8196a9` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x8196a9` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x8196a9` | **MULTIEQUAL** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (ram, 0x8e2a10, 4), (ram, 0x8e2a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x8196a9` | **MULTIEQUAL** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x8196a9` | **MULTIEQUAL** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (ram, 0xc9abd8, 4), (ram, 0xc9abd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x8196a9` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x8196ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x8196b0` | **CBRANCH** | `` | `(ram, 0x8196c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x8196b3` | **CALL** | `` | `(ram, 0x858110, 8), (ram, 0xc9abdc, 4)` | Direct function call |
| 133 | `0x8196b3` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x8196b3` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x8196b3` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x8196b3` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x8196b3` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x8196b3` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x8196b9` | **COPY** | `(ram, 0xc9abdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x8196c3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8194d0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x8196c3` | **MULTIEQUAL** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (ram, 0xc9abd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x8196c3` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x8196c8` | **PTRSUB** | `(ram, 0x8e2a08, 4)` | `(const, 0x0, 4), (const, 0x819700, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x8196d2` | **PTRSUB** | `(ram, 0x8e2a10, 4)` | `(const, 0x0, 4), (const, 0x8194d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x8196d7` | **PTRSUB** | `(ram, 0x8e2a14, 4)` | `(const, 0x0, 4), (const, 0x8194d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x8196dc` | **PTRSUB** | `(ram, 0x8e2a0c, 4)` | `(const, 0x0, 4), (const, 0x8194d0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x8196dc` | **COPY** | `(unique, 0x1000015d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x8196e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x8196e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x8196e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000159, 4), (unique, 0x1000015d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x8196e1` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 152 | `0x8196e1` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x8196e1` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x8196e1` | **MULTIEQUAL** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (ram, 0x8e2a10, 4), (ram, 0x8e2a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x8196e1` | **MULTIEQUAL** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x8196e1` | **MULTIEQUAL** | `(ram, 0xc9abd8, 4)` | `(unique, 0x10000165, 4), (ram, 0xc9abd8, 4), (ram, 0xc9ab...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x8196e1` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x8196e1` | **INT_RIGHT** | `(unique, 0x10000149, 4)` | `(unique, 0x10000181, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x8196e1` | **CAST** | `(unique, 0x10000181, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x8196e3` | **CBRANCH** | `` | `(ram, 0x8196f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x8196e6` | **CALL** | `` | `(ram, 0x858184, 8), (register, 0x0, 4)` | Direct function call |
| 162 | `0x8196e6` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x8196e6` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x8196e6` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x8196e6` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x8196e6` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x8196e6` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x8196ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858078, 8), (register, 0x0, 4)` | Direct function call |
| 169 | `0x8196ed` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000014d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x8196ed` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x8196ed` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x8196ed` | **INDIRECT** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x8196ed` | **INDIRECT** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x8196ed` | **INDIRECT** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x8196ed` | **INDIRECT** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x8196ed` | **INT_RIGHT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000185, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 177 | `0x8196ed` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x8196f3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x18, 2)` | Concatenate two values into a larger one |
| 179 | `0x8196f3` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 180 | `0x8196f3` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (register, 0x2, 2)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x8196f3` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x8196f3` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x8196f3` | **MULTIEQUAL** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4), (ram, 0x8e2a10, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x8196f3` | **MULTIEQUAL** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4), (ram, 0x8e2a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x8196f3` | **MULTIEQUAL** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4), (ram, 0xc9abd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x8196f3` | **MULTIEQUAL** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4), (ram, 0xc9abdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x8196fe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 188 | `0x8196fe` | **COPY** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4)` | Direct copy/assignment of a value |
| 189 | `0x8196fe` | **COPY** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4)` | Direct copy/assignment of a value |
| 190 | `0x8196fe` | **COPY** | `(ram, 0x8e2a10, 4)` | `(ram, 0x8e2a10, 4)` | Direct copy/assignment of a value |
| 191 | `0x8196fe` | **COPY** | `(ram, 0x8e2a14, 4)` | `(ram, 0x8e2a14, 4)` | Direct copy/assignment of a value |
| 192 | `0x8196fe` | **COPY** | `(ram, 0xc9abd8, 4)` | `(ram, 0xc9abd8, 4)` | Direct copy/assignment of a value |
| 193 | `0x8196fe` | **COPY** | `(ram, 0xc9abdc, 4)` | `(ram, 0xc9abdc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |