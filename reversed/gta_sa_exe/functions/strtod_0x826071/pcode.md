# P-code Listing: `_strtod`

> **Function:** `_strtod` | **Entry:** `0x826071` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isspace` | `0x822802` | — | [method.md](../isspace_0x822802/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `FUN_0082bf62` | `0x82bf62` | — | [method.md](../FUN_0082bf62_0x82bf62/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint * | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| byte | byte | — |
| char * | char | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82607c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x82607c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x826081` | **BRANCH** | `` | `(ram, 0x826087, 1)` | Unconditional jump to target address |
| 3 | `0x826081` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000cc, 4)` | Direct copy/assignment of a value |
| 4 | `0x826081` | **CAST** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x826083` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x826084` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x826087` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000bc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x826087` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x826087` | **MULTIEQUAL** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (ram, 0x8e39b0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x826088` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x826088` | **INDIRECT** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x82608d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x826090` | **CBRANCH** | `` | `(ram, 0x826083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x826095` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x100000d0, 4)` | Direct function call |
| 15 | `0x826095` | **INDIRECT** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x826095` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x826095` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000c0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x826095` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x826095` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x82609c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x8260a1` | **CALL** | `(unique, 0x100000d4, 4)` | `(ram, 0x82bf62, 8), (unique, 0x6600, 4), (register, 0x18,...` | Direct function call |
| 22 | `0x8260a1` | **INDIRECT** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x8260a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x8260ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x8260ae` | **CBRANCH** | `` | `(ram, 0x8260b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x8260b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x8260b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x8260b3` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x8260b5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100000d8, 4)` | Store value to memory address |
| 30 | `0x8260b5` | **INDIRECT** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8260b5` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x8260b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x8260b7` | **MULTIEQUAL** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (ram, 0x8e39b0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x8260b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x8260b9` | **INT_AND** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x240, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x8260be` | **CBRANCH** | `` | `(ram, 0x8260ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x8260c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x8260c2` | **COPY** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x8260c4` | **CBRANCH** | `` | `(ram, 0x8260fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x8260c6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0x4, 4)` | Store value to memory address |
| 41 | `0x8260c6` | **INDIRECT** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x8260c8` | **BRANCH** | `` | `(ram, 0x8260fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x8260ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x8260ca` | **INT_AND** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x81, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x8260cd` | **CBRANCH** | `` | `(ram, 0x8260ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x8260cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 47 | `0x8260cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x8260d8` | **CBRANCH** | `` | `(ram, 0x8260dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x8260d8` | **COPY** | `(unique, 0x100000c4, 8)` | `(ram, 0x8e39b0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x8260da` | **FLOAT_NEG** | `(unique, 0x1000009e, 8)` | `(ram, 0x8e39b0, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 51 | `0x8260dc` | **MULTIEQUAL** | `(unique, 0x10000096, 8)` | `(unique, 0x100000c4, 8), (unique, 0x1000009e, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x8260df` | **CALL** | `(unique, 0x100000e0, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 53 | `0x8260df` | **INDIRECT** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8260df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0x10000096, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8260df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x8260e7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x22, 4)` | Store value to memory address |
| 57 | `0x8260e7` | **INDIRECT** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x8260ed` | **BRANCH** | `` | `(ram, 0x8260fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x8260ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x8260ef` | **INT_AND** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x8260f2` | **CBRANCH** | `` | `(ram, 0x8260f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x8260f4` | **COPY** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x8260f6` | **BRANCH** | `` | `(ram, 0x8260dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x8260f8` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 65 | `0x8260f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x8260f8` | **CAST** | `(unique, 0x100000dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x8260fb` | **MULTIEQUAL** | `(unique, 0x10000067, 8)` | `(unique, 0x1000007f, 8), (unique, 0x1000007f, 8), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x8260fb` | **MULTIEQUAL** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8), (ram, 0x8e39b0, 8), (ram, 0x8e39b0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x8260fe` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 70 | `0x8260fe` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0x10000067, 8)` | Direct copy/assignment of a value |
| 71 | `0x8260fe` | **COPY** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8)` | Direct copy/assignment of a value |
| 72 | `0x8260fe` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0xaa00, 8)` | Direct copy/assignment of a value |
| 73 | `0x8260fe` | **COPY** | `(ram, 0x8e39b0, 8)` | `(ram, 0x8e39b0, 8)` | Direct copy/assignment of a value |
| 74 | `0x8260fe` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |