# P-code Listing: `FUN_00820dbd`

> **Function:** `FUN_00820dbd` | **Entry:** `0x820dbd` | **Total ops:** 632

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858214` | — | — | No |
| `?` | `(ram, 0xc9abe8, 4)` | — | — | Yes |
| `?` | `0x858070` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `?` | `(ram, 0xc9abe4, 4)` | — | — | Yes |
| `?` | `0x858218` | — | — | No |
| `?` | `0x8580b8` | — | — | No |
| `?` | `0x858110` | — | — | No |
| `?` | `0x85806c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int * | int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| undefined4 * | undefined4 | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| typedef FARPROC FARPROC * | typedef FARPROC FARPROC | — |
| char * | char | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x820dbd` | **COPY** | `(unique, 0x10000283, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x820dcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x820dcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x820dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x820dd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x820dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x820dd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x820dd6` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| 8 | `0x820dd6` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x820dd8` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| 10 | `0x820dd8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x820ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x820ddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x820dde` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| | | | | | |
| 14 | `0x820de0` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| | | | | | |
| 15 | `0x820de5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x820de5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x820de8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| | | | | | |
| 18 | `0x820dea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x820dea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x820df3` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x820e03` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x820e0a` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x820e0d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x820e10` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x820e11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x820e13` | **INT_AND** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x820e16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x820e18` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x820e1b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x820e1e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x820e21` | **CBRANCH** | `` | `(ram, 0x820e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x820e23` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x820e29` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x820e35` | **CALL** | `` | `(ram, 0x858214, 8), (const, 0xc06d0057, 4), (const, 0x0, ...` | Direct function call |
| 35 | `0x820e35` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x820e35` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x820e35` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x820e35` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x820e35` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x820e35` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x820e35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x820e35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x820e35` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x820e3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x820e3d` | **BRANCH** | `` | `(ram, 0x820ffa, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x820e45` | **LOAD** | `(unique, 0x100002c7, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 56 | `0x820e45` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x820e4a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100002cb, 4), (register, 0xc, 4)` | Integer subtraction |
| 58 | `0x820e4a` | **CAST** | `(unique, 0x100002cb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x820e4c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100002cf, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 60 | `0x820e4c` | **CAST** | `(unique, 0x100002cf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x820e4f` | **INT_MULT** | `(unique, 0x100002d3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x820e4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x820e52` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x8, 4), (unique, 0x100002d7, 4)` | Integer addition |
| 64 | `0x820e52` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 65 | `0x820e52` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x820e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x820e5b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x820e5e` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 69 | `0x820e60` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 70 | `0x820e60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x820e66` | **CBRANCH** | `` | `(ram, 0x820e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x820e68` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0x400000, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x820e68` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 74 | `0x820e68` | **PTRSUB** | `(unique, 0x10000279, 4)` | `(unique, 0x100001fd, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x820e68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000279, 4), (unique, 0x10000225, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x820e71` | **BRANCH** | `` | `(ram, 0x820e7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x820e73` | **INT_AND** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 78 | `0x820e73` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x820e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x820e81` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x820e83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x820e85` | **CBRANCH** | `` | `(ram, 0x820e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x820e87` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x820e8c` | **CALLIND** | `(unique, 0x100002e3, 4)` | `(ram, 0xc9abe8, 4), (const, 0x0, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x820e8c` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x820e8c` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x820e8c` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x820e8c` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x820e8c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x820e8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x820e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x820e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x820e8c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x820e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x820e92` | **CBRANCH** | `` | `(ram, 0x820fdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x820e98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x820e98` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x820e98` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x820e98` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x820e98` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x820e98` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x820e98` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x820e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x820e9a` | **CBRANCH** | `` | `(ram, 0x820f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 125 | `0x820e9a` | **COPY** | `(unique, 0x1000029b, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x820ea5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x820ea7` | **CBRANCH** | `` | `(ram, 0x820eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x820ea9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x820eaf` | **CALLIND** | `(unique, 0x100002e7, 4)` | `(ram, 0xc9abe8, 4), (const, 0x1, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x820eaf` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x820eaf` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x820eaf` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x820eaf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x820eaf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x820eaf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x820eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x820eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x820eaf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x820eb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x820eb5` | **CBRANCH** | `` | `(ram, 0x820f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x820eb7` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x820eb7` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x820eb7` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x820eb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x820eba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 168 | `0x820eba` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x820eba` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x820eba` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x820eba` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x820eba` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x820eba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x820eba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x820eba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x820ec2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x820ec4` | **CBRANCH** | `` | `(ram, 0x820f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x820ec6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 188 | `0x820ec6` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x820ec6` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x820ec6` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x820ec6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x820ec6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x820ec6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x820ec6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x820ec6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x820ed4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x820ed6` | **CBRANCH** | `` | `(ram, 0x820ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x820ed8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x820ede` | **CALLIND** | `(unique, 0x100002eb, 4)` | `(ram, 0xc9abe4, 4), (const, 0x3, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 209 | `0x820ede` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x820ede` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x820ede` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x820ede` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x820ede` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x820ede` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x820ede` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x820ede` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x820ede` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x820ee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x820ee4` | **CBRANCH** | `` | `(ram, 0x820f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x820ee6` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x820ee6` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x820ee6` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x820ee6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x820ee6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x820eec` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x820ef9` | **CALL** | `` | `(ram, 0x858214, 8), (const, 0xc06d007e, 4), (const, 0x0, ...` | Direct function call |
| 248 | `0x820ef9` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x820ef9` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x820ef9` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x820ef9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x820ef9` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x820ef9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x820ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x820ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x820ef9` | **CAST** | `(unique, 0x100002ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x820f07` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x820f07` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x820f07` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x820f07` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x820f07` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x820f07` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x820f07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x820f0b` | **CALL** | `(unique, 0x100002f7, 4)` | `(ram, 0x858218, 8), (stack, 0xffffffffffffffe4, 4), (uniq...` | Direct function call |
| 285 | `0x820f0b` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x820f0b` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x820f0b` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x820f0b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x820f0b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x820f0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x820f0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x820f0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x820f0b` | **CAST** | `(unique, 0x100002f3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 303 | `0x820f0b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x820f11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x820f13` | **CBRANCH** | `` | `(ram, 0x820f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x820f15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x820f15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 308 | `0x820f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x820f19` | **CBRANCH** | `` | `(ram, 0x820f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 310 | `0x820f19` | **COPY** | `(unique, 0x1000029f, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x820f1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580b8, 8), (const, 0x40, 4), (const, 0x8, 4)` | Direct function call |
| 312 | `0x820f1f` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x820f1f` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x820f1f` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x820f1f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x820f1f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x820f1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x820f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x820f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x820f25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 330 | `0x820f27` | **CBRANCH** | `` | `(ram, 0x820f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 331 | `0x820f27` | **COPY** | `(unique, 0x100002a3, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x820f29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 333 | `0x820f29` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x820f29` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x820f29` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x820f29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x820f32` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (ram, 0xc9abe0, 4)` | Store value to memory address |
| 338 | `0x820f32` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x820f32` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x820f39` | **BRANCH** | `` | `(ram, 0x820f42, 1)` | Unconditional jump to target address |
| 341 | `0x820f39` | **COPY** | `(unique, 0x100002a7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x820f3c` | **CALL** | `` | `(ram, 0x858110, 8), (register, 0x1c, 4)` | Direct function call |
| 343 | `0x820f3c` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x820f3c` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x820f3c` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x820f3c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x820f3c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x820f3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x820f3c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x820f3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x820f42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x820f42` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000029f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x820f42` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x820f42` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x820f42` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x820f42` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x820f42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x820f47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x820f4c` | **CBRANCH** | `` | `(ram, 0x820f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 379 | `0x820f4c` | **COPY** | `(unique, 0x100002b3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x820f4e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x820f54` | **CALLIND** | `(unique, 0x100002fb, 4)` | `(ram, 0xc9abe8, 4), (const, 0x2, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 382 | `0x820f54` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x820f54` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x820f54` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x820f54` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x820f54` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002b3, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x820f54` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x820f54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x820f54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x820f54` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x820f58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 401 | `0x820f58` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x820f58` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x820f58` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x820f58` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x820f58` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x820f58` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002b3, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x820f58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x820f5a` | **CBRANCH** | `` | `(ram, 0x820fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 420 | `0x820f5a` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x820f5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x820f5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 423 | `0x820f5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x820f5f` | **CBRANCH** | `` | `(ram, 0x820f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x820f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x820f61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 427 | `0x820f61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x820f64` | **CBRANCH** | `` | `(ram, 0x820f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x820f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000255, 4)` | Load value from memory address |
| 430 | `0x820f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 431 | `0x820f66` | **PTRSUB** | `(unique, 0x10000255, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x820f69` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 433 | `0x820f69` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4), (unique, 0x17200, 4)` | Integer addition |
| 434 | `0x820f69` | **CAST** | `(unique, 0x100002ff, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| 435 | `0x820f69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x820f6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 437 | `0x820f6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4550, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x820f71` | **CBRANCH** | `` | `(ram, 0x820f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x820f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x820f76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer inequality comparison (!=) |
| 441 | `0x820f76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x820f79` | **CBRANCH** | `` | `(ram, 0x820f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x820f7b` | **LOAD** | `(unique, 0x10000307, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x820f7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 445 | `0x820f7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 446 | `0x820f7b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x820f7e` | **CBRANCH** | `` | `(ram, 0x820f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x820f86` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000030b, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 449 | `0x820f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 450 | `0x820f86` | **CAST** | `(unique, 0x1000030b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 451 | `0x820f86` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x820f89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 453 | `0x820f8b` | **CBRANCH** | `` | `(ram, 0x820fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 454 | `0x820f8b` | **COPY** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x820f91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x1c, 4), (stack, 0xffffff...` | Direct function call |
| 456 | `0x820f91` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x820f91` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x820f91` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x820f91` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x820f91` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x820f91` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x820f91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x820f91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x820f99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x820f9b` | **CBRANCH** | `` | `(ram, 0x820fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 475 | `0x820f9b` | **COPY** | `(unique, 0x1000028f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x820f9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 477 | `0x820f9d` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x820f9d` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x820f9d` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x820f9d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x820f9d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x820f9d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x820f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x820f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x820fab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x820fad` | **CBRANCH** | `` | `(ram, 0x820fb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x820faf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 497 | `0x820fb5` | **CALLIND** | `(unique, 0x10000313, 4)` | `(ram, 0xc9abe4, 4), (const, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 498 | `0x820fb5` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x820fb5` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x820fb5` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x820fb5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x820fb5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x820fb5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x820fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x820fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x820fb5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x820fb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 517 | `0x820fb9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x820fb9` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x820fb9` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x820fb9` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x820fb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 535 | `0x820fbb` | **CBRANCH** | `` | `(ram, 0x820fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 536 | `0x820fbb` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x820fbd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x820fc3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x820fcf` | **CALL** | `` | `(ram, 0x858214, 8), (const, 0xc06d007f, 4), (const, 0x0, ...` | Direct function call |
| 540 | `0x820fcf` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x820fcf` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x820fcf` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x820fcf` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x820fcf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x820fcf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x820fcf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x820fcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x820fcf` | **CAST** | `(unique, 0x10000317, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x820fd5` | **COPY** | `(unique, 0x10000297, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x820fd8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000287, 4), (unique, 0x1000028b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x820fd8` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x820fd8` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x820fd8` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x820fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x820fdb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000031b, 4)` | Store value to memory address |
| 575 | `0x820fdb` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x820fdb` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x820fdb` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x820fdb` | **CAST** | `(unique, 0x1000031b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x820fdd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x820fdd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x820fdd` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x820fdd` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x820fdd` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x820fdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 595 | `0x820fe2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x820fe4` | **CBRANCH** | `` | `(ram, 0x820ff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x820fe6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x820fea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 599 | `0x820ff6` | **CALLIND** | `` | `(ram, 0xc9abe8, 4), (const, 0x5, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 600 | `0x820ff6` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x820ff6` | **INDIRECT** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x820ff6` | **INDIRECT** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x820ff6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x820ff6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002af, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002b7, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x820ff6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x820ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x820ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x820ff6` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 618 | `0x820ff6` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x820ffa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x820ffa` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x820ffa` | **MULTIEQUAL** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4), (ram, 0xc9abe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x820ffa` | **MULTIEQUAL** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4), (ram, 0xc9abe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x820ffa` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x820ffe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 625 | `0x820ffe` | **COPY** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |
| 626 | `0x820ffe` | **COPY** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4)` | Direct copy/assignment of a value |
| 627 | `0x820ffe` | **COPY** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4)` | Direct copy/assignment of a value |
| 628 | `0x820ffe` | **COPY** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |
| 629 | `0x820ffe` | **COPY** | `(ram, 0xc9abe4, 4)` | `(ram, 0xc9abe4, 4)` | Direct copy/assignment of a value |
| 630 | `0x820ffe` | **COPY** | `(ram, 0xc9abe8, 4)` | `(ram, 0xc9abe8, 4)` | Direct copy/assignment of a value |
| 631 | `0x820ffe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |