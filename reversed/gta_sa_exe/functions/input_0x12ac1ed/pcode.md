_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `__input`

> **Function:** `__input` | **Entry:** `0x12ac1ed` | **Total ops:** 4318

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isctype` | `0x1160a50` | — | [method.md](../isctype_0x1160a50/method.md) | No |
| `__inc` | `0x12ac1d7` | — | [method.md](../inc_0x12ac1d7/method.md) | No |
| `_isspace` | `0x115cde2` | — | [method.md](../isspace_0x115cde2/method.md) | No |
| `_ungetc` | `0x12ad364` | — | [method.md](../ungetc_0x12ad364/method.md) | No |
| `?` | `(unique, 0x10000e79, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_mbtowc` | `0x12ad29c` | — | [method.md](../mbtowc_0x12ad29c/method.md) | No |
| `__allmul` | `0x1161a90` | — | [method.md](../allmul_0x1161a90/method.md) | No |
| `__hextodec` | `0x12ac1a5` | — | [method.md](../hextodec_0x12ac1a5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| int | int | — |
| byte | byte | — |
| wchar_t * | wchar_t | — |
| undefined8 | undefined8 | — |
| undefined1 | undefined1 | — |
| wchar_t[2] | wchar_t[2 | — |
| undefined4 * | undefined4 | — |
| FILE * | FILE | — |
| undefined * | undefined | — |
| longlong | longlong | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ac1ed` | **PIECE** | `(unique, 0x1000075d, 8)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | Concatenate two values into a larger one |
| | | | | | |
| 1 | `0x12ac1f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x154f260, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12ac1f7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x12ac1fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12ac201` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12ac206` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12ac212` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12ac218` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12ac21e` | **COPY** | `(stack, 0xfffffffffffffe67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12ac224` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x12ac22a` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12ac233` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 11 | `0x12ac233` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x12ac233` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x12ac233` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x12ac233` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x12ac233` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4), (ram, 0x14cb0f8...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x12ac233` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x12ac233` | **MULTIEQUAL** | `(unique, 0x10000755, 8)` | `(unique, 0x1000073d, 8), (unique, 0x1000075d, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x12ac235` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x12ac237` | **CBRANCH** | `` | `(ram, 0x12ad00d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x12ac23d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x12ac247` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e27, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 52 | `0x12ac247` | **CBRANCH** | `` | `(ram, 0x12ac255, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x12ac247` | **CAST** | `(unique, 0x10000e27, 4)` | `(ram, 0x14cafa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x12ac24c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160a50, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 55 | `0x12ac24c` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12ac24c` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12ac24c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12ac24c` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12ac24c` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12ac24c` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x12ac24c` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x12ac24c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x12ac24c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12ac24c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x10000755, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x12ac253` | **BRANCH** | `` | `(ram, 0x12ac262, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x12ac25b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 93 | `0x12ac25b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x12ac25b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 95 | `0x12ac25b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000e2b, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x12ac25b` | **CAST** | `(unique, 0x10000e2b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x12ac25f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x12ac262` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x12ac262` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x12ac262` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x12ac262` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x12ac262` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x12ac262` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x12ac262` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x12ac262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x12ac262` | **MULTIEQUAL** | `(unique, 0x1000076d, 8)` | `(stack, 0xfffffffffffffe50, 8), (unique, 0x10000755, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x12ac264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x12ac266` | **CBRANCH** | `` | `(ram, 0x12ac2af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x12ac268` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 137 | `0x12ac26e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x12ac26e` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x12ac26e` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x12ac26e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x12ac26e` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x12ac26e` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x12ac26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x12ac26e` | **MULTIEQUAL** | `(unique, 0x1000082d, 8)` | `(unique, 0x1000076d, 8), (stack, 0xfffffffffffffe50, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x12ac277` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 173 | `0x12ac277` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x12ac277` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x12ac277` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x12ac277` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12ac277` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x12ac277` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 188 | `0x12ac277` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 189 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x12ac277` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x12ac277` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x12ac277` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x1000082d, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x12ac27f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cde2, 8), (register, 0x0, 4)` | Direct function call |
| 210 | `0x12ac27f` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x12ac27f` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x12ac27f` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x12ac27f` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x12ac27f` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x12ac27f` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 225 | `0x12ac27f` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 226 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x12ac27f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x12ac27f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12ac27f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x12ac285` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x12ac287` | **CBRANCH** | `` | `(ram, 0x12ac26e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x12ac289` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x12ac28c` | **CBRANCH** | `` | `(ram, 0x12ac299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x12ac292` | **CALL** | `` | `(ram, 0x12ad364, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 251 | `0x12ac292` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12ac292` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x12ac292` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x12ac292` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12ac292` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x12ac292` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 266 | `0x12ac292` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 267 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x12ac292` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x12ac292` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x12ac292` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x12ac299` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 288 | `0x12ac299` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x12ac299` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x12ac299` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x12ac299` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x12ac299` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4), (ram, 0x14cb0f8...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x12ac299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x12ac299` | **MULTIEQUAL** | `(unique, 0x1000083d, 8)` | `(stack, 0xfffffffffffffe50, 8), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x12ac29f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| 324 | `0x12ac29f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 325 | `0x12ac2a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cde2, 8), (register, 0x0, 4)` | Direct function call |
| 326 | `0x12ac2a3` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x12ac2a3` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x12ac2a3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x12ac2a3` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x12ac2a3` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x12ac2a3` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 341 | `0x12ac2a3` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 342 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x12ac2a3` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x1000083d, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x12ac2a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x12ac2ab` | **CBRANCH** | `` | `(ram, 0x12ac299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x12ac2b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 365 | `0x12ac2b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x12ac2b5` | **CBRANCH** | `` | `(ram, 0x12acf77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x12ac2bb` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x12ac2c1` | **COPY** | `(stack, 0xfffffffffffffe64, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x12ac2c8` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x12ac2ce` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x12ac2d4` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x12ac2da` | **COPY** | `(stack, 0xfffffffffffffe5b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x12ac2e1` | **COPY** | `(stack, 0xfffffffffffffe65, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x12ac2e8` | **COPY** | `(stack, 0xfffffffffffffe6e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x12ac2ef` | **COPY** | `(stack, 0xfffffffffffffe7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x12ac2f6` | **COPY** | `(stack, 0xfffffffffffffe66, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x12ac2fd` | **COPY** | `(stack, 0xfffffffffffffe77, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x12ac304` | **COPY** | `(stack, 0xfffffffffffffe6f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x12ac30b` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 380 | `0x12ac30b` | **COPY** | `(unique, 0x10000ba5, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x12ac311` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 382 | `0x12ac311` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ba5, 4), (unique, 0x10000ba9, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x12ac311` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x12ac311` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x12ac311` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x12ac311` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x12ac311` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x12ac311` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x12ac311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x12ac311` | **MULTIEQUAL** | `(unique, 0x10000795, 8)` | `(unique, 0x1000076d, 8), (unique, 0x100007b5, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x12ac312` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 419 | `0x12ac312` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 420 | `0x12ac31f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e2c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 421 | `0x12ac31f` | **CBRANCH** | `` | `(ram, 0x12ac32d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x12ac31f` | **CAST** | `(unique, 0x10000e2c, 4)` | `(ram, 0x14cafa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x12ac324` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160a50, 8), (register, 0xc, 4), (const, 0x4, 4)` | Direct function call |
| 424 | `0x12ac324` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x12ac324` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x12ac324` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x12ac324` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x12ac324` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x12ac324` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 439 | `0x12ac324` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 440 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x12ac324` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x12ac324` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x12ac324` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x10000795, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x12ac32b` | **BRANCH** | `` | `(ram, 0x12ac33a, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0x12ac333` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 462 | `0x12ac333` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 463 | `0x12ac333` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 464 | `0x12ac333` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000e30, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x12ac333` | **CAST** | `(unique, 0x10000e30, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x12ac337` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 467 | `0x12ac33a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 468 | `0x12ac33a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x12ac33a` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x12ac33a` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x12ac33a` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x12ac33a` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x12ac33a` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x12ac33a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x12ac33a` | **MULTIEQUAL** | `(unique, 0x100007a5, 8)` | `(stack, 0xfffffffffffffe50, 8), (unique, 0x10000795, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x12ac33c` | **CBRANCH** | `` | `(ram, 0x12ac350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 504 | `0x12ac33c` | **COPY** | `(unique, 0x10000df3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x12ac33e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 506 | `0x12ac347` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x30, 4)` | Integer subtraction |
| 507 | `0x12ac347` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer multiplication |
| 508 | `0x12ac347` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 509 | `0x12ac34b` | **BRANCH** | `` | `(ram, 0x12ac40f, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x12ac350` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x4e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x12ac353` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x4f, 4)` | Unsigned integer less-than (<) |
| 512 | `0x12ac353` | **CBRANCH** | `` | `(ram, 0x12ac3de, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x12ac359` | **CBRANCH** | `` | `(ram, 0x12ac40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x12ac35f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 515 | `0x12ac362` | **CBRANCH** | `` | `(ram, 0x12ac3d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x12ac364` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x46, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x12ac367` | **CBRANCH** | `` | `(ram, 0x12ac40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x12ac36d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x49, 4)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x12ac370` | **CBRANCH** | `` | `(ram, 0x12ac382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x12ac372` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x4c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 521 | `0x12ac375` | **CBRANCH** | `` | `(ram, 0x12ac3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x12ac377` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 523 | `0x12ac37d` | **BRANCH** | `` | `(ram, 0x12ac40f, 1)` | Unconditional jump to target address |
| | | | | | |
| 524 | `0x12ac382` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 525 | `0x12ac382` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 526 | `0x12ac385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| | | | | | |
| 527 | `0x12ac388` | **CBRANCH** | `` | `(ram, 0x12ac3aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x12ac38a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x12ac38d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x12ac38d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| | | | | | |
| 531 | `0x12ac390` | **CBRANCH** | `` | `(ram, 0x12ac3aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x12ac394` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 533 | `0x12ac3a1` | **COPY** | `(unique, 0x100007bd, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x12ac3a8` | **BRANCH** | `` | `(ram, 0x12ac40f, 1)` | Unconditional jump to target address |
| 535 | `0x12ac3a8` | **COPY** | `(unique, 0x10000b81, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x12ac3aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x33, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 537 | `0x12ac3ad` | **CBRANCH** | `` | `(ram, 0x12ac3bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x12ac3af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x12ac3b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x12ac3b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x32, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 541 | `0x12ac3b5` | **CBRANCH** | `` | `(ram, 0x12ac3bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x12ac3bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 543 | `0x12ac3be` | **CBRANCH** | `` | `(ram, 0x12ac40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 544 | `0x12ac3be` | **COPY** | `(unique, 0x10000b85, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x12ac3c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0x12ac3c3` | **CBRANCH** | `` | `(ram, 0x12ac40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 547 | `0x12ac3c3` | **COPY** | `(unique, 0x10000b89, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x12ac3c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 549 | `0x12ac3c8` | **CBRANCH** | `` | `(ram, 0x12ac40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 550 | `0x12ac3c8` | **COPY** | `(unique, 0x10000b8d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x12ac3ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 552 | `0x12ac3cd` | **CBRANCH** | `` | `(ram, 0x12ac40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 553 | `0x12ac3cd` | **COPY** | `(unique, 0x10000b91, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x12ac3cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 555 | `0x12ac3d2` | **CBRANCH** | `` | `(ram, 0x12ac3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 556 | `0x12ac3d2` | **COPY** | `(unique, 0x10000ba1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x12ac3d6` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 558 | `0x12ac3dc` | **BRANCH** | `` | `(ram, 0x12ac40f, 1)` | Unconditional jump to target address |
| | | | | | |
| 559 | `0x12ac3de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x68, 4)` | Integer equality comparison (==) |
| | | | | | |
| 560 | `0x12ac3e1` | **CBRANCH** | `` | `(ram, 0x12ac403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x12ac3e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x6c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 562 | `0x12ac3e6` | **CBRANCH** | `` | `(ram, 0x12ac3f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x12ac3e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x77, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 564 | `0x12ac3eb` | **CBRANCH** | `` | `(ram, 0x12ac3fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x12ac3ed` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 566 | `0x12ac3f3` | **BRANCH** | `` | `(ram, 0x12ac40f, 1)` | Unconditional jump to target address |
| 567 | `0x12ac3f3` | **COPY** | `(unique, 0x10000b7d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x12ac3f5` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 569 | `0x12ac3fb` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x1, 1)` | Integer addition |
| 570 | `0x12ac3fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (unique, 0xa100, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x12ac401` | **BRANCH** | `` | `(ram, 0x12ac40f, 1)` | Unconditional jump to target address |
| | | | | | |
| 572 | `0x12ac403` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 573 | `0x12ac409` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 574 | `0x12ac40f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 575 | `0x12ac40f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000df3, 4), (unique, 0x10000df3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x12ac40f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x12ac40f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x12ac40f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffe48, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x12ac40f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x12ac40f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x12ac40f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x12ac40f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x12ac40f` | **MULTIEQUAL** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007a5, 8), (unique, 0x100007a5, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 584 | `0x12ac416` | **CBRANCH** | `` | `(ram, 0x12ac311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 585 | `0x12ac416` | **COPY** | `(unique, 0x10000ba9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x12ac425` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 587 | `0x12ac42c` | **CBRANCH** | `` | `(ram, 0x12ac448, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x12ac431` | **COPY** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x12ac437` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x12ac43d` | **LOAD** | `(unique, 0x10000e31, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 591 | `0x12ac43d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000e31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x12ac446` | **BRANCH** | `` | `(ram, 0x12ac44e, 1)` | Unconditional jump to target address |
| 593 | `0x12ac446` | **COPY** | `(unique, 0x10000c1d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x12ac44e` | **COPY** | `(stack, 0xfffffffffffffe7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 595 | `0x12ac44e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000c1d, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x12ac44e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x12ac44e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x12ac44e` | **COPY** | `(unique, 0x10000b2d, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x12ac455` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 600 | `0x12ac45c` | **CBRANCH** | `` | `(ram, 0x12ac476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x12ac45e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 602 | `0x12ac460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 603 | `0x12ac462` | **CBRANCH** | `` | `(ram, 0x12ac46f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x12ac464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x43, 1)` | Integer equality comparison (==) |
| | | | | | |
| 605 | `0x12ac466` | **COPY** | `(stack, 0xfffffffffffffe77, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x12ac46d` | **CBRANCH** | `` | `(ram, 0x12ac476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x12ac46f` | **COPY** | `(stack, 0xfffffffffffffe77, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x12ac476` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 609 | `0x12ac476` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 610 | `0x12ac476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 611 | `0x12ac479` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 612 | `0x12ac482` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x6e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 613 | `0x12ac485` | **CBRANCH** | `` | `(ram, 0x12ac4cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 614 | `0x12ac485` | **COPY** | `(unique, 0x10000c2b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 615 | `0x12ac485` | **COPY** | `(unique, 0x10000c63, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Direct copy/assignment of a value |
| 616 | `0x12ac485` | **COPY** | `(unique, 0x10000cd7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x12ac487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x63, 4)` | Integer equality comparison (==) |
| | | | | | |
| 618 | `0x12ac48a` | **CBRANCH** | `` | `(ram, 0x12ac4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x12ac48c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x7b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 620 | `0x12ac48f` | **CBRANCH** | `` | `(ram, 0x12ac4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x12ac491` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| 622 | `0x12ac491` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x12ac491` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x12ac491` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x12ac491` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x12ac491` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x10000c2b, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000cd7, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x12ac491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x12ac491` | **MULTIEQUAL** | `(unique, 0x1000084d, 8)` | `(unique, 0x100007b5, 8), (stack, 0xfffffffffffffe50, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 656 | `0x12ac49a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 657 | `0x12ac49a` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x12ac49a` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x12ac49a` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x12ac49a` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x12ac49a` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x12ac49a` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 672 | `0x12ac49a` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 673 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x12ac49a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x12ac49a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x12ac49a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x1000084d, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x12ac4a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cde2, 8), (register, 0x0, 4)` | Direct function call |
| 694 | `0x12ac4a2` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x12ac4a2` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x12ac4a2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x12ac4a2` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x12ac4a2` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x12ac4a2` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 709 | `0x12ac4a2` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 710 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x12ac4a2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x12ac4a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 731 | `0x12ac4aa` | **CBRANCH** | `` | `(ram, 0x12ac491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 732 | `0x12ac4aa` | **COPY** | `(unique, 0x10000c6b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 733 | `0x12ac4b7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 734 | `0x12ac4c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 735 | `0x12ac4c0` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x12ac4c0` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x12ac4c0` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x12ac4c0` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x12ac4c0` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x10000c2b, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x12ac4c0` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 750 | `0x12ac4c0` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 751 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000cd7, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x12ac4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x100007b5, 8), (const, 0x12fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x12ac4c5` | **COPY** | `(unique, 0x10000c67, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x12ac4cb` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x12ac4cb` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x12ac4cb` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x12ac4cb` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x12ac4cb` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4), (ram, 0x14cb0f8...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x10000c2b, 4), (stack, 0xfffffffffffffe3c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x12ac4cb` | **MULTIEQUAL** | `(unique, 0x10000c6f, 4)` | `(unique, 0x10000c63, 4), (unique, 0x10000c67, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000cd7, 4), (stack, 0xfffffffffffffe70, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)