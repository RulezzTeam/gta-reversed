# P-code Listing: `FUN_0053cc70`

> **Function:** `FUN_0053cc70` | **Entry:** `0x53cc70` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53cc74` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1 | `0x53cc7f` | **CBRANCH** | `` | `(ram, 0x53cc99, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53cc85` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 3 | `0x53cc90` | **CBRANCH** | `` | `(ram, 0x53cc99, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x53cc92` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 5 | `0x53cc98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 6 | `0x53cc9d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 7 | `0x53ccac` | **CBRANCH** | `` | `(ram, 0x53ccb0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53ccac` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x53ccae` | **FLOAT_NEG** | `(unique, 0x10000020, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 10 | `0x53ccb0` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x53ccb4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x53ccc3` | **CBRANCH** | `` | `(ram, 0x53ccc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x53ccc3` | **COPY** | `(unique, 0x100000b0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x53ccc5` | **FLOAT_NEG** | `(unique, 0x10000040, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 15 | `0x53ccc7` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000040, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x53ccc9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001c, 4), (unique, 0x1000003c, 4)` | Floating-point less-than |
| | | | | | |
| 17 | `0x53cce8` | **CBRANCH** | `` | `(ram, 0x53cd53, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x53ccea` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19 | `0x53ccef` | **CBRANCH** | `` | `(ram, 0x53cd22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x53ccf1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x53ccf4` | **CBRANCH** | `` | `(ram, 0x53cd09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x53ccf6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 23 | `0x53ccfa` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 24 | `0x53ccfa` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 25 | `0x53ccfe` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 26 | `0x53cd00` | **CALLOTHER** | `(unique, 0x100000fa, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 27 | `0x53cd00` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000fa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x53cd02` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 29 | `0x53cd02` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x53cd08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 31 | `0x53cd09` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 32 | `0x53cd0f` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 33 | `0x53cd0f` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 34 | `0x53cd13` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 35 | `0x53cd13` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x53cd17` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 37 | `0x53cd19` | **CALLOTHER** | `(unique, 0x100000f0, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 38 | `0x53cd19` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000f0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x53cd1b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 40 | `0x53cd1b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 41 | `0x53cd21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 42 | `0x53cd22` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x53cd25` | **CBRANCH** | `` | `(ram, 0x53cd40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x53cd27` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 45 | `0x53cd2d` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 46 | `0x53cd2d` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 47 | `0x53cd31` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 48 | `0x53cd31` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x53cd35` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 50 | `0x53cd37` | **CALLOTHER** | `(unique, 0x100000e6, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 51 | `0x53cd37` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000e6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x53cd39` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4096cbe4, 4)` | P-code operation |
| 53 | `0x53cd39` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 54 | `0x53cd3f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 55 | `0x53cd40` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 56 | `0x53cd44` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 57 | `0x53cd44` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 58 | `0x53cd48` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 59 | `0x53cd4a` | **CALLOTHER** | `(unique, 0x100000dc, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 60 | `0x53cd4a` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000dc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x53cd4c` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x4096cbe4, 4)` | P-code operation |
| 62 | `0x53cd4c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x53cd52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 64 | `0x53cd53` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 65 | `0x53cd58` | **CBRANCH** | `` | `(ram, 0x53cd85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x53cd5a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x53cd5d` | **CBRANCH** | `` | `(ram, 0x53cd6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x53cd5f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 69 | `0x53cd63` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 70 | `0x53cd63` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 71 | `0x53cd67` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 72 | `0x53cd69` | **CALLOTHER** | `(unique, 0x100000d2, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 73 | `0x53cd69` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 74 | `0x53cd69` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000d2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x53cd6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 76 | `0x53cd6c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 77 | `0x53cd72` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 78 | `0x53cd72` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 79 | `0x53cd76` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 80 | `0x53cd76` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x53cd7a` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 82 | `0x53cd7c` | **CALLOTHER** | `(unique, 0x100000c8, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 83 | `0x53cd7c` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x53cd7e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 85 | `0x53cd7e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x53cd84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 87 | `0x53cd85` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 88 | `0x53cd88` | **CBRANCH** | `` | `(ram, 0x53cda3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x53cd8a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 90 | `0x53cd90` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 91 | `0x53cd90` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 92 | `0x53cd94` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 93 | `0x53cd94` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x53cd98` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 95 | `0x53cd9a` | **CALLOTHER** | `(unique, 0x100000be, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 96 | `0x53cd9a` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x53cd9c` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 98 | `0x53cd9c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x53cda2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 100 | `0x53cda3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 101 | `0x53cda7` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 102 | `0x53cda7` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 103 | `0x53cdab` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 104 | `0x53cdad` | **CALLOTHER** | `(unique, 0x100000b4, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 105 | `0x53cdad` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000b4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x53cdaf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 107 | `0x53cdaf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 108 | `0x53cdb5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |