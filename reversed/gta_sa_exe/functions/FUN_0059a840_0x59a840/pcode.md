# P-code Listing: `FUN_0059a840`

> **Function:** `FUN_0059a840` | **Entry:** `0x59a840` | **Total ops:** 232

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
| int | int | — |
| uint | uint | — |
| float * | float | — |
| float[4] | float[4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59a843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x59a845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59a845` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x59a848` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x59a84c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59a84c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x59a84f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x59a853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x59a853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x59a856` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x59a85a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x59a85a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x59a85d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x59a861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x59a861` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x59a864` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x59a868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x59a868` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x59a86c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x59a870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x59a870` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x59a873` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x59a87c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x59a880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x59a880` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x59a885` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x59a88b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x59a88f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x59a891` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x59a894` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x59a897` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x59a897` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x59a897` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000242, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x59a897` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0x866d9c, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x59a897` | **CAST** | `(unique, 0x10000242, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x59a8a2` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x59a8a7` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x59a8aa` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x59a8ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x59a8af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x59a8af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x59a8af` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000243, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x59a8af` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0x866d95, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x59a8af` | **CAST** | `(unique, 0x10000243, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x59a8b6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x59a8ba` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007e, 4), (unique, 0x100000aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 46 | `0x59a8ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 47 | `0x59a8ba` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000244, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x59a8ba` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0x866d94, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x59a8ba` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | Integer addition |
| 50 | `0x59a8ba` | **CAST** | `(unique, 0x10000244, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x59a8c2` | **CBRANCH** | `` | `(ram, 0x59a965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x59a8c8` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x59a8cb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x59a8ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 55 | `0x59a8ce` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 56 | `0x59a8ce` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x59a8ce` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000b6, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x59a8d2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 59 | `0x59a8d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x59a8d5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 61 | `0x59a8d5` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x59a8d5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c6, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x59a8d9` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x59a8d9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d6, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x59a8df` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x59a8df` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000e6, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x59a8e3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x59a8e7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x59a8e9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 70 | `0x59a8eb` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 71 | `0x59a8f1` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x36000000, 4)` | P-code operation |
| | | | | | |
| 72 | `0x59a8f9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 73 | `0x59a8fc` | **CBRANCH** | `` | `(ram, 0x59a93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x59a8fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 75 | `0x59a8fe` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 76 | `0x59a905` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 77 | `0x59a905` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 78 | `0x59a909` | **CALLOTHER** | `(unique, 0x10000281, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 79 | `0x59a909` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000281, 10)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x59a90e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x1000005c, 4)` | Integer addition |
| 81 | `0x59a90e` | **INT_MULT** | `(unique, 0x1000005c, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x59a913` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 83 | `0x59a913` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 84 | `0x59a915` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 85 | `0x59a915` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 86 | `0x59a915` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x59a915` | **INT_MULT** | `(unique, 0x100001ee, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x59a915` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100001ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x59a91d` | **CALLOTHER** | `(unique, 0x1000028b, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 90 | `0x59a91d` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000028b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x59a91f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 92 | `0x59a91f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 93 | `0x59a921` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 94 | `0x59a921` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 95 | `0x59a921` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x59a921` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000106, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x59a925` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x10000060, 4)` | Integer addition |
| 98 | `0x59a925` | **INT_MULT** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x59a92a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 100 | `0x59a92a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 101 | `0x59a92a` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x59a92a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000116, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x59a92e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 104 | `0x59a934` | **CALLOTHER** | `(unique, 0x10000295, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 105 | `0x59a934` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000295, 10)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x59a936` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 107 | `0x59a936` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x59a938` | **BRANCH** | `` | `(ram, 0x59aa0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x59a93d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000070, 4)` | Integer addition |
| 110 | `0x59a93d` | **INT_MULT** | `(unique, 0x10000070, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 111 | `0x59a944` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 112 | `0x59a944` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 113 | `0x59a944` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x59a944` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000126, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x59a94b` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 116 | `0x59a951` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 117 | `0x59a951` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 118 | `0x59a951` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x59a951` | **INT_MULT** | `(unique, 0x10000202, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 120 | `0x59a951` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000202, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x59a955` | **CALLOTHER** | `(unique, 0x1000026d, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 122 | `0x59a955` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000026d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x59a95a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 124 | `0x59a95a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 125 | `0x59a95c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 126 | `0x59a95c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 127 | `0x59a95c` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x59a95c` | **INT_MULT** | `(unique, 0x1000020a, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 129 | `0x59a95c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000020a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x59a960` | **BRANCH** | `` | `(ram, 0x59a9fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x59a965` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 132 | `0x59a96d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000024, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 133 | `0x59a970` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 134 | `0x59a970` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 135 | `0x59a970` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x59a970` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000156, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x59a974` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x59a974` | **INT_MULT** | `(unique, 0x10000216, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 139 | `0x59a974` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000166, 4), (unique, 0x10000216, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x59a978` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 141 | `0x59a978` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 142 | `0x59a97a` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x59a97a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000176, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x59a984` | **FLOAT_MULT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x59a988` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x59a98a` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 147 | `0x59a98e` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10)` | Floating-point square root |
| | | | | | |
| 148 | `0x59a992` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x36000000, 4)` | P-code operation |
| | | | | | |
| 149 | `0x59a99a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 150 | `0x59a9a1` | **CBRANCH** | `` | `(ram, 0x59a9dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x59a9a3` | **INT_MULT** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x59a9a6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000002c, 4)` | Integer addition |
| | | | | | |
| 153 | `0x59a9a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 154 | `0x59a9a8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 155 | `0x59a9a8` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x59a9a8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000186, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x59a9af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 158 | `0x59a9af` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 159 | `0x59a9af` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x59a9af` | **INT_MULT** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 161 | `0x59a9af` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000196, 4), (unique, 0x10000226, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x59a9b3` | **CALLOTHER** | `(unique, 0x1000024f, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 163 | `0x59a9b3` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000024f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x59a9b5` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000002c, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 165 | `0x59a9bb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 166 | `0x59a9bb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 167 | `0x59a9bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 168 | `0x59a9bd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 169 | `0x59a9bd` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x59a9bd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001a6, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x59a9c5` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 172 | `0x59a9c9` | **CALLOTHER** | `(unique, 0x10000259, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 173 | `0x59a9c9` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000259, 10)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x59a9cb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 175 | `0x59a9cb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 176 | `0x59a9cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 177 | `0x59a9cd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 178 | `0x59a9d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 179 | `0x59a9d0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 180 | `0x59a9d6` | **CALLOTHER** | `(unique, 0x10000263, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 181 | `0x59a9d6` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000263, 10)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x59a9d8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 183 | `0x59a9d8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 184 | `0x59a9da` | **BRANCH** | `` | `(ram, 0x59aa0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x59a9dc` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000024, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 186 | `0x59a9de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 187 | `0x59a9de` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 188 | `0x59a9de` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x59a9de` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b6, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x59a9e5` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 191 | `0x59a9e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 192 | `0x59a9e7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 193 | `0x59a9e7` | **PTRSUB** | `(unique, 0x100001c6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x59a9e7` | **INT_MULT** | `(unique, 0x10000236, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 195 | `0x59a9e7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001c6, 4), (unique, 0x10000236, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x59a9eb` | **CALLOTHER** | `(unique, 0x10000245, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 197 | `0x59a9eb` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000245, 10)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x59a9ed` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x1000006c, 4)` | Integer addition |
| 199 | `0x59a9ed` | **INT_MULT** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 200 | `0x59a9f2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 201 | `0x59a9f2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 202 | `0x59a9f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 203 | `0x59a9f4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 204 | `0x59a9f4` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x59a9f4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001d6, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x59a9f8` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 207 | `0x59a9fc` | **CALLOTHER** | `(unique, 0x10000277, 10)` | `(const, 0x66, 4), (register, 0x1110, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 208 | `0x59a9fc` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x59a9fc` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x59a9fc` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000277, 10)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x59aa06` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 212 | `0x59aa06` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 213 | `0x59aa08` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 214 | `0x59aa0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x59aa11` | **CBRANCH** | `` | `(ram, 0x59aa25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x59aa13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x59aa15` | **FLOAT_NEG** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 218 | `0x59aa17` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000038, 4)` | Store value to memory address |
| | | | | | |
| 219 | `0x59aa19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x59aa1b` | **FLOAT_NEG** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 221 | `0x59aa1d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000040, 4)` | Store value to memory address |
| | | | | | |
| 222 | `0x59aa1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x59aa21` | **FLOAT_NEG** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 224 | `0x59aa23` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000048, 4)` | Store value to memory address |
| | | | | | |
| 225 | `0x59aa25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x59aa2e` | **CBRANCH** | `` | `(ram, 0x59aa38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x59aa30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x59aa32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x59aa34` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 230 | `0x59aa36` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 231 | `0x59aa3b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |