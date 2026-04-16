# P-code Listing: `FUN_004342a0`

> **Function:** `FUN_004342a0` | **Entry:** `0x4342a0` | **Total ops:** 142

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_00536be0` | `0x536be0` | — | [method.md](../FUN_00536be0_0x536be0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_01565300` | `0x463c40` | — | [method.md](../thunk_FUN_01565300_0x463c40/method.md) | No |
| `FUN_00486b00` | `0x486b00` | — | [method.md](../FUN_00486b00_0x486b00/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `FUN_00432cb0` | `0x432cb0` | — | [method.md](../FUN_00432cb0_0x432cb0/method.md) | No |
| `FUN_006beeb0` | `0x6beeb0` | — | [method.md](../FUN_006beeb0_0x6beeb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| byte | byte | — |
| char | char | — |
| float10 | float10 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4342a7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 1 | `0x4342a7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x10, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| | | | | | |
| 2 | `0x4342b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x4342bd` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000e4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x4342bd` | **CAST** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4342c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4342c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4342c9` | **INT_SDIV** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0xa18, 4)` | Signed integer division |
| | | | | | |
| 8 | `0x4342d3` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ba, 4)` | Integer addition |
| 9 | `0x4342d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x4342d3` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4342d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4342d9` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100000ba, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x4342dc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4342de` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4342e1` | **CBRANCH** | `` | `(ram, 0x4342f9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4342eb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4342ec` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000ec, 4)` | Direct copy/assignment of a value |
| 18 | `0x4342ec` | **CAST** | `(unique, 0x100000ec, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4342ed` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4342f2, 4)` | Direct copy/assignment of a value |
| 20 | `0x4342ed` | **CALL** | `(unique, 0x100000f0, 10)` | `(ram, 0x569660, 8)` | Direct function call |
| 21 | `0x4342ed` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4342ed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4342ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4342ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4342ed` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000f0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4342f2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 27 | `0x4342f9` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4342f9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4342f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4342f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4342fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x4342ff` | **CBRANCH** | `` | `(ram, 0x434310, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x434303` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x434308, 4)` | Direct copy/assignment of a value |
| 34 | `0x434303` | **CALL** | `(unique, 0x100000fa, 10)` | `(ram, 0x536be0, 8)` | Direct function call |
| 35 | `0x434303` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x434303` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x434303` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x434303` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x434303` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000fa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x434308` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 41 | `0x434308` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 42 | `0x43430c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 43 | `0x434310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 44 | `0x434310` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x434310` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x434310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x434312` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x434316` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x434316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x434316` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x434319, 4)` | Direct copy/assignment of a value |
| 51 | `0x434316` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 52 | `0x434316` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x434316` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x434316` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x434316` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x434316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x43431f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x434324, 4)` | Direct copy/assignment of a value |
| 58 | `0x43431f` | **CALL** | `` | `(ram, 0x463c40, 8)` | Direct function call |
| 59 | `0x43431f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x43431f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x43431f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000e0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43431f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43431f` | **COPY** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000108, 4)` | Direct copy/assignment of a value |
| 64 | `0x43431f` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x434328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x434328` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x43433a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x434342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x43435e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x434360` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x434365` | **CBRANCH** | `` | `(ram, 0x43439d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x434367` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 73 | `0x434367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x434367` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x434367` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x434367` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x434367` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x434367` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x434367` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x434376` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x43437a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x434380` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000120, 4)` | Direct copy/assignment of a value |
| 83 | `0x434380` | **CAST** | `(unique, 0x10000120, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x434388` | **CALL** | `` | `(ram, 0x486b00, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 85 | `0x434388` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x434388` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x434388` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x434390` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x10000124, 4), (const, 0x3bb, 4)` | Integer addition |
| 89 | `0x434390` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x434390` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x434390` | **CAST** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x434390` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x43439c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x43439c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x43439d` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 96 | `0x43439d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x43439d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x43439d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x43439d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43439d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x43439d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x43439d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4343a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x4343a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x4343a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x4343a9` | **CBRANCH** | `` | `(ram, 0x4343b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4343ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x4343ae` | **CBRANCH** | `` | `(ram, 0x4343f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4343b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x4343b3` | **CBRANCH** | `` | `(ram, 0x4343bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x4343b7` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 112 | `0x4343b7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4343b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4343b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4343b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x4343bc` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x4343c8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4343cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x4343d2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| 120 | `0x4343d2` | **CAST** | `(unique, 0x10000110, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4343da` | **CALL** | `` | `(ram, 0x486b00, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 122 | `0x4343da` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4343da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4343da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4343e0` | **CALL** | `` | `(ram, 0x432cb0, 8), (stack, 0x4, 4)` | Direct function call |
| 126 | `0x4343e0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4343e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4343e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x4343e9` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (const, 0x3bb, 4)` | Integer addition |
| 130 | `0x4343e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x4343e9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4343e9` | **CAST** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 133 | `0x4343e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4343f4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x4343f4` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4343f7` | **CALL** | `` | `(ram, 0x6beeb0, 8)` | Direct function call |
| 137 | `0x4343f7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4343f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4343f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4343f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x4343fc` | **BRANCH** | `` | `(ram, 0x4343bc, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |