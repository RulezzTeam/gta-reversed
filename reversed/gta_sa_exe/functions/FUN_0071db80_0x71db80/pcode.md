# P-code Listing: `FUN_0071db80`

> **Function:** `FUN_0071db80` | **Entry:** `0x71db80` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071db30` | `0x71db30` | — | [method.md](../FUN_0071db30_0x71db30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71db8f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x71db92` | **CBRANCH** | `` | `(ram, 0x71dbcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x71dba0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x71dba3` | **CBRANCH** | `` | `(ram, 0x71dbcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x71dba5` | **INT2FLOAT** | `(unique, 0x1000010f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 5 | `0x71dbb1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x1000010f, 4)` | Floating-point less-than |
| | | | | | |
| 6 | `0x71dbb4` | **CBRANCH** | `` | `(ram, 0x71dbcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x71dbb6` | **INT2FLOAT** | `(unique, 0x10000118, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 8 | `0x71dbc5` | **CBRANCH** | `` | `(ram, 0x71dbcd, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 9 | `0x71dbc5` | **FLOAT_LESS** | `(unique, 0x1000011c, 1)` | `(stack, 0x8, 4), (unique, 0x10000118, 4)` | Floating-point less-than |
| | | | | | |
| 10 | `0x71dbc7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x71dbc7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x71dbcc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 13 | `0x71dbcc` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 14 | `0x71dbcc` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 15 | `0x71dbcc` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 16 | `0x71dbcc` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 17 | `0x71dbcc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 18 | `0x71dbcd` | **INT2FLOAT** | `(unique, 0x1000011f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 19 | `0x71dbdb` | **FLOAT_NEG** | `(unique, 0x1000002a, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 20 | `0x71dbdd` | **FLOAT_MULT** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000002a, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x71dbe5` | **FLOAT_NEG** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 22 | `0x71dbe7` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0x1000006e, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x71dbef` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000002e, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x71dbf9` | **FLOAT_SUB** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000011f, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x71dbfd` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000005a, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x71dc01` | **FLOAT_SUB** | `(unique, 0x10000042, 4)` | `(unique, 0x10000052, 4), (unique, 0x1000002e, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x71dc03` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x71dc07` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000046, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 29 | `0x71dc14` | **CBRANCH** | `` | `(ram, 0x71dbc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x71dc16` | **INT2FLOAT** | `(unique, 0x10000124, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 31 | `0x71dc20` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(unique, 0x10000124, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x71dc24` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x71dc28` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000012c, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x71dc2c` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x71dc30` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000134, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 36 | `0x71dc3b` | **CBRANCH** | `` | `(ram, 0x71dbc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x71dc62` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71db30, 8), (unique, 0x1000011f, 4), (const, 0x0,...` | Direct function call |
| 38 | `0x71dc62` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71dc62` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71dc62` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x71dc62` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x71dc6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x71dc6c` | **CBRANCH** | `` | `(ram, 0x71dc78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x71dc71` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x71dc77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 46 | `0x71dc77` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 47 | `0x71dc77` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x71dc81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71db30, 8), (const, 0x0, 4), (register, 0x4, 4), ...` | Direct function call |
| 49 | `0x71dc81` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x71dc81` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x71dc8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x71dc8e` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x71dc95` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 54 | `0x71dc95` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 55 | `0x71dc95` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |