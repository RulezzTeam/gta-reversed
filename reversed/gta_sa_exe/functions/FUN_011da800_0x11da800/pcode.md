# P-code Listing: `FUN_011da800`

> **Function:** `FUN_011da800` | **Entry:** `0x11da800` | **Total ops:** 386

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x11da844` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x176e0114` | — | — | No |
| `?` | `0x11da968` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |
| undefined2 | undefined2 | — |
| uint * | uint | — |
| undefined8 | undefined8 | — |
| undefined3 | undefined3 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11da800` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0x11da800` | **CBRANCH** | `` | `(ram, 0x11da926, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11da818` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11da822` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11da824` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11da82b` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x11da838` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x11da83d, 4)` | Direct copy/assignment of a value |
| 7 | `0x11da838` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x11da844, 8)` | Direct function call |
| 8 | `0x11da838` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11da838` | **INDIRECT** | `(register, 0x102, 2)` | `(register, 0x102, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11da838` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11da838` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11da838` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11da838` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11da838` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11da838` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11da838` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11da838` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11da838` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11da838` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11da838` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11da838` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7d00, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11da838` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11da838` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11da838` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000015e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x11da838` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x11da838` | **INT_RIGHT** | `(unique, 0x1000015e, 8)` | `(unique, 0x100001e6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x11da838` | **CAST** | `(unique, 0x100001e6, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x11da83d` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ee, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 29 | `0x11da83d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 30 | `0x11da83d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11da83d` | **CAST** | `(unique, 0x100001ee, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 32 | `0x11da83d` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x11da83e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x102, 2)` | Store value to memory address |
| 34 | `0x11da83e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11da83e` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001f6, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 36 | `0x11da83e` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x100001fe, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 37 | `0x11da83e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11da83e` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 39 | `0x11da83e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| 40 | `0x11da83e` | **CAST** | `(unique, 0x100001fe, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 41 | `0x11da83e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x11da83f` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0xc, 4), (const, 0x81840115, 4)` | Integer addition |
| 43 | `0x11da83f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x11da83f` | **INT_OR** | `(unique, 0x1000020a, 4)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 45 | `0x11da83f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| 46 | `0x11da83f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x11da845` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x24, 1)` | Integer addition |
| 48 | `0x11da845` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x11da845` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000166, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x11da845` | **PIECE** | `(unique, 0x10000216, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 51 | `0x11da845` | **INT_RIGHT** | `(unique, 0x10000166, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x11da845` | **CAST** | `(unique, 0x1000020e, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 53 | `0x11da845` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x11da847` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x11da848` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 56 | `0x11da848` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 57 | `0x11da848` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 58 | `0x11da84a` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x1000016e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x11da84a` | **SUBPIECE** | `(register, 0xe, 2)` | `(unique, 0x10000172, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x11da84a` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x11da84a` | **PIECE** | `(register, 0xc, 2)` | `(unique, 0x100000bc, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 62 | `0x11da84a` | **PIECE** | `(register, 0xc, 4)` | `(register, 0xe, 2), (register, 0xc, 2)` | Concatenate two values into a larger one |
| 63 | `0x11da84a` | **INT_MULT** | `(unique, 0x100000bc, 1)` | `(register, 0xd, 1), (const, 0x2, 1)` | Integer multiplication |
| 64 | `0x11da84a` | **INT_RIGHT** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000021a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x11da84a` | **INT_RIGHT** | `(unique, 0x10000172, 4)` | `(unique, 0x1000021e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x11da84a` | **CAST** | `(unique, 0x1000021a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 67 | `0x11da84a` | **CAST** | `(unique, 0x1000021e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x11da84c` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000003c, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 69 | `0x11da84c` | **PIECE** | `(unique, 0x1000003c, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 70 | `0x11da84e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 71 | `0x11da84e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0xad, 4)` | Unsigned integer less-than (<) |
| 72 | `0x11da84e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 73 | `0x11da84e` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0xa300, 4), (const, 0xad, 4)` | Produce signed borrow flag from subtraction |
| 74 | `0x11da84e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 75 | `0x11da84e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff53, 4)` | Integer addition |
| 76 | `0x11da84e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 77 | `0x11da84e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 78 | `0x11da84e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000222, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 79 | `0x11da84e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 80 | `0x11da84e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x11da84e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 82 | `0x11da84e` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Bitwise AND |
| 83 | `0x11da84e` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 84 | `0x11da84e` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 85 | `0x11da84e` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x11da84e` | **CAST** | `(unique, 0x10000222, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x11da855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 88 | `0x11da855` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 89 | `0x11da855` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x11da855` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x11da858` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 92 | `0x11da858` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| 93 | `0x11da858` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 94 | `0x11da85d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 95 | `0x11da85d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x11da85d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x11da85d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x11da85e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000226, 4), (register, 0x...` | Store value to memory address |
| 99 | `0x11da85e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x11da85e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x11da85e` | **CAST** | `(unique, 0x10000226, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x11da85f` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 103 | `0x11da85f` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x10000176, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 104 | `0x11da860` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 105 | `0x11da860` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x11da860` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 107 | `0x11da860` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x11da860` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 109 | `0x11da860` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 110 | `0x11da860` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0x11da860` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x11da860` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 113 | `0x11da860` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 114 | `0x11da860` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x11da860` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x11da860` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 117 | `0x11da860` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 118 | `0x11da860` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x11da860` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 120 | `0x11da860` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 121 | `0x11da860` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x11da860` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 123 | `0x11da860` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 124 | `0x11da860` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 125 | `0x11da860` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x11da860` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 127 | `0x11da860` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 128 | `0x11da860` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x11da860` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x11da860` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 131 | `0x11da860` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x11da860` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 133 | `0x11da860` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 134 | `0x11da860` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x11da860` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 136 | `0x11da860` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 137 | `0x11da860` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 138 | `0x11da860` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x11da860` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 140 | `0x11da860` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 141 | `0x11da860` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 142 | `0x11da860` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x11da860` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 144 | `0x11da860` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 145 | `0x11da860` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 146 | `0x11da860` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x11da860` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 148 | `0x11da860` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 149 | `0x11da860` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 150 | `0x11da860` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x11da860` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x11da872` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x11da877...` | Store value to memory address |
| 153 | `0x11da872` | **CALL** | `` | `(ram, 0x176e0114, 8)` | Direct function call |
| 154 | `0x11da872` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x11da872` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x11da872` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x11da872` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x11da872` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x11da872` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x11da872` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x11da872` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x11da872` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11da872` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11da872` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11da872` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11da872` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11da872` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11da872` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11da872` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11da872` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11da872` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11da872` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11da872` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11da872` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x11da872` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x11da873` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 177 | `0x11da873` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 178 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x11da873` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 180 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x11da873` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 182 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x11da873` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 184 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x11da873` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 186 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x11da873` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 188 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x11da873` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 190 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x11da873` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 192 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x11da873` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 194 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x11da873` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 196 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x11da873` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 198 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 199 | `0x11da873` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 200 | `0x11da873` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x11da873` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 202 | `0x11da873` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x11da874` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x11da875` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| | | | | | |
| 205 | `0x11da876` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022a, 4), (register, 0x...` | Store value to memory address |
| 206 | `0x11da876` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x11da876` | **CAST** | `(unique, 0x1000022a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x11da877` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x11da878` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 210 | `0x11da878` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x11da878` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 212 | `0x11da878` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 213 | `0x11da878` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 214 | `0x11da878` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 215 | `0x11da878` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 216 | `0x11da878` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x11da878` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 218 | `0x11da878` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 219 | `0x11da878` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 220 | `0x11da878` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x11da878` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 222 | `0x11da878` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 223 | `0x11da878` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 224 | `0x11da878` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 225 | `0x11da878` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 226 | `0x11da878` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 227 | `0x11da878` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 228 | `0x11da878` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x11da878` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 230 | `0x11da878` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 231 | `0x11da878` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 232 | `0x11da878` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x11da878` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 234 | `0x11da878` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 235 | `0x11da878` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 236 | `0x11da878` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x11da878` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 238 | `0x11da878` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 239 | `0x11da878` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 240 | `0x11da878` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x11da878` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 242 | `0x11da878` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 243 | `0x11da878` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 244 | `0x11da878` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x11da878` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 246 | `0x11da878` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 247 | `0x11da878` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x11da878` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 249 | `0x11da878` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 250 | `0x11da878` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 251 | `0x11da878` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x11da878` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 253 | `0x11da878` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 254 | `0x11da878` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 255 | `0x11da878` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x11da878` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 257 | `0x11da878` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 258 | `0x11da878` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 259 | `0x11da878` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x11da878` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 261 | `0x11da878` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 262 | `0x11da878` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 263 | `0x11da88c` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x11da890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x7a7bf2d...` | Store value to memory address |
| 265 | `0x11da890` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x11da898` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x20040, 4)` | Store value to memory address |
| | | | | | |
| 267 | `0x11da8a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0xc, 4)` | Store value to memory address |
| 268 | `0x11da8a0` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x11da8a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x100002...` | Store value to memory address |
| 270 | `0x11da8a9` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 271 | `0x11da8a9` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x16b00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x11da8ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x11da814...` | Store value to memory address |
| 273 | `0x11da8ad` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x11da8b2` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x11da8b5` | **LOAD** | `(unique, 0x10000232, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 276 | `0x11da8b5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x11da8b5` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x11da8b5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x11da8ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 280 | `0x11da8bc` | **INT_XOR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 281 | `0x11da8bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 282 | `0x11da8bf` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 283 | `0x11da8bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 284 | `0x11da8bf` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x11da8c4` | **LOAD** | `(unique, 0x1000017a, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 286 | `0x11da8c4` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 287 | `0x11da8c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000236, 4), (unique, 0xa2...` | Store value to memory address |
| 288 | `0x11da8c4` | **LOAD** | `(unique, 0x1000017e, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 289 | `0x11da8c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 290 | `0x11da8c4` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000017a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 291 | `0x11da8c4` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000017e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 292 | `0x11da8c4` | **CAST** | `(unique, 0x10000236, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x11da8c9` | **CBRANCH** | `` | `(ram, 0x11da8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x11da8d1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 295 | `0x11da8d9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x11da8d9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x11da8dd` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 298 | `0x11da8dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 299 | `0x11da8dd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| 300 | `0x11da8dd` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 301 | `0x11da8e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x3c0004c...` | Store value to memory address |
| 302 | `0x11da8e0` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x11da8e4` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 304 | `0x11da8e4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(unique, 0xa300, 4), (unique, 0x87300, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 305 | `0x11da926` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x11da938` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x11da945` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x11da947` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x11da94e` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x11da95b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x11da960, 4)` | Direct copy/assignment of a value |
| 311 | `0x11da95b` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x11da968, 8)` | Direct function call |
| 312 | `0x11da95b` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x11da95b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x11da95b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x11da95b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7d00, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x11da95b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x11da95b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x11da95b` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 319 | `0x11da95b` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000182, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 320 | `0x11da95b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x11da95b` | **INT_RIGHT** | `(unique, 0x10000182, 8)` | `(unique, 0x1000018e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x11da95b` | **CAST** | `(unique, 0x1000018e, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x11da962` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| 324 | `0x11da962` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 325 | `0x11da962` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 326 | `0x11da962` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 327 | `0x11da962` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001ae, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 328 | `0x11da962` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001b6, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 329 | `0x11da962` | **CAST** | `(unique, 0x10000196, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 330 | `0x11da962` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| 331 | `0x11da962` | **CAST** | `(unique, 0x1000019e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 332 | `0x11da962` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 333 | `0x11da962` | **CAST** | `(unique, 0x100001a6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 334 | `0x11da962` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| 335 | `0x11da962` | **CAST** | `(unique, 0x100001ae, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 336 | `0x11da962` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 337 | `0x11da962` | **CAST** | `(unique, 0x100001b6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 338 | `0x11da962` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x11da963` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 340 | `0x11da963` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 341 | `0x11da963` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 342 | `0x11da964` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 343 | `0x11da964` | **INT_ADD** | `(unique, 0x48500, 4)` | `(register, 0x0, 4), (const, 0x8199ca01, 4)` | Integer addition |
| 344 | `0x11da964` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x48500, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 345 | `0x11da969` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x24, 1)` | Integer addition |
| 346 | `0x11da969` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 347 | `0x11da969` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000018a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 348 | `0x11da969` | **PIECE** | `(unique, 0x100001c2, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 349 | `0x11da969` | **INT_RIGHT** | `(unique, 0x1000018a, 4)` | `(unique, 0x100001be, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 350 | `0x11da969` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 351 | `0x11da969` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x11da96b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 353 | `0x11da96b` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 354 | `0x11da96b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 355 | `0x11da970` | **PIECE** | `(unique, 0x100000a8, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 356 | `0x11da972` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 357 | `0x11da972` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 358 | `0x11da972` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 359 | `0x11da979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 360 | `0x11da979` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 361 | `0x11da979` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 362 | `0x11da979` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001ce, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 363 | `0x11da979` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x100001d6, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 364 | `0x11da979` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001de, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 365 | `0x11da979` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 366 | `0x11da979` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| 367 | `0x11da979` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 368 | `0x11da979` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 369 | `0x11da979` | **CAST** | `(unique, 0x100001d6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 370 | `0x11da979` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| 371 | `0x11da979` | **CAST** | `(unique, 0x100001de, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 372 | `0x11da979` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x11da97c` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 374 | `0x11da97c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 375 | `0x11da97c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x10, 4)` | Store value to memory address |
| 376 | `0x11da97c` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 377 | `0x11da97f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 378 | `0x11da982` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x6ae, 4)` | Integer addition |
| | | | | | |
| 379 | `0x11da988` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 380 | `0x11da988` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x14, 4)` | Store value to memory address |
| 381 | `0x11da988` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 382 | `0x11da98b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xc0004c2...` | Store value to memory address |
| | | | | | |
| 383 | `0x11da98f` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 384 | `0x11da98f` | **INT_XOR** | `(VARIABLE, 0x0, 8)` | `(unique, 0x100000b4, 8), (const, 0x24, 8)` | Bitwise exclusive OR |
| 385 | `0x11da98f` | **PIECE** | `(unique, 0x100000b4, 8)` | `(register, 0x8, 4), (unique, 0x100000a8, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |