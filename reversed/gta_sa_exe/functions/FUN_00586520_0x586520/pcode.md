# P-code Listing: `FUN_00586520`

> **Function:** `FUN_00586520` | **Entry:** `0x586520` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734940` | `0x734940` | — | [method.md](../FUN_00734940_0x734940/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00727420` | `0x727420` | — | [method.md](../FUN_00727420_0x727420/method.md) | No |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586527` | **COPY** | `(unique, 0x100000d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x586529` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x58652b` | **CBRANCH** | `` | `(ram, 0x586532, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x586530` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 4 | `0x586530` | **CBRANCH** | `` | `(ram, 0x586534, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x586532` | **COPY** | `(unique, 0x100000d5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x586534` | **MULTIEQUAL** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000d6, 1), (unique, 0x100000d5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x586538` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x58653a` | **CBRANCH** | `` | `(ram, 0x586640, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x586543` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 10 | `0x586543` | **CBRANCH** | `` | `(ram, 0x586640, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x58654b` | **CBRANCH** | `` | `(ram, 0x586640, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 12 | `0x58654b` | **BOOL_NEGATE** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000d4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 13 | `0x586554` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 14 | `0x586554` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 15 | `0x586557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 16 | `0x586557` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0xba8478, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x586557` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000db, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x58655e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x586561` | **CBRANCH** | `` | `(ram, 0x586640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x58656d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x58656d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x586570` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x586570` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x586570` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 25 | `0x586570` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x586574` | **CBRANCH** | `` | `(ram, 0x58657a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x586576` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x586578` | **BRANCH** | `` | `(ram, 0x586582, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x58657a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x58657f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 31 | `0x58657f` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x58657f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x586582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x586582` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x586584` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x586586` | **CBRANCH** | `` | `(ram, 0x586640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x58658d` | **CALL** | `(unique, 0x100000f7, 4)` | `(ram, 0x734940, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x58658d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58658d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58658d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x586595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x586597` | **CBRANCH** | `` | `(ram, 0x586640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x58659d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x5865a7` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x5865a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5865a7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x5865a7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5865a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5865a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5865c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 51 | `0x5865c5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5865c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5865e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 54 | `0x5865e3` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5865e3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5865e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x586601` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 58 | `0x586601` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x586601` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x586601` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x586601` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x58661f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 63 | `0x58661f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58661f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58661f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58661f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58661f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x586625` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x58662a` | **CALL** | `` | `(ram, 0x727420, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 70 | `0x58662a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58662a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x586638` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x5, 4), (unique, 0x100000df,...` | Direct function call |
| 73 | `0x586638` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x586638` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x586638` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0xc80468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x586640` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x586640` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x586643` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x586643` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 80 | `0x586643` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |