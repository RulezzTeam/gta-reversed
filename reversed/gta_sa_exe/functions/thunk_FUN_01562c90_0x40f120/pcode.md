_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `thunk_FUN_01562c90`

> **Function:** `thunk_FUN_01562c90` | **Entry:** `0x40f120` | **Total ops:** 1818

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `thunk_FUN_0156d230` | `0x40eec0` | — | [method.md](../thunk_FUN_0156d230_0x40eec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| char | char | — |
| ushort | ushort | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| undefined8 | undefined8 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1562c95` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1562c98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1562ca0` | **CBRANCH** | `` | `(ram, 0x1562cd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1562ca2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x1562ca2` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1562ca2` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1562ca2` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1562ca2` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1562ca2` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1562ca2` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1562ca2` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1562ca2` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1562ca2` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1562ca2` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1562ca2` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x1562ca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004be, 4)` | Load value from memory address |
| 16 | `0x1562ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x1562ca6` | **CAST** | `(unique, 0x100004be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1562ca9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x1562cab` | **CBRANCH** | `` | `(ram, 0x1562cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1562cc1` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 21 | `0x1562cc1` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 22 | `0x1562ccc` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 23 | `0x1562ccc` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 24 | `0x1562ccc` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 25 | `0x1562ccc` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 26 | `0x1562ccc` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 27 | `0x1562ccc` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 28 | `0x1562ccc` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 29 | `0x1562ccc` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 30 | `0x1562ccc` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 31 | `0x1562ccc` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 32 | `0x1562ccc` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 33 | `0x1562ccc` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 34 | `0x1562ccc` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1562cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e2, 4), (const, 0x0, 2)` | Store value to memory address |
| 36 | `0x1562cd0` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1562cd0` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1562cd0` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1562cd0` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1562cd0` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1562cd0` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1562cd0` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1562cd0` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1562cd0` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1562cd0` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1562cd0` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1562cd0` | **PTRADD** | `(unique, 0x100003e2, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x1562cd0` | **PTRADD** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x1562cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e6, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 50 | `0x1562cd7` | **BRANCH** | `` | `(ram, 0x1562d37, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x1562cd9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 52 | `0x1562cd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x1562cdd` | **CBRANCH** | `` | `(ram, 0x1562d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1562cdf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 55 | `0x1562cdf` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1562cdf` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1562cdf` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1562cdf` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1562cdf` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1562cdf` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1562cdf` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1562cdf` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1562cdf` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1562cdf` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1562cdf` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x1562ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a2, 4)` | Load value from memory address |
| 67 | `0x1562ce3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x1562ce3` | **CAST** | `(unique, 0x100004a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x1562ce6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x1562ce8` | **CBRANCH** | `` | `(ram, 0x1562cf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x1562ceb` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 72 | `0x1562ceb` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 73 | `0x1562ceb` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1562ceb` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 75 | `0x1562ceb` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1562ceb` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 77 | `0x1562ceb` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1562ceb` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 79 | `0x1562ceb` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1562ceb` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 81 | `0x1562ceb` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1562ceb` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 83 | `0x1562ceb` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1562ceb` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 85 | `0x1562ceb` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1562ceb` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 87 | `0x1562ceb` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1562ceb` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 89 | `0x1562ceb` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1562ceb` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 91 | `0x1562ceb` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1562ceb` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 93 | `0x1562ceb` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1562ceb` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x1562cf3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 96 | `0x1562cf3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x1562cfa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x1562d00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 99 | `0x1562d00` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1562d00` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1562d00` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1562d00` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1562d00` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1562d00` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1562d00` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1562d00` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1562d00` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1562d00` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1562d00` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x1562d08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a6, 4), (register, 0x...` | Store value to memory address |
| 111 | `0x1562d08` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1562d08` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1562d08` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1562d08` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1562d08` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1562d08` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1562d08` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1562d08` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1562d08` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1562d08` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1562d08` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1562d08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x1562d08` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x1562d0b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1562d0b` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x1562d0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x1562d11` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 138 | `0x1562d11` | **CBRANCH** | `` | `(ram, 0x1562d37, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x1562d13` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x1562d15` | **BRANCH** | `` | `(ram, 0x1562d1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x1562d1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004aa, 4)` | Load value from memory address |
| 142 | `0x1562d1a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1562d1a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1562d1a` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1562d1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x1562d1a` | **CAST** | `(unique, 0x100004aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x1562d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ae, 4)` | Load value from memory address |
| 158 | `0x1562d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x1562d1d` | **CAST** | `(unique, 0x100004ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x1562d20` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 161 | `0x1562d20` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x1562d22` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 163 | `0x1562d22` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x1562d24` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 165 | `0x1562d24` | **COPY** | `(unique, 0x1000046a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 166 | `0x1562d24` | **COPY** | `(unique, 0x10000482, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x1562d29` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x1562d29` | **CBRANCH** | `` | `(ram, 0x1562d2b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 169 | `0x1562d29` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 170 | `0x1562d29` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 171 | `0x1562d29` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 172 | `0x1562d29` | **BRANCH** | `` | `(ram, 0x1562d29, 1)` | Unconditional jump to target address |
| 173 | `0x1562d29` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1562d29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000046a, 4), (unique, 0x1000046e, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1562d29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000486, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1562d29` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1562d29` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1562d29` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1562d29` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1562d29` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1562d29` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1562d29` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1562d29` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1562d29` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1562d29` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1562d29` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1562d29` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x1562d29` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x1562d29` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x1562d29` | **COPY** | `(unique, 0x1000046e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 201 | `0x1562d29` | **COPY** | `(unique, 0x10000486, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x1562d2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 203 | `0x1562d2b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 204 | `0x1562d2f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 205 | `0x1562d30` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 206 | `0x1562d33` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x100004ba, 4)` | Unsigned integer less-than (<) |
| 207 | `0x1562d33` | **CAST** | `(unique, 0x100004ba, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x1562d35` | **CBRANCH** | `` | `(ram, 0x1562d1a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x1562d37` | **LOAD** | `(unique, 0x100003ea, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x1562d37` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4), (ram, 0x1560498...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4), (ram, 0x156049c...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4), (ram, 0x15604a0...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4), (ram, 0x15604a4...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4), (ram, 0x15604a8...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4), (ram, 0x15604ac...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4), (ram, 0x15604b0...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1562d37` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4), (ram, 0x15604b4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1562d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x1562d37` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003ea, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 224 | `0x1562d3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x1562d3c` | **CBRANCH** | `` | `(ram, 0x1562d76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x1562d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000051a, 4), (const, 0x0, 1)` | Store value to memory address |
| 227 | `0x1562d3e` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1562d3e` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1562d3e` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1562d3e` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1562d3e` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1562d3e` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1562d3e` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1562d3e` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1562d3e` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1562d3e` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1562d3e` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1562d3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x1562d3e` | **CAST** | `(unique, 0x1000051a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x1562d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000051e, 4)` | Load value from memory address |
| 241 | `0x1562d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x1562d41` | **CAST** | `(unique, 0x1000051e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x1562d44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x1562d46` | **CBRANCH** | `` | `(ram, 0x1562d6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x1562d5b` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 246 | `0x1562d5b` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 247 | `0x1562d66` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 248 | `0x1562d66` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 249 | `0x1562d66` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 250 | `0x1562d66` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 251 | `0x1562d66` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 252 | `0x1562d66` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 253 | `0x1562d66` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 254 | `0x1562d66` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 255 | `0x1562d66` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 256 | `0x1562d66` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 257 | `0x1562d66` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 258 | `0x1562d66` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 259 | `0x1562d66` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x1562d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ec, 4), (const, 0x0, 2)` | Store value to memory address |
| 261 | `0x1562d6a` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1562d6a` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1562d6a` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1562d6a` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1562d6a` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1562d6a` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1562d6a` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1562d6a` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1562d6a` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1562d6a` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1562d6a` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1562d6a` | **PTRADD** | `(unique, 0x100003ec, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x1562d6a` | **PTRADD** | `(unique, 0x100003f0, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x1562d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f0, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 275 | `0x1562d71` | **BRANCH** | `` | `(ram, 0x1562e59, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x1562d76` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(unique, 0x100004c2, 4), (const, 0x7, 4)` | Integer addition |
| 277 | `0x1562d76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x1562d76` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 279 | `0x1562d76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x1562d76` | **CAST** | `(unique, 0x100004c2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 281 | `0x1562d76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x1562d7a` | **LOAD** | `(unique, 0x100003f4, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x1562d7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x1562d7a` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003f4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 285 | `0x1562d7d` | **CBRANCH** | `` | `(ram, 0x1562de2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x1562d7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x1562d81` | **CBRANCH** | `` | `(ram, 0x1562d89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x1562d83` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x100004f2, 4), (const, 0x7, 4)` | Integer addition |
| 289 | `0x1562d83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x1562d83` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 291 | `0x1562d83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 292 | `0x1562d83` | **CAST** | `(unique, 0x100004f2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 293 | `0x1562d83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x1562d87` | **CBRANCH** | `` | `(ram, 0x1562db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x1562d89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004fa, 4), (unique, 0x17...` | Store value to memory address |
| 296 | `0x1562d89` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1562d89` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1562d89` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1562d89` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1562d89` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1562d89` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1562d89` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1562d89` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1562d89` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1562d89` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1562d89` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1562d89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x1562d89` | **CAST** | `(unique, 0x100004fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x1562d8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004fe, 4)` | Load value from memory address |
| 310 | `0x1562d8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x1562d8c` | **CAST** | `(unique, 0x100004fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x1562d8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x1562d91` | **CBRANCH** | `` | `(ram, 0x1562d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x1562d94` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 315 | `0x1562d94` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 316 | `0x1562d94` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1562d94` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 318 | `0x1562d94` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1562d94` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 320 | `0x1562d94` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1562d94` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 322 | `0x1562d94` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1562d94` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 324 | `0x1562d94` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1562d94` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 326 | `0x1562d94` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1562d94` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 328 | `0x1562d94` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1562d94` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 330 | `0x1562d94` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1562d94` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 332 | `0x1562d94` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1562d94` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 334 | `0x1562d94` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1562d94` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 336 | `0x1562d94` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1562d94` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x1562d9c` | **LOAD** | `(unique, 0x100003f6, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x1562d9c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 340 | `0x1562d9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 341 | `0x1562d9c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003f6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 342 | `0x1562da3` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 343 | `0x1562da9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 344 | `0x1562da9` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1562da9` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1562da9` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1562da9` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1562da9` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1562da9` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1562da9` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1562da9` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1562da9` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1562da9` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1562da9` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x1562db1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000502, 4), (register, 0x...` | Store value to memory address |
| 356 | `0x1562db1` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1562db1` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1562db1` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1562db1` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1562db1` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1562db1` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1562db1` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1562db1` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1562db1` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1562db1` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1562db1` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1562db1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x1562db1` | **CAST** | `(unique, 0x10000502, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x1562db4` | **LOAD** | `(unique, 0x100003f8, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x1562db4` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x1562db4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 382 | `0x1562db4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003f8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 383 | `0x1562db7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x1562db9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x1562dbb` | **CBRANCH** | `` | `(ram, 0x1562e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x1562dc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x1562dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000506, 4)` | Load value from memory address |
| 388 | `0x1562dc3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x1562dc3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x1562dc3` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x1562dc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 402 | `0x1562dc3` | **CAST** | `(unique, 0x10000506, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x1562dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000050a, 4)` | Load value from memory address |
| 404 | `0x1562dc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x1562dc6` | **CAST** | `(unique, 0x1000050a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x1562dc9` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 407 | `0x1562dc9` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x1562dcb` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 409 | `0x1562dcb` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x1562dcd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 411 | `0x1562dcd` | **COPY** | `(unique, 0x10000462, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 412 | `0x1562dcd` | **COPY** | `(unique, 0x1000047a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x1562dd2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 414 | `0x1562dd2` | **CBRANCH** | `` | `(ram, 0x1562dd4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 415 | `0x1562dd2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 416 | `0x1562dd2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 417 | `0x1562dd2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 418 | `0x1562dd2` | **BRANCH** | `` | `(ram, 0x1562dd2, 1)` | Unconditional jump to target address |
| 419 | `0x1562dd2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x1562dd2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000462, 4), (unique, 0x10000466, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x1562dd2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000047a, 4), (unique, 0x1000047e, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x1562dd2` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x1562dd2` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x1562dd2` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x1562dd2` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x1562dd2` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x1562dd2` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x1562dd2` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x1562dd2` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x1562dd2` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x1562dd2` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x1562dd2` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1562dd2` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x1562dd2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x1562dd2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 446 | `0x1562dd2` | **COPY** | `(unique, 0x10000466, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 447 | `0x1562dd2` | **COPY** | `(unique, 0x1000047e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x1562dd4` | **LOAD** | `(unique, 0x100003fa, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x1562dd4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 450 | `0x1562dd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 451 | `0x1562dd4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003fa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 452 | `0x1562dd8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 453 | `0x1562dd9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 454 | `0x1562ddc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x10000516, 4)` | Unsigned integer less-than (<) |
| 455 | `0x1562ddc` | **CAST** | `(unique, 0x10000516, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x1562dde` | **CBRANCH** | `` | `(ram, 0x1562dc3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x1562de2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x1562de4` | **CBRANCH** | `` | `(ram, 0x1562dec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x1562de6` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(unique, 0x100004ca, 4), (const, 0x7, 4)` | Integer addition |
| 460 | `0x1562de6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x1562de6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 462 | `0x1562de6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 463 | `0x1562de6` | **CAST** | `(unique, 0x100004ca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 464 | `0x1562de6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x1562dea` | **CBRANCH** | `` | `(ram, 0x1562e2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x1562dec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004d2, 4), (unique, 0x17...` | Store value to memory address |
| 467 | `0x1562dec` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1562dec` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1562dec` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1562dec` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1562dec` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1562dec` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1562dec` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1562dec` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1562dec` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1562dec` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1562dec` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1562dec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 479 | `0x1562dec` | **CAST** | `(unique, 0x100004d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x1562def` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d6, 4)` | Load value from memory address |
| 481 | `0x1562def` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 482 | `0x1562def` | **CAST** | `(unique, 0x100004d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x1562df2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 484 | `0x1562df4` | **CBRANCH** | `` | `(ram, 0x1562e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x1562e0a` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 486 | `0x1562e0a` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 487 | `0x1562e15` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 488 | `0x1562e15` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 489 | `0x1562e15` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 490 | `0x1562e15` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 491 | `0x1562e15` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 492 | `0x1562e15` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 493 | `0x1562e15` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 494 | `0x1562e15` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 495 | `0x1562e15` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 496 | `0x1562e15` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 497 | `0x1562e15` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 498 | `0x1562e15` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 499 | `0x1562e15` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x1562e19` | **LOAD** | `(unique, 0x100003fc, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x1562e19` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 502 | `0x1562e19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x1562e19` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003fc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 504 | `0x1562e1d` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 505 | `0x1562e23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 506 | `0x1562e23` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1562e23` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1562e23` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1562e23` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1562e23` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1562e23` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1562e23` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1562e23` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1562e23` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1562e23` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1562e23` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x1562e2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004da, 4), (register, 0x...` | Store value to memory address |
| 518 | `0x1562e2b` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1562e2b` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1562e2b` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1562e2b` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1562e2b` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1562e2b` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1562e2b` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1562e2b` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1562e2b` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1562e2b` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1562e2b` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1562e2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 530 | `0x1562e2b` | **CAST** | `(unique, 0x100004da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x1562e2e` | **LOAD** | `(unique, 0x100003fe, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x1562e2e` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x1562e2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 544 | `0x1562e2e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003fe, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 545 | `0x1562e31` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x1562e33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 547 | `0x1562e35` | **CBRANCH** | `` | `(ram, 0x1562e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x1562e37` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x1562e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004de, 4)` | Load value from memory address |
| 550 | `0x1562e3c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x1562e3c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x1562e3c` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x1562e3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 564 | `0x1562e3c` | **CAST** | `(unique, 0x100004de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x1562e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e2, 4)` | Load value from memory address |
| 566 | `0x1562e3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x1562e3f` | **CAST** | `(unique, 0x100004e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x1562e42` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 569 | `0x1562e42` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x1562e44` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 571 | `0x1562e44` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x1562e46` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 573 | `0x1562e46` | **COPY** | `(unique, 0x1000045a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 574 | `0x1562e46` | **COPY** | `(unique, 0x10000472, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x1562e4b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 576 | `0x1562e4b` | **CBRANCH** | `` | `(ram, 0x1562e4d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 577 | `0x1562e4b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 578 | `0x1562e4b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 579 | `0x1562e4b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 580 | `0x1562e4b` | **BRANCH** | `` | `(ram, 0x1562e4b, 1)` | Unconditional jump to target address |
| 581 | `0x1562e4b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x1562e4b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000045e, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x1562e4b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000472, 4), (unique, 0x10000476, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x1562e4b` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x1562e4b` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x1562e4b` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x1562e4b` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x1562e4b` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x1562e4b` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x1562e4b` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x1562e4b` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x1562e4b` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x1562e4b` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x1562e4b` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1562e4b` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x1562e4b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 607 | `0x1562e4b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 608 | `0x1562e4b` | **COPY** | `(unique, 0x1000045e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 609 | `0x1562e4b` | **COPY** | `(unique, 0x10000476, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x1562e4d` | **LOAD** | `(unique, 0x10000400, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x1562e4d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 612 | `0x1562e4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 613 | `0x1562e4d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000400, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 614 | `0x1562e51` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 615 | `0x1562e52` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 616 | `0x1562e55` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x100004ee, 4)` | Unsigned integer less-than (<) |
| 617 | `0x1562e55` | **CAST** | `(unique, 0x100004ee, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x1562e57` | **CBRANCH** | `` | `(ram, 0x1562e3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x1562e59` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x10000522, 4), (const, 0x7, 4)` | Integer addition |
| 620 | `0x1562e59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x1562e59` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4), (ram, 0x1560498...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4), (ram, 0x156049c...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4), (ram, 0x15604a0...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4), (ram, 0x15604a4...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4), (ram, 0x15604a8...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4), (ram, 0x15604ac...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4), (ram, 0x15604b0...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x1562e59` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4), (ram, 0x15604b4...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x1562e59` | **CAST** | `(unique, 0x10000522, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 634 | `0x1562e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x1562e5c` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(unique, 0x1000052a, 4), (const, 0x7, 4)` | Integer addition |
| 636 | `0x1562e5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x1562e5c` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x10000402, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 638 | `0x1562e5c` | **INT_RIGHT** | `(unique, 0x10000402, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 639 | `0x1562e5c` | **CAST** | `(unique, 0x1000052a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 640 | `0x1562e5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x1562e5f` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 642 | `0x1562e61` | **INT_AND** | `(unique, 0x10000532, 4)` | `(unique, 0x1000010a, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 643 | `0x1562e61` | **PIECE** | `(unique, 0x1000010a, 4)` | `(register, 0x9, 3), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 644 | `0x1562e61` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x1562e64` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| 646 | `0x1562e64` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 647 | `0x1562e66` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x10000536, 4), (const, 0x7, 4)` | Integer addition |
| 648 | `0x1562e66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 649 | `0x1562e66` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1562e66` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1562e66` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1562e66` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1562e66` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1562e66` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1562e66` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1562e66` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1562e66` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1562e66` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1562e66` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1562e66` | **CAST** | `(unique, 0x10000536, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 661 | `0x1562e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x1562e69` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(unique, 0x1000053e, 4), (const, 0x7, 4)` | Integer addition |
| 663 | `0x1562e69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x1562e69` | **CAST** | `(unique, 0x1000053e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 665 | `0x1562e69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x1562e6c` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 667 | `0x1562e6e` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 668 | `0x1562e71` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 669 | `0x1562e73` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x10000546, 4), (const, 0x7, 4)` | Integer addition |
| 670 | `0x1562e73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 671 | `0x1562e73` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1562e73` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1562e73` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1562e73` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1562e73` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1562e73` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1562e73` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1562e73` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1562e73` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1562e73` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1562e73` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1562e73` | **CAST** | `(unique, 0x10000546, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 683 | `0x1562e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x1562e76` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x1562e76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x1562e7a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x1562e7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 688 | `0x1562e7f` | **CBRANCH** | `` | `(ram, 0x1562eb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 689 | `0x1562e81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000566, 4)` | Load value from memory address |
| 690 | `0x1562e81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 691 | `0x1562e81` | **CAST** | `(unique, 0x10000566, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x1562e84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 693 | `0x1562e86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 694 | `0x1562e86` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1562e86` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1562e86` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1562e86` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1562e86` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1562e86` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1562e86` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x1562e86` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1562e86` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1562e86` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1562e86` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1562e86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x1562e8a` | **CBRANCH** | `` | `(ram, 0x1562eae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x1562e9f` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 708 | `0x1562e9f` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 709 | `0x1562eaa` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 710 | `0x1562eaa` | **INT_AND** | `(VARIABLE, 0x0, 8)` | `(unique, 0x10000120, 8), (const, 0xffffff01ffffffff, 8)` | Bitwise AND |
| 711 | `0x1562eaa` | **PIECE** | `(unique, 0x10000120, 8)` | `(unique, 0x1000010a, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 712 | `0x1562eaa` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 713 | `0x1562eaa` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 714 | `0x1562eaa` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 715 | `0x1562eaa` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 716 | `0x1562eaa` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 717 | `0x1562eaa` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 718 | `0x1562eaa` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 719 | `0x1562eaa` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 720 | `0x1562eaa` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 721 | `0x1562eaa` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 722 | `0x1562eaa` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 723 | `0x1562eae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000406, 4), (const, 0x0, 2)` | Store value to memory address |
| 724 | `0x1562eae` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1562eae` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1562eae` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1562eae` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1562eae` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x1562eae` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x1562eae` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1562eae` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1562eae` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1562eae` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1562eae` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1562eae` | **PTRADD** | `(unique, 0x10000406, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 736 | `0x1562eae` | **PTRADD** | `(unique, 0x1000040a, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 737 | `0x1562eae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040a, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 738 | `0x1562eb1` | **BRANCH** | `` | `(ram, 0x1562f07, 1)` | Unconditional jump to target address |
| | | | | | |
| 739 | `0x1562eb3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x1562eb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 741 | `0x1562eb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x1562eb7` | **CBRANCH** | `` | `(ram, 0x1562ee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x1562eb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 744 | `0x1562eb9` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x1562eb9` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x1562eb9` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x1562eb9` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x1562eb9` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x1562eb9` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x1562eb9` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x1562eb9` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x1562eb9` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x1562eb9` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x1562eb9` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x1562eb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 756 | `0x1562ebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000054e, 4)` | Load value from memory address |
| 757 | `0x1562ebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 758 | `0x1562ebd` | **CAST** | `(unique, 0x1000054e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x1562ec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 760 | `0x1562ec2` | **CBRANCH** | `` | `(ram, 0x1562ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x1562ec5` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 762 | `0x1562ec5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 763 | `0x1562ec5` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1562ec5` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 765 | `0x1562ec5` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1562ec5` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 767 | `0x1562ec5` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x1562ec5` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 769 | `0x1562ec5` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1562ec5` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 771 | `0x1562ec5` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1562ec5` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 773 | `0x1562ec5` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1562ec5` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 775 | `0x1562ec5` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1562ec5` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 777 | `0x1562ec5` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1562ec5` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 779 | `0x1562ec5` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1562ec5` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 781 | `0x1562ec5` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x1562ec5` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 783 | `0x1562ec5` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x1562ec5` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 785 | `0x1562ecd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x1562ecd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 787 | `0x1562ecd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x1562ed1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 789 | `0x1562ed6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 790 | `0x1562ed6` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x1562ed6` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x1562ed6` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x1562ed6` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1562ed6` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1562ed6` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1562ed6` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1562ed6` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1562ed6` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1562ed6` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1562ed6` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x1562ed6` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 802 | `0x1562ed6` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000040e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 803 | `0x1562ed6` | **INT_RIGHT** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000552, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 804 | `0x1562ed6` | **CAST** | `(unique, 0x10000552, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x1562ede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000055a, 4), (register, 0x...` | Store value to memory address |
| 806 | `0x1562ede` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x1562ede` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x1562ede` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x1562ede` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x1562ede` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x1562ede` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x1562ede` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1562ede` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1562ede` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1562ede` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)