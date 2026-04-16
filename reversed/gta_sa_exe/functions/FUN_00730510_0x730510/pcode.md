# P-code Listing: `FUN_00730510`

> **Function:** `FUN_00730510` | **Entry:** `0x730510` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072ff60` | `0x72ff60` | — | [method.md](../FUN_0072ff60_0x72ff60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73051b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 1 | `0x73051b` | **CBRANCH** | `` | `(ram, 0x73051f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x73051d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x73051f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x730523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x73052b` | **CBRANCH** | `` | `(ram, 0x73056f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x730533` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x73053a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (ram, 0xc87c60, 4)` | Signed integer less-than (<) |
| 8 | `0x73053a` | **CBRANCH** | `` | `(ram, 0x73056f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x73053c` | **INT2FLOAT** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 10 | `0x730540` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc87c8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x730550` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x730550` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x730550` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x730550` | **INT2FLOAT** | `(unique, 0x1000002e, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 15 | `0x730550` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x730553` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000002e, 4), (unique, 0x10000026, 4)` | Floating-point equality comparison |
| | | | | | |
| 17 | `0x73055c` | **CBRANCH** | `` | `(ram, 0x730567, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x73055e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 19 | `0x73055e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x730560` | **CBRANCH** | `` | `(ram, 0x730567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x730562` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x730562` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 23 | `0x730562` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x730565` | **CBRANCH** | `` | `(ram, 0x730592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x730567` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x730568` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x73056d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (ram, 0xc87c60, 4)` | Signed integer less-than (<) |
| 28 | `0x73056d` | **CBRANCH** | `` | `(ram, 0x730550, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x73057c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72ff60, 8), (stack, 0x10, 4), (stack, 0x4, 4), (s...` | Direct function call |
| 30 | `0x73057c` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x73057c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x730581` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x730581` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x730581` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x730581` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x730587` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x0, 4)` | Store value to memory address |
| 37 | `0x730587` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x730587` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x730589` | **CBRANCH** | `` | `(ram, 0x7305bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x73058e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x730591` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x730591` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 43 | `0x730591` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x730592` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x730595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xff378398, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x73059d` | **CBRANCH** | `` | `(ram, 0x73056f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x73059f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x73059f` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xc87c7c, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x73059f` | **INT_MULT** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 50 | `0x73059f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4), (unique, 0x100000b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7305a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x7305a4` | **CBRANCH** | `` | `(ram, 0x7305b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7305a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7305a6` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xc87c78, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x7305a6` | **INT_MULT** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 56 | `0x7305a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4), (unique, 0x100000bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7305a9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 58 | `0x7305aa` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 59 | `0x7305ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 60 | `0x7305ab` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7305ab` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7305ab` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xc87c78, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x7305ab` | **INT_MULT** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 64 | `0x7305ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4), (unique, 0x100000c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7305ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 66 | `0x7305ae` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7305ae` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7305ae` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xc87c7c, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7305ae` | **INT_MULT** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 70 | `0x7305ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000cb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7305b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7305b1` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xc87c80, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x7305b1` | **INT_MULT** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 74 | `0x7305b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000d3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7305b4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 76 | `0x7305b4` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 77 | `0x7305b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 78 | `0x7305b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7305b7` | **BRANCH** | `` | `(ram, 0x730581, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x7305b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7305bb` | **BRANCH** | `` | `(ram, 0x730581, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x7305c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x7305d4` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 84 | `0x7305d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7305d4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 86 | `0x7305d4` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7305d4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7305d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7305db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x7305db` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 91 | `0x7305db` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |