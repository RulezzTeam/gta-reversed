_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00413100`

> **Function:** `FUN_00413100` | **Entry:** `0x413100` | **Total ops:** 659

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00411ec0` | `0x411ec0` | — | [method.md](../FUN_00411ec0_0x411ec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41310a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x413114` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x413119` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x41311c` | **CBRANCH** | `` | `(ram, 0x413202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x413122` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x413122` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x413125` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x413125` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x41312a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 9 | `0x41312d` | **CBRANCH** | `` | `(ram, 0x413202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x413133` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x413133` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x413136` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x413136` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x41313b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x41313e` | **CBRANCH** | `` | `(ram, 0x413202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x413144` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x413146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x413146` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 19 | `0x413146` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x41314e` | **CBRANCH** | `` | `(ram, 0x413202, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x413154` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x413154` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x413157` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x413157` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 25 | `0x413157` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x41315f` | **CBRANCH** | `` | `(ram, 0x413202, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x413165` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x413165` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x413168` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x413168` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 31 | `0x413168` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x413170` | **CBRANCH** | `` | `(ram, 0x413202, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x413178` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x413178` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x41317b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 36 | `0x41317b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x413182` | **CBRANCH** | `` | `(ram, 0x4131c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x413184` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x413184` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x413187` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x413187` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 42 | `0x413187` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x41318f` | **CBRANCH** | `` | `(ram, 0x4131c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x413191` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x413191` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x413194` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x413194` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 48 | `0x413194` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x41319c` | **CBRANCH** | `` | `(ram, 0x4131c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x41319e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x41319e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x4131a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4131a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4131a6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x4131a9` | **CBRANCH** | `` | `(ram, 0x4131c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4131ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4131ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4131ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4131ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4131b3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x4131b6` | **CBRANCH** | `` | `(ram, 0x4131c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4131b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4131b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4131bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4131bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4131c0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x4131c3` | **CBRANCH** | `` | `(ram, 0x4131cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4131c5` | **INT_ADD** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x4131cb` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x4131d2` | **CALL** | `` | `(ram, 0x411ec0, 8), (stack, 0x8, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 71 | `0x4131d2` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4131d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000cb8, 4), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x4131d9` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4131d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4131d9` | **CAST** | `(unique, 0x10000cb8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4131dc` | **INT_ADD** | `(unique, 0x10000cc0, 4)` | `(unique, 0x10000cbc, 4), (const, 0x21, 4)` | Integer addition |
| 77 | `0x4131dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x4131dc` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4131dc` | **CAST** | `(unique, 0x10000cbc, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 80 | `0x4131dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4131df` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x4131e2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000cc4, 4)` | Load value from memory address |
| 83 | `0x4131e2` | **CAST** | `(unique, 0x10000cc4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4131e8` | **INT_ADD** | `(unique, 0x10000ccc, 4)` | `(unique, 0x10000cc8, 4), (const, 0x23, 4)` | Integer addition |
| 85 | `0x4131e8` | **CAST** | `(unique, 0x10000cc8, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 86 | `0x4131e8` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000ccc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4131eb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 88 | `0x4131eb` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x4131ee` | **INT_ADD** | `(unique, 0x10000cd4, 4)` | `(unique, 0x10000cd0, 4), (const, 0x1a, 4)` | Integer addition |
| 90 | `0x4131ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4131ee` | **CAST** | `(unique, 0x10000cd0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 92 | `0x4131ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4131f5` | **INT_ADD** | `(unique, 0x10000cdc, 4)` | `(unique, 0x10000cd8, 4), (const, 0x25, 4)` | Integer addition |
| 94 | `0x4131f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 95 | `0x4131f5` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4131f5` | **CAST** | `(unique, 0x10000cd8, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 97 | `0x4131f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4131f9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x4131f9` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x4131fb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x413201` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x413201` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x413202` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x413205` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 105 | `0x413205` | **FLOAT_SUB** | `(unique, 0x10000371, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x413207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x413209` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x413209` | **FLOAT_SUB** | `(unique, 0x100003a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 109 | `0x413209` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x41320e` | **FLOAT_MULT** | `(unique, 0x1000037d, 4)` | `(unique, 0x100003a1, 4), (unique, 0x10000371, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x413210` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000037d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x41321b` | **CBRANCH** | `` | `(ram, 0x4132fa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x413223` | **FLOAT_SUB** | `(unique, 0x10000391, 4)` | `(unique, 0x10000371, 4), (unique, 0x100003a1, 4)` | Floating-point subtraction |
| | | | | | |
| 114 | `0x413225` | **FLOAT_DIV** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000371, 4), (unique, 0x10000391, 4)` | Floating-point division |
| | | | | | |
| 115 | `0x41322f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x41322f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x413232` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x413232` | **FLOAT_SUB** | `(unique, 0x100003c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 119 | `0x413232` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x413235` | **FLOAT_MULT** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003c9, 4), (unique, 0x1000038d, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x413239` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x413239` | **FLOAT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003cd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 123 | `0x413239` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x413240` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x413240` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x413243` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x413243` | **FLOAT_SUB** | `(unique, 0x100003e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 128 | `0x413243` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x413246` | **FLOAT_MULT** | `(unique, 0x100003e9, 4)` | `(unique, 0x100003e5, 4), (unique, 0x1000038d, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x41324a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x41324a` | **FLOAT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 132 | `0x41324a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x413255` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x413255` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x41325a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100003d1, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x41325d` | **CBRANCH** | `` | `(ram, 0x4132fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x413267` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x413267` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d1, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 139 | `0x413267` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x41326f` | **CBRANCH** | `` | `(ram, 0x4132fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x413279` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x413279` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x41327e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100003ed, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x413281` | **CBRANCH** | `` | `(ram, 0x4132fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x413287` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x413287` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003ed, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 147 | `0x413287` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x41328f` | **CBRANCH** | `` | `(ram, 0x4132fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x413295` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000038d, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x4132a0` | **CBRANCH** | `` | `(ram, 0x4132fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4132a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x4132d4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4132ec` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x4132f4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x4132f8` | **BRANCH** | `` | `(ram, 0x41330a, 1)` | Unconditional jump to target address |
| 156 | `0x4132f8` | **COPY** | `(unique, 0x10000bf0, 4)` | `(unique, 0x100003ed, 4)` | Direct copy/assignment of a value |
| 157 | `0x4132f8` | **COPY** | `(unique, 0x10000c3c, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x4132fe` | **COPY** | `(unique, 0x10000079, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x41330a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 160 | `0x41330a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x41330a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000bf0, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x41330a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000c3c, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x41330a` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(unique, 0x1000038d, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x41330a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x41330a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x41330a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x41330c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x41330c` | **FLOAT_SUB** | `(unique, 0x10000431, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 169 | `0x41330c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x41330f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x41330f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x413312` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x413312` | **FLOAT_SUB** | `(unique, 0x10000461, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 174 | `0x413312` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x413317` | **FLOAT_MULT** | `(unique, 0x1000043d, 4)` | `(unique, 0x10000461, 4), (unique, 0x10000431, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x413319` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000043d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 177 | `0x413324` | **CBRANCH** | `` | `(ram, 0x413400, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x41332c` | **FLOAT_SUB** | `(unique, 0x10000451, 4)` | `(unique, 0x10000431, 4), (unique, 0x10000461, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x41332e` | **FLOAT_DIV** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000431, 4), (unique, 0x10000451, 4)` | Floating-point division |
| | | | | | |
| 180 | `0x413338` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x413338` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x41333b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x41333b` | **FLOAT_SUB** | `(unique, 0x10000485, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 184 | `0x41333b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x41333e` | **FLOAT_MULT** | `(unique, 0x10000489, 4)` | `(unique, 0x10000485, 4), (unique, 0x1000044d, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x413342` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x413342` | **FLOAT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 188 | `0x413342` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x413349` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x413349` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x41334c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x41334c` | **FLOAT_SUB** | `(unique, 0x100004a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 193 | `0x41334c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x41334f` | **FLOAT_MULT** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (unique, 0x1000044d, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x413353` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x413353` | **FLOAT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x100004a5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 197 | `0x413353` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x41335e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x41335e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x413363` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000048d, 4)` | Floating-point less-than |
| | | | | | |
| 201 | `0x413366` | **CBRANCH** | `` | `(ram, 0x413404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 202 | `0x413366` | **COPY** | `(unique, 0x10000bd8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 203 | `0x413366` | **COPY** | `(unique, 0x10000c24, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 204 | `0x413366` | **COPY** | `(unique, 0x10000c40, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x413370` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x413370` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000048d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 207 | `0x413370` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x413378` | **CBRANCH** | `` | `(ram, 0x413404, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x413378` | **COPY** | `(unique, 0x10000bdc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 210 | `0x413378` | **COPY** | `(unique, 0x10000c28, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 211 | `0x413378` | **COPY** | `(unique, 0x10000c44, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x413382` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x413382` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x413387` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100004a9, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x41338a` | **CBRANCH** | `` | `(ram, 0x413404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 216 | `0x41338a` | **COPY** | `(unique, 0x10000be0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 217 | `0x41338a` | **COPY** | `(unique, 0x10000c2c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 218 | `0x41338a` | **COPY** | `(unique, 0x10000c48, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x413390` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x413390` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004a9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 221 | `0x413390` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x413398` | **CBRANCH** | `` | `(ram, 0x413404, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x413398` | **COPY** | `(unique, 0x10000be4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 224 | `0x413398` | **COPY** | `(unique, 0x10000c30, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 225 | `0x413398` | **COPY** | `(unique, 0x10000c4c, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x41339e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000044d, 4), (unique, 0x1000009d, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x4133a5` | **CBRANCH** | `` | `(ram, 0x413404, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x4133a5` | **COPY** | `(unique, 0x10000be8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 229 | `0x4133a5` | **COPY** | `(unique, 0x10000c34, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 230 | `0x4133a5` | **COPY** | `(unique, 0x10000c50, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x4133a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x4133a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x4133da` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x4133f2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x4133fa` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x4133fe` | **BRANCH** | `` | `(ram, 0x413404, 1)` | Unconditional jump to target address |
| 237 | `0x4133fe` | **COPY** | `(unique, 0x10000bec, 4)` | `(unique, 0x100004a9, 4)` | Direct copy/assignment of a value |
| 238 | `0x4133fe` | **COPY** | `(unique, 0x10000c38, 4)` | `(unique, 0x1000048d, 4)` | Direct copy/assignment of a value |
| 239 | `0x4133fe` | **COPY** | `(unique, 0x10000c54, 4)` | `(unique, 0x1000044d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x413404` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x413404` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x413404` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000bd8, 4), (unique, 0x10000bdc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x413404` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000c24, 4), (unique, 0x10000c28, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x413404` | **MULTIEQUAL** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000c40, 4), (unique, 0x10000c44, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x413404` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x413404` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x413404` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x413404` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x413407` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x413407` | **FLOAT_SUB** | `(unique, 0x100004e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 251 | `0x413407` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x41340a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x41340a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x41340d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x41340d` | **FLOAT_SUB** | `(unique, 0x10000515, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 256 | `0x41340d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x413412` | **FLOAT_MULT** | `(unique, 0x100004f1, 4)` | `(unique, 0x10000515, 4), (unique, 0x100004e5, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x413414` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004f1, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 259 | `0x41341f` | **CBRANCH** | `` | `(ram, 0x4134f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x413427` | **FLOAT_SUB** | `(unique, 0x10000505, 4)` | `(unique, 0x100004e5, 4), (unique, 0x10000515, 4)` | Floating-point subtraction |
| | | | | | |
| 261 | `0x413429` | **FLOAT_DIV** | `(unique, 0x10000501, 4)` | `(unique, 0x100004e5, 4), (unique, 0x10000505, 4)` | Floating-point division |
| | | | | | |
| 262 | `0x413433` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x413433` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x413436` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 265 | `0x413436` | **FLOAT_SUB** | `(unique, 0x10000539, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x413438` | **FLOAT_MULT** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000539, 4), (unique, 0x10000501, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x41343c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 268 | `0x41343c` | **FLOAT_ADD** | `(unique, 0x10000541, 4)` | `(unique, 0x1000053d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 269 | `0x413442` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x413442` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x413445` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x413445` | **FLOAT_SUB** | `(unique, 0x10000555, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 273 | `0x413445` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x413448` | **FLOAT_MULT** | `(unique, 0x10000559, 4)` | `(unique, 0x10000555, 4), (unique, 0x10000501, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x41344c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x41344c` | **FLOAT_ADD** | `(unique, 0x1000055d, 4)` | `(unique, 0x10000559, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 277 | `0x41344c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x413457` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x41345b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000541, 4)` | Floating-point less-than |
| | | | | | |
| 280 | `0x41345e` | **CBRANCH** | `` | `(ram, 0x4134fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 281 | `0x41345e` | **COPY** | `(unique, 0x10000b90, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 282 | `0x41345e` | **COPY** | `(unique, 0x10000bc0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 283 | `0x41345e` | **COPY** | `(unique, 0x10000c58, 4)` | `(unique, 0x100000dd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x413468` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x413468` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000541, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 286 | `0x413468` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x413470` | **CBRANCH** | `` | `(ram, 0x4134fc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x413470` | **COPY** | `(unique, 0x10000b94, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 289 | `0x413470` | **COPY** | `(unique, 0x10000bc4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 290 | `0x413470` | **COPY** | `(unique, 0x10000c5c, 4)` | `(unique, 0x100000dd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x41347a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x41347a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x41347f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000055d, 4)` | Floating-point less-than |
| | | | | | |
| 294 | `0x413482` | **CBRANCH** | `` | `(ram, 0x4134fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 295 | `0x413482` | **COPY** | `(unique, 0x10000b98, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 296 | `0x413482` | **COPY** | `(unique, 0x10000bc8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 297 | `0x413482` | **COPY** | `(unique, 0x10000c60, 4)` | `(unique, 0x100000dd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x413488` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x413488` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000055d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 300 | `0x413488` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x413490` | **CBRANCH** | `` | `(ram, 0x4134fc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x413490` | **COPY** | `(unique, 0x10000b9c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 303 | `0x413490` | **COPY** | `(unique, 0x10000bcc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 304 | `0x413490` | **COPY** | `(unique, 0x10000c64, 4)` | `(unique, 0x100000dd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x413496` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000501, 4), (unique, 0x100000dd, 4)` | Floating-point less-than |
| | | | | | |
| 306 | `0x41349d` | **CBRANCH** | `` | `(ram, 0x4134fc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x41349d` | **COPY** | `(unique, 0x10000ba0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 308 | `0x41349d` | **COPY** | `(unique, 0x10000bd0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 309 | `0x41349d` | **COPY** | `(unique, 0x10000c68, 4)` | `(unique, 0x100000dd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x4134a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x4134a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x4134d2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x4134ea` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x4134f2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x4134f6` | **BRANCH** | `` | `(ram, 0x4134fc, 1)` | Unconditional jump to target address |
| 316 | `0x4134f6` | **COPY** | `(unique, 0x10000ba4, 4)` | `(unique, 0x10000541, 4)` | Direct copy/assignment of a value |
| 317 | `0x4134f6` | **COPY** | `(unique, 0x10000bd4, 4)` | `(unique, 0x1000055d, 4)` | Direct copy/assignment of a value |
| 318 | `0x4134f6` | **COPY** | `(unique, 0x10000c6c, 4)` | `(unique, 0x10000501, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x4134fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x4134fc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000b90, 4), (unique, 0x10000b94, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4134fc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000bc0, 4), (unique, 0x10000bc4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4134fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4134fc` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(unique, 0x10000c58, 4), (unique, 0x10000c5c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4134fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4134fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x4134fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x4134fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x4134ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x4134ff` | **FLOAT_SUB** | `(unique, 0x10000599, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 330 | `0x4134ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x413502` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x413502` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x413505` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x413505` | **FLOAT_SUB** | `(unique, 0x100005c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 335 | `0x413505` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x41350a` | **FLOAT_MULT** | `(unique, 0x100005a5, 4)` | `(unique, 0x100005c9, 4), (unique, 0x10000599, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x41350c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005a5, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 338 | `0x413517` | **CBRANCH** | `` | `(ram, 0x4135f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x41351f` | **FLOAT_SUB** | `(unique, 0x100005b9, 4)` | `(unique, 0x10000599, 4), (unique, 0x100005c9, 4)` | Floating-point subtraction |
| | | | | | |
| 340 | `0x413521` | **FLOAT_DIV** | `(unique, 0x100005b5, 4)` | `(unique, 0x10000599, 4), (unique, 0x100005b9, 4)` | Floating-point division |
| | | | | | |
| 341 | `0x41352b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x41352b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x41352e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 344 | `0x41352e` | **FLOAT_SUB** | `(unique, 0x100005ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 345 | `0x413530` | **FLOAT_MULT** | `(unique, 0x100005f1, 4)` | `(unique, 0x100005ed, 4), (unique, 0x100005b5, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x413534` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 347 | `0x413534` | **FLOAT_ADD** | `(unique, 0x100005f5, 4)` | `(unique, 0x100005f1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x41353a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x41353a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x41353d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x41353d` | **FLOAT_SUB** | `(unique, 0x10000609, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 352 | `0x41353d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x413540` | **FLOAT_MULT** | `(unique, 0x1000060d, 4)` | `(unique, 0x10000609, 4), (unique, 0x100005b5, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x413544` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x413544` | **FLOAT_ADD** | `(unique, 0x10000611, 4)` | `(unique, 0x1000060d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 356 | `0x413544` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x41354f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x413553` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100005f5, 4)` | Floating-point less-than |
| | | | | | |
| 359 | `0x413556` | **CBRANCH** | `` | `(ram, 0x4135f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 360 | `0x413556` | **COPY** | `(unique, 0x10000b78, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 361 | `0x413556` | **COPY** | `(unique, 0x10000ba8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 362 | `0x413556` | **COPY** | `(unique, 0x10000c70, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x413560` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x413560` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005f5, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 365 | `0x413560` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x413568` | **CBRANCH** | `` | `(ram, 0x4135f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 367 | `0x413568` | **COPY** | `(unique, 0x10000b7c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 368 | `0x413568` | **COPY** | `(unique, 0x10000bac, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 369 | `0x413568` | **COPY** | `(unique, 0x10000c74, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x413572` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x413572` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x413577` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000611, 4)` | Floating-point less-than |
| | | | | | |
| 373 | `0x41357a` | **CBRANCH** | `` | `(ram, 0x4135f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 374 | `0x41357a` | **COPY** | `(unique, 0x10000b80, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 375 | `0x41357a` | **COPY** | `(unique, 0x10000bb0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 376 | `0x41357a` | **COPY** | `(unique, 0x10000c78, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x413580` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x413580` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000611, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 379 | `0x413580` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x413588` | **CBRANCH** | `` | `(ram, 0x4135f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 381 | `0x413588` | **COPY** | `(unique, 0x10000b84, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 382 | `0x413588` | **COPY** | `(unique, 0x10000bb4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 383 | `0x413588` | **COPY** | `(unique, 0x10000c7c, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x41358e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005b5, 4), (unique, 0x10000141, 4)` | Floating-point less-than |
| | | | | | |
| 385 | `0x413595` | **CBRANCH** | `` | `(ram, 0x4135f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x413595` | **COPY** | `(unique, 0x10000b88, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 387 | `0x413595` | **COPY** | `(unique, 0x10000bb8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 388 | `0x413595` | **COPY** | `(unique, 0x10000c80, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x41359d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x41359d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x4135ca` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x4135e2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x4135ea` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x4135ee` | **BRANCH** | `` | `(ram, 0x4135f4, 1)` | Unconditional jump to target address |
| 395 | `0x4135ee` | **COPY** | `(unique, 0x10000b8c, 4)` | `(unique, 0x100005f5, 4)` | Direct copy/assignment of a value |
| 396 | `0x4135ee` | **COPY** | `(unique, 0x10000bbc, 4)` | `(unique, 0x10000611, 4)` | Direct copy/assignment of a value |
| 397 | `0x4135ee` | **COPY** | `(unique, 0x10000c84, 4)` | `(unique, 0x100005b5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x4135f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x4135f4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000b78, 4), (unique, 0x10000b7c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4135f4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000ba8, 4), (unique, 0x10000bac, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4135f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4135f4` | **MULTIEQUAL** | `(unique, 0x100001a5, 4)` | `(unique, 0x10000c70, 4), (unique, 0x10000c74, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4135f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4135f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4135f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4135f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x4135f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x4135f7` | **FLOAT_SUB** | `(unique, 0x1000064d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 409 | `0x4135f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x4135fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x4135fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x4135fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x4135fd` | **FLOAT_SUB** | `(unique, 0x1000067d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 414 | `0x4135fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x413602` | **FLOAT_MULT** | `(unique, 0x10000659, 4)` | `(unique, 0x1000067d, 4), (unique, 0x1000064d, 4)` | Floating-point multiplication |
| | | | | | |
| 416 | `0x413604` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000659, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 417 | `0x41360f` | **CBRANCH** | `` | `(ram, 0x4136e8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x413617` | **FLOAT_SUB** | `(unique, 0x1000066d, 4)` | `(unique, 0x1000064d, 4), (unique, 0x1000067d, 4)` | Floating-point subtraction |
| | | | | | |
| 419 | `0x413619` | **FLOAT_DIV** | `(unique, 0x10000669, 4)` | `(unique, 0x1000064d, 4), (unique, 0x1000066d, 4)` | Floating-point division |
| | | | | | |
| 420 | `0x413623` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x413623` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x413626` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 423 | `0x413626` | **FLOAT_SUB** | `(unique, 0x100006a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 424 | `0x413628` | **FLOAT_MULT** | `(unique, 0x100006a5, 4)` | `(unique, 0x100006a1, 4), (unique, 0x10000669, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x41362c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 426 | `0x41362c` | **FLOAT_ADD** | `(unique, 0x100006a9, 4)` | `(unique, 0x100006a5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 427 | `0x413632` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x413632` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x413635` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x413635` | **FLOAT_SUB** | `(unique, 0x100006bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 431 | `0x413635` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x413638` | **FLOAT_MULT** | `(unique, 0x100006c1, 4)` | `(unique, 0x100006bd, 4), (unique, 0x10000669, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x41363c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x41363c` | **FLOAT_ADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x100006c1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 435 | `0x41363c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x413647` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x41364b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100006a9, 4)` | Floating-point less-than |
| | | | | | |
| 438 | `0x41364e` | **CBRANCH** | `` | `(ram, 0x4136ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 439 | `0x41364e` | **COPY** | `(unique, 0x10000b60, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 440 | `0x41364e` | **COPY** | `(unique, 0x10000c0c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 441 | `0x41364e` | **COPY** | `(unique, 0x10000c88, 4)` | `(unique, 0x100001a5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x413658` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x413658` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100006a9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 444 | `0x413658` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x413660` | **CBRANCH** | `` | `(ram, 0x4136ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 446 | `0x413660` | **COPY** | `(unique, 0x10000b64, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 447 | `0x413660` | **COPY** | `(unique, 0x10000c10, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 448 | `0x413660` | **COPY** | `(unique, 0x10000c8c, 4)` | `(unique, 0x100001a5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x41366a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x41366a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x41366f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100006c5, 4)` | Floating-point less-than |
| | | | | | |
| 452 | `0x413672` | **CBRANCH** | `` | `(ram, 0x4136ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 453 | `0x413672` | **COPY** | `(unique, 0x10000b68, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 454 | `0x413672` | **COPY** | `(unique, 0x10000c14, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 455 | `0x413672` | **COPY** | `(unique, 0x10000c90, 4)` | `(unique, 0x100001a5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x413678` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x413678` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100006c5, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 458 | `0x413678` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x413680` | **CBRANCH** | `` | `(ram, 0x4136ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 460 | `0x413680` | **COPY** | `(unique, 0x10000b6c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 461 | `0x413680` | **COPY** | `(unique, 0x10000c18, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 462 | `0x413680` | **COPY** | `(unique, 0x10000c94, 4)` | `(unique, 0x100001a5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x413686` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000669, 4), (unique, 0x100001a5, 4)` | Floating-point less-than |
| | | | | | |
| 464 | `0x41368d` | **CBRANCH** | `` | `(ram, 0x4136ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 465 | `0x41368d` | **COPY** | `(unique, 0x10000b70, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 466 | `0x41368d` | **COPY** | `(unique, 0x10000c1c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 467 | `0x41368d` | **COPY** | `(unique, 0x10000c98, 4)` | `(unique, 0x100001a5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x4136a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x4136a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x4136c2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x4136da` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x4136e2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x4136e6` | **BRANCH** | `` | `(ram, 0x4136ec, 1)` | Unconditional jump to target address |
| 474 | `0x4136e6` | **COPY** | `(unique, 0x10000b74, 4)` | `(unique, 0x100006a9, 4)` | Direct copy/assignment of a value |
| 475 | `0x4136e6` | **COPY** | `(unique, 0x10000c20, 4)` | `(unique, 0x100006c5, 4)` | Direct copy/assignment of a value |
| 476 | `0x4136e6` | **COPY** | `(unique, 0x10000c9c, 4)` | `(unique, 0x10000669, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x4136ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x4136ec` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000b60, 4), (unique, 0x10000b64, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4136ec` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4136ec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000c0c, 4), (unique, 0x10000c10, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4136ec` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(unique, 0x10000c88, 4), (unique, 0x10000c8c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4136ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4136ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4136ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4136ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x4136ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x4136ef` | **FLOAT_SUB** | `(unique, 0x10000701, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 488 | `0x4136ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x4136f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x4136f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x4136f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x4136f5` | **FLOAT_SUB** | `(unique, 0x10000731, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 493 | `0x4136f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x4136fa` | **FLOAT_MULT** | `(unique, 0x1000070d, 4)` | `(unique, 0x10000731, 4), (unique, 0x10000701, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x4136fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000070d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 496 | `0x413707` | **CBRANCH** | `` | `(ram, 0x4137e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x41370f` | **FLOAT_SUB** | `(unique, 0x10000721, 4)` | `(unique, 0x10000701, 4), (unique, 0x10000731, 4)` | Floating-point subtraction |
| | | | | | |
| 498 | `0x413711` | **FLOAT_DIV** | `(unique, 0x1000071d, 4)` | `(unique, 0x10000701, 4), (unique, 0x10000721, 4)` | Floating-point division |
| | | | | | |
| 499 | `0x41371b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x41371b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x41371e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 502 | `0x41371e` | **FLOAT_SUB** | `(unique, 0x10000755, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 503 | `0x413720` | **FLOAT_MULT** | `(unique, 0x10000759, 4)` | `(unique, 0x10000755, 4), (unique, 0x1000071d, 4)` | Floating-point multiplication |
| | | | | | |
| 504 | `0x413724` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 505 | `0x413724` | **FLOAT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x10000759, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 506 | `0x41372a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x41372a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x41372d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x41372d` | **FLOAT_SUB** | `(unique, 0x10000771, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 510 | `0x41372d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x413730` | **FLOAT_MULT** | `(unique, 0x10000775, 4)` | `(unique, 0x10000771, 4), (unique, 0x1000071d, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x413734` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x413734` | **FLOAT_ADD** | `(unique, 0x10000779, 4)` | `(unique, 0x10000775, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 514 | `0x413734` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x41373f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 516 | `0x413743` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000075d, 4)` | Floating-point less-than |
| | | | | | |
| 517 | `0x413746` | **CBRANCH** | `` | `(ram, 0x4137e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 518 | `0x413746` | **COPY** | `(unique, 0x10000b48, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 519 | `0x413746` | **COPY** | `(unique, 0x10000bf4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 520 | `0x413746` | **COPY** | `(unique, 0x10000ca0, 4)` | `(unique, 0x10000209, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x413750` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x413750` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000075d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 523 | `0x413750` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x413758` | **CBRANCH** | `` | `(ram, 0x4137e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 525 | `0x413758` | **COPY** | `(unique, 0x10000b4c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 526 | `0x413758` | **COPY** | `(unique, 0x10000bf8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 527 | `0x413758` | **COPY** | `(unique, 0x10000ca4, 4)` | `(unique, 0x10000209, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x413762` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x413762` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 530 | `0x413767` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000779, 4)` | Floating-point less-than |
| | | | | | |
| 531 | `0x41376a` | **CBRANCH** | `` | `(ram, 0x4137e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 532 | `0x41376a` | **COPY** | `(unique, 0x10000b50, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 533 | `0x41376a` | **COPY** | `(unique, 0x10000bfc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 534 | `0x41376a` | **COPY** | `(unique, 0x10000ca8, 4)` | `(unique, 0x10000209, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x413770` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x413770` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000779, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 537 | `0x413770` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x413778` | **CBRANCH** | `` | `(ram, 0x4137e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 539 | `0x413778` | **COPY** | `(unique, 0x10000b54, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 540 | `0x413778` | **COPY** | `(unique, 0x10000c00, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 541 | `0x413778` | **COPY** | `(unique, 0x10000cac, 4)` | `(unique, 0x10000209, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x41377e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000071d, 4), (unique, 0x10000209, 4)` | Floating-point less-than |
| | | | | | |
| 543 | `0x413785` | **CBRANCH** | `` | `(ram, 0x4137e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 544 | `0x413785` | **COPY** | `(unique, 0x10000b58, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 545 | `0x413785` | **COPY** | `(unique, 0x10000c04, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 546 | `0x413785` | **COPY** | `(unique, 0x10000cb0, 4)` | `(unique, 0x10000209, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x413799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x413799` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x4137ba` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x4137d2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x4137da` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x4137de` | **BRANCH** | `` | `(ram, 0x4137e4, 1)` | Unconditional jump to target address |
| 553 | `0x4137de` | **COPY** | `(unique, 0x10000b5c, 4)` | `(unique, 0x1000075d, 4)` | Direct copy/assignment of a value |
| 554 | `0x4137de` | **COPY** | `(unique, 0x10000c08, 4)` | `(unique, 0x10000779, 4)` | Direct copy/assignment of a value |
| 555 | `0x4137de` | **COPY** | `(unique, 0x10000cb4, 4)` | `(unique, 0x1000071d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x4137e4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000b48, 4), (unique, 0x10000b4c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x4137e4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x4137e4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000bf4, 4), (unique, 0x10000bf8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x4137e4` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000ca0, 4), (unique, 0x10000ca4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x4137e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x4137e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x4137e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 563 | `0x4137ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 564 | `0x4137ea` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000026d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 565 | `0x4137f1` | **CBRANCH** | `` | `(ram, 0x4138b6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x4137fe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| 567 | `0x4137fe` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x102c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x413801` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 569 | `0x413801` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x102f, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x413801` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x413808` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x41380b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 573 | `0x41380b` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x413811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 575 | `0x413811` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x103c, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x413811` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x413818` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 578 | `0x413818` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1042, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x413818` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x41381b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 581 | `0x41381b` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x41381b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x41381e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x413821` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000ce0, 4)` | Load value from memory address |
| 585 | `0x413821` | **CAST** | `(unique, 0x10000ce0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x413824` | **INT_ADD** | `(unique, 0x10000ce8, 4)` | `(unique, 0x10000ce4, 4), (const, 0x23, 4)` | Integer addition |
| 587 | `0x413824` | **CAST** | `(unique, 0x10000ce4, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 588 | `0x413824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x413827` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 590 | `0x413827` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x41382a` | **INT_ADD** | `(unique, 0x10000cf0, 4)` | `(unique, 0x10000cec, 4), (const, 0x1a, 4)` | Integer addition |
| 592 | `0x41382a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x41382a` | **CAST** | `(unique, 0x10000cec, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 594 | `0x41382a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x41382d` | **INT_ADD** | `(unique, 0x10000cf8, 4)` | `(unique, 0x10000cf4, 4), (const, 0x25, 4)` | Integer addition |
| 596 | `0x41382d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 597 | `0x41382d` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1053, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x41382d` | **CAST** | `(unique, 0x10000cf4, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 599 | `0x41382d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x413832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000cfc, 4), (const, 0x0, 1)` | Store value to memory address |
| 601 | `0x413832` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x413832` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 603 | `0x413832` | **CAST** | `(unique, 0x10000cfc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x413835` | **INT_ADD** | `(unique, 0x10000d04, 4)` | `(unique, 0x10000d00, 4), (const, 0x21, 4)` | Integer addition |
| 605 | `0x413835` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 606 | `0x413835` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x413835` | **CAST** | `(unique, 0x10000d00, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 608 | `0x413835` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x41383c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000026d, 4)` | Store value to memory address |
| 610 | `0x41383c` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1068, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x41383f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x41383f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x413842` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 614 | `0x413842` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 615 | `0x413849` | **CBRANCH** | `` | `(ram, 0x4138a0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x41384b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x41384b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x41384e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x41384e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 620 | `0x41384e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x413856` | **CBRANCH** | `` | `(ram, 0x4138a0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x413858` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x413858` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x41385b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x41385b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 626 | `0x41385b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x413863` | **CBRANCH** | `` | `(ram, 0x4138a0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x413865` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x413865` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x413868` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x413868` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x41386d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 633 | `0x413870` | **CBRANCH** | `` | `(ram, 0x4138a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x413872` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x413872` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x413875` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x413875` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x41387a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 639 | `0x41387d` | **CBRANCH** | `` | `(ram, 0x4138a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x41387f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x41387f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x413882` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x413882` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x413887` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 645 | `0x41388a` | **CBRANCH** | `` | `(ram, 0x4138a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x413892` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 647 | `0x413894` | **COPY** | `(ram, 0x9655d0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x413899` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x41389f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 650 | `0x41389f` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x4138a6` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 652 | `0x4138aa` | **COPY** | `(ram, 0x9655d0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x4138af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x4138b5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 655 | `0x4138b5` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x4138ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x4138c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 658 | `0x4138c0` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

---

[Next part →](pcode_2.md)