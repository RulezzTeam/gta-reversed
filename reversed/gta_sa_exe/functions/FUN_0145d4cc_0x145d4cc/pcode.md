# P-code Listing: `FUN_0145d4cc`

> **Function:** `FUN_0145d4cc` | **Entry:** `0x145d4cc` | **Total ops:** 501

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `0x145d0ac` | — | [method.md](../FUN_0145d0ac_0x145d0ac/method.md) | No |
| `FUN_0145d07c` | `0x145d07c` | — | [method.md](../FUN_0145d07c_0x145d07c/method.md) | No |
| `FID_conflict:operator-` | `0x145db1c` | — | [method.md](../FID_conflict_operator-_0x145db1c/method.md) | No |
| `FUN_0145dbbc` | `0x145dbbc` | — | [method.md](../FUN_0145dbbc_0x145dbbc/method.md) | No |
| `FUN_0145db4c` | `0x145db4c` | — | [method.md](../FUN_0145db4c_0x145db4c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145d83c` | `0x145d83c` | — | [method.md](../FUN_0145d83c_0x145d83c/method.md) | No |
| `FUN_0145dafc` | `0x145dafc` | — | [method.md](../FUN_0145dafc_0x145dafc/method.md) | No |
| `FUN_0145a94c` | `0x145a94c` | — | [method.md](../FUN_0145a94c_0x145a94c/method.md) | No |
| `FUN_0145a62c` | `0x145a62c` | — | [method.md](../FUN_0145a62c_0x145a62c/method.md) | No |
| `FUN_0145dcdc` | `0x145dcdc` | — | [method.md](../FUN_0145dcdc_0x145dcdc/method.md) | No |
| `const_iterator::operator==` | `0x145ff2c` | const_iterator | [method.md](../const_iterator_operator==_0x145ff2c/method.md) | No |
| `FUN_0145db6c` | `0x145db6c` | — | [method.md](../FUN_0145db6c_0x145db6c/method.md) | No |
| `const_iterator::operator!=` | `0x145fc8c` | const_iterator | [method.md](../const_iterator_operator!=_0x145fc8c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145d4d2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145d4d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x145d4d9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x145d4d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x145d4d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x145d4e1` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 6 | `0x145d4e4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x145d4eb` | **CALL** | `` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| 8 | `0x145d4eb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145d4eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x145d4eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x145d4f2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x145d4f9` | **CALL** | `(unique, 0x100003c2, 4)` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 13 | `0x145d4f9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x145d4f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145d4f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x145d4f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x145d4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x145d509` | **CALL** | `` | `(ram, 0x145dbbc, 8), (stack, 0x8, 4), (stack, 0xfffffffff...` | Direct function call |
| 19 | `0x145d509` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x145d509` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145d509` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x145d514` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x145d519` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x145d520` | **CALL** | `` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 25 | `0x145d520` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x145d520` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x145d520` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x145d525` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x145d525` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x145d525` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x145d525` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x145d52c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145db4c, 8), (unique, 0x6600, 4)` | Direct function call |
| 33 | `0x145d52c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145d52c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145d52c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x145d534` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x145d536` | **CBRANCH** | `` | `(ram, 0x145d594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x145d53b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 39 | `0x145d53b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x145d53b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x145d53b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x145d543` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x145d54a` | **CALL** | `` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 44 | `0x145d54a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x145d54a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x145d54a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145d54a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x145d551` | **CALL** | `` | `(ram, 0x145a92c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 49 | `0x145d551` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145d551` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145d551` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145d551` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x145d558` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 54 | `0x145d558` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145d558` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145d558` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x145d55d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x145d55f` | **CBRANCH** | `` | `(ram, 0x145d594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x145d563` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x145d56a` | **CALL** | `` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 61 | `0x145d56a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145d56a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x145d56a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x145d571` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 65 | `0x145d571` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145d571` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145d571` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x145d57a` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 69 | `0x145d57a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145d57a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x145d57a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145d57a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x145d581` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 74 | `0x145d581` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145d581` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145d581` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x145d586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x145d588` | **CBRANCH** | `` | `(ram, 0x145d594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x145d58d` | **CALL** | `` | `(ram, 0x145dafc, 8)` | Direct function call |
| 80 | `0x145d58d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x145d58d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x145d58d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x145d592` | **BRANCH** | `` | `(ram, 0x145d525, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x145d594` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x145d594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x145d594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x145d594` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x145d59b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145db4c, 8), (unique, 0x6600, 4)` | Direct function call |
| 89 | `0x145d59b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x145d59b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145d59b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x145d5a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x145d5a5` | **CBRANCH** | `` | `(ram, 0x145d5e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x145d5aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 95 | `0x145d5aa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x145d5aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x145d5aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x145d5b3` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 99 | `0x145d5b3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x145d5b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x145d5b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x145d5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x145d5ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 104 | `0x145d5ba` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x145d5ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x145d5ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x145d5bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x145d5c1` | **CBRANCH** | `` | `(ram, 0x145d5e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x145d5c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 110 | `0x145d5c6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x145d5c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x145d5c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x145d5cf` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 114 | `0x145d5cf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x145d5cf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x145d5cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x145d5cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x145d5d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 119 | `0x145d5d6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x145d5d6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x145d5d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x145d5db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x145d5dd` | **CBRANCH** | `` | `(ram, 0x145d5e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x145d5e2` | **CALL** | `` | `(ram, 0x145a94c, 8)` | Direct function call |
| 125 | `0x145d5e2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x145d5e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x145d5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x145d5e7` | **BRANCH** | `` | `(ram, 0x145d594, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x145d5e9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x145d5e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x145d5e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x145d5ec` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x145d5f2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x145d5f7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x145d5f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x145d5f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x145d5f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x145d5f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x145d5fa` | **CALL** | `` | `(ram, 0x145a94c, 8)` | Direct function call |
| 140 | `0x145d5fa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x145d5fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x145d5fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x145d5fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x145d5fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x145d5ff` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x145d5ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x145d5ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x145d5ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x145d5ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x145d5ff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x145d606` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145db4c, 8), (unique, 0x6600, 4)` | Direct function call |
| 152 | `0x145d606` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x145d606` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x145d606` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x145d606` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x145d606` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x145d60e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x145d610` | **CBRANCH** | `` | `(ram, 0x145d66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x145d615` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 160 | `0x145d615` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x145d615` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x145d615` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x145d615` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x145d615` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x145d61e` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 166 | `0x145d61e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x145d61e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x145d61e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x145d61e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x145d61e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x145d61e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x145d625` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 173 | `0x145d625` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x145d625` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x145d625` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x145d625` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x145d625` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x145d62a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x145d62c` | **CBRANCH** | `` | `(ram, 0x145d630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x145d633` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 181 | `0x145d633` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x145d633` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x145d633` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x145d633` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x145d633` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x145d63c` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 187 | `0x145d63c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x145d63c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x145d63c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x145d63c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x145d63c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x145d63c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x145d643` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 194 | `0x145d643` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x145d643` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x145d643` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x145d643` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x145d643` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x145d648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x145d64a` | **CBRANCH** | `` | `(ram, 0x145d64e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x145d654` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x145d65b` | **CALL** | `(unique, 0x100003e2, 4)` | `(ram, 0x145a62c, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 203 | `0x145d65b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x145d65b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003be, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x145d65b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x145d65b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x145d65b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x145d65b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x145d65b` | **COPY** | `(unique, 0x100003be, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 210 | `0x145d65b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x145d660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0x145d663` | **CALL** | `` | `(ram, 0x145dcdc, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 213 | `0x145d663` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x145d663` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x145d663` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x145d663` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x145d663` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x145d66f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x145d66f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x145d66f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x145d66f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x145d66f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x145d672` | **CALL** | `` | `(ram, 0x145dafc, 8)` | Direct function call |
| 224 | `0x145d672` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x145d672` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x145d672` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x145d672` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x145d672` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x145d677` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x145d677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x145d677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x145d677` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x145d677` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x145d677` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x145d67e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145db4c, 8), (unique, 0x6600, 4)` | Direct function call |
| 236 | `0x145d67e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x145d67e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x145d67e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x145d67e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x145d67e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x145d686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x145d688` | **CBRANCH** | `` | `(ram, 0x145d709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x145d68d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 244 | `0x145d68d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x145d68d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x145d68d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x145d68d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x145d68d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x145d695` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x145d69c` | **CALL** | `` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 251 | `0x145d69c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x145d69c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x145d69c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x145d69c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x145d69c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x145d69c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x145d6a3` | **CALL** | `` | `(ram, 0x145a92c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 258 | `0x145d6a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x145d6a3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x145d6a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x145d6a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x145d6a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x145d6a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x145d6aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 265 | `0x145d6aa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x145d6aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x145d6aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x145d6aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x145d6aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x145d6af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x145d6b1` | **CBRANCH** | `` | `(ram, 0x145d6b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x145d6b7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x145d6be` | **CALL** | `` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 274 | `0x145d6be` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x145d6be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x145d6be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x145d6be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x145d6be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x145d6c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 280 | `0x145d6c5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x145d6c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x145d6c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x145d6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x145d6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x145d6ce` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 286 | `0x145d6ce` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x145d6ce` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x145d6ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x145d6ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x145d6ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x145d6ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x145d6d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 293 | `0x145d6d5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x145d6d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x145d6d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x145d6d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x145d6d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x145d6da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x145d6dc` | **CBRANCH** | `` | `(ram, 0x145d6e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x145d6e2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x145d6e9` | **CALL** | `(unique, 0x100003da, 4)` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 302 | `0x145d6e9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x145d6e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x145d6e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x145d6e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x145d6e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x145d6e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x145d6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 309 | `0x145d6f4` | **CALL** | `(unique, 0x100003de, 4)` | `(ram, 0x145dafc, 8), (unique, 0x17200, 4)` | Direct function call |
| 310 | `0x145d6f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x145d6f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x145d6f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x145d6f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x145d6f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x145d6f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x145d6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 317 | `0x145d6fc` | **CALL** | `` | `(ram, 0x145dcdc, 8), (unique, 0x17200, 4)` | Direct function call |
| 318 | `0x145d6fc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x145d6fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x145d6fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x145d6fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x145d6fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x145d709` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x145d709` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x145d709` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x145d709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x145d709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x145d709` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x145d710` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145ff2c, 8), (unique, 0x6600, 4)` | Direct function call |
| 330 | `0x145d710` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x145d710` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x145d710` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x145d710` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x145d710` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x145d718` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x145d71a` | **CBRANCH** | `` | `(ram, 0x145d747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x145d71c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x145d723` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145ff2c, 8), (unique, 0x6600, 4)` | Direct function call |
| 339 | `0x145d723` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x145d723` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x145d723` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x145d723` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x145d723` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x145d72b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 345 | `0x145d72d` | **CBRANCH** | `` | `(ram, 0x145d747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x145d72f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x145d733` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x145d73a` | **CALL** | `` | `(ram, 0x145db6c, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 349 | `0x145d73a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x145d73a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x145d73a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x145d73a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x145d73f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x145d747` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x145d747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x145d747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x145d747` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x145d747` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x145d747` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x145d74e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145ff2c, 8), (unique, 0x6600, 4)` | Direct function call |
| 361 | `0x145d74e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x145d74e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x145d74e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x145d74e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x145d74e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x145d756` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x145d758` | **CBRANCH** | `` | `(ram, 0x145d7b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x145d75a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x145d761` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (unique, 0x6600, 4)` | Direct function call |
| 370 | `0x145d761` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x145d761` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x145d761` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x145d761` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x145d761` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x145d769` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 376 | `0x145d76b` | **CBRANCH** | `` | `(ram, 0x145d77d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x145d775` | **CALL** | `` | `(ram, 0x145dcdc, 8), (stack, 0xfffffffffffffff0, 4), (sta...` | Direct function call |
| 378 | `0x145d775` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x145d775` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x145d775` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x145d775` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x145d775` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x145d77d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x145d77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x145d77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x145d77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x145d77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x145d780` | **CALL** | `` | `(ram, 0x145a94c, 8)` | Direct function call |
| 389 | `0x145d780` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x145d780` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x145d780` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x145d780` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x145d780` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x145d787` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x145d78e` | **CALL** | `(unique, 0x100003d2, 4)` | `(ram, 0x145a62c, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 396 | `0x145d78e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x145d78e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x145d78e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x145d78e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x145d78e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x145d78e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x145d793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 403 | `0x145d798` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 404 | `0x145d79f` | **CALL** | `(unique, 0x100003d6, 4)` | `(ram, 0x145a62c, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 405 | `0x145d79f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x145d79f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x145d79f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x145d79f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x145d79f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x145d79f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x145d79f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x145d7a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x145d7a7` | **CALL** | `` | `(ram, 0x145dcdc, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 414 | `0x145d7a7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x145d7a7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x145d7a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x145d7a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x145d7a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x145d7af` | **BRANCH** | `` | `(ram, 0x145d830, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x145d7b1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 421 | `0x145d7b8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145ff2c, 8), (unique, 0x6600, 4)` | Direct function call |
| 422 | `0x145d7b8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x145d7b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x145d7b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x145d7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x145d7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x145d7c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 428 | `0x145d7c2` | **CBRANCH** | `` | `(ram, 0x145d80c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x145d7c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145dafc, 8)` | Direct function call |
| 430 | `0x145d7c7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x145d7c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x145d7c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x145d7c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x145d7c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x145d7d0` | **CALL** | `` | `(ram, 0x145dafc, 8), (register, 0x0, 4)` | Direct function call |
| 436 | `0x145d7d0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x145d7d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x145d7d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x145d7d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x145d7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x145d7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x145d7d7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 443 | `0x145d7d7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x145d7d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x145d7d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x145d7d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x145d7d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x145d7df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x145d7e1` | **CBRANCH** | `` | `(ram, 0x145d7f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x145d7eb` | **CALL** | `` | `(ram, 0x145dcdc, 8), (stack, 0xffffffffffffffec, 4), (sta...` | Direct function call |
| 451 | `0x145d7eb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x145d7eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x145d7eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x145d7eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x145d7eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x145d7f3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x145d7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x145d7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x145d7f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x145d7f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 461 | `0x145d7f6` | **CALL** | `(unique, 0x100003ce, 4)` | `(ram, 0x145dafc, 8)` | Direct function call |
| 462 | `0x145d7f6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x145d7f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x145d7f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x145d7f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x145d7f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x145d7f6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x145d7fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 469 | `0x145d802` | **CALL** | `` | `(ram, 0x145dcdc, 8), (stack, 0xfffffffffffffff0, 4), (uni...` | Direct function call |
| 470 | `0x145d802` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x145d802` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x145d802` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x145d802` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x145d802` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x145d80a` | **BRANCH** | `` | `(ram, 0x145d830, 1)` | Unconditional jump to target address |
| | | | | | |
| 476 | `0x145d80f` | **CALL** | `(unique, 0x100003c6, 4)` | `(ram, 0x145dafc, 8)` | Direct function call |
| 477 | `0x145d80f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x145d80f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x145d80f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x145d80f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x145d80f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x145d80f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x145d814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 484 | `0x145d819` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x145d820` | **CALL** | `(unique, 0x100003ca, 4)` | `(ram, 0x145a62c, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 486 | `0x145d820` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x145d820` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x145d820` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x145d820` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x145d820` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x145d820` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x145d820` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x145d825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 494 | `0x145d828` | **CALL** | `` | `(ram, 0x145dcdc, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 495 | `0x145d828` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x145d828` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x145d828` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x145d828` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x145d828` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x145d838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SDIV** | Signed integer division |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |