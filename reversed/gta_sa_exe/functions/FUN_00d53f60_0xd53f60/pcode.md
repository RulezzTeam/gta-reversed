# P-code Listing: `FUN_00d53f60`

> **Function:** `FUN_00d53f60` | **Entry:** `0xd53f60` | **Total ops:** 392

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0107ebd0` | `0x107ebd0` | — | [method.md](../FUN_0107ebd0_0x107ebd0/method.md) | No |
| `?` | `0x17259872` | — | — | No |
| `?` | `0x17259a32` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd53f60` | **INT_NOTEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 1 | `0xd53f60` | **CBRANCH** | `` | `(ram, 0xd54128, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xd53f78` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd53f91` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xd53f96, 4)` | Direct copy/assignment of a value |
| 4 | `0xd53f91` | **CALL** | `(unique, 0x1000076f, 4)` | `(ram, 0x107ebd0, 8)` | Direct function call |
| 5 | `0xd53f91` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xd53f91` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xd53f91` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xd53f91` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xd53f91` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xd53f91` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xd53f91` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xd53f91` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xd53f91` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xd53f91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd53f91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xd53f91` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0xd53f9e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 18 | `0xd53f9e` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x10000773, 4), (unique, 0x10000777, 4)` | Produce signed borrow flag from subtraction |
| 19 | `0xd53f9e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000077b, 4), (unique, 0x1000077f, 4)` | Integer subtraction |
| 20 | `0xd53f9e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000783, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0xd53f9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0xd53f9e` | **INT_AND** | `(unique, 0x49800, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| 23 | `0xd53f9e` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 24 | `0xd53f9e` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0xd53f9e` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0xd53f9e` | **CAST** | `(unique, 0x10000773, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 27 | `0xd53f9e` | **CAST** | `(unique, 0x10000777, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 28 | `0xd53f9e` | **CAST** | `(unique, 0x1000077b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 29 | `0xd53f9e` | **CAST** | `(unique, 0x1000077f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 30 | `0xd53f9e` | **CAST** | `(unique, 0x10000783, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xd53fa2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xe13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0xd53fa7` | **CBRANCH** | `` | `(ram, 0xd53fbb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0xd53fb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0xd53fbe` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0xd53fbe` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0xd53fbe` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0xd53fbe` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0xd53fbe` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0xd53fbe` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0xd53fbe` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0xd53fbe` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0xd53fbe` | **INT_OR** | `(unique, 0x100003df, 2)` | `(unique, 0x100006ab, 2), (unique, 0x100006ad, 2)` | Bitwise OR |
| 43 | `0xd53fbe` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0xd53fbe` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0xd53fbe` | **INT_OR** | `(unique, 0x100003db, 2)` | `(unique, 0x100003df, 2), (unique, 0x100006a9, 2)` | Bitwise OR |
| 46 | `0xd53fbe` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0xd53fbe` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0xd53fbe` | **INT_OR** | `(stack, 0xffffffffffffffea, 2)` | `(unique, 0x100003db, 2), (unique, 0x100006a7, 2)` | Bitwise OR |
| 49 | `0xd53fbe` | **INT_MULT** | `(unique, 0x100006a7, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 50 | `0xd53fbe` | **INT_MULT** | `(unique, 0x100006a9, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 51 | `0xd53fbe` | **INT_MULT** | `(unique, 0x100006ab, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 52 | `0xd53fbe` | **INT_MULT** | `(unique, 0x100006ad, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 53 | `0xd53fd0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xd53fd5, 4)` | Direct copy/assignment of a value |
| 54 | `0xd53fd0` | **CALL** | `` | `(ram, 0x17259872, 8)` | Direct function call |
| 55 | `0xd53fd0` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xd53fd0` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0xd53fd0` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xd53fd0` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x100001cb, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xd53fd0` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xd53fd0` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xd53fd0` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x100001ad, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xd53fd0` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x100001a3, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xd53fd0` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xd53fd0` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x1000018f, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xd53fd0` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x100001ea, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xd53fd0` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xd53fd0` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xd53fd0` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x100001df, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xd53fd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xd53fd0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xd53fd0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xd53fd0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xd53fd0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xd53fd0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0xd53fd1` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0xd53fd1` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0xd53fd1` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0xd53fd1` | **INT_NOTEQUAL** | `(unique, 0x1000018f, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0xd53fd1` | **INT_NOTEQUAL** | `(unique, 0x100001a3, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0xd53fd1` | **INT_NOTEQUAL** | `(unique, 0x100001ad, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0xd53fd1` | **INT_NOTEQUAL** | `(unique, 0x100001cb, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0xd53fd1` | **INT_NOTEQUAL** | `(unique, 0x100001df, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 83 | `0xd53fd1` | **INT_NOTEQUAL** | `(unique, 0x100001ea, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0xd53fd4` | **PIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffea, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 85 | `0xd53fd5` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0xd53fd6` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0xd53fd6` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 89 | `0xd53fd6` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 90 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0xd53fd6` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 92 | `0xd53fd6` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 93 | `0xd53fd6` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 94 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0xd53fd6` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 96 | `0xd53fd6` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 97 | `0xd53fd6` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0xd53fd6` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 100 | `0xd53fd6` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 101 | `0xd53fd6` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0xd53fd6` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 104 | `0xd53fd6` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 105 | `0xd53fd6` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0xd53fd6` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 108 | `0xd53fd6` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 109 | `0xd53fd6` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 110 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0xd53fd6` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 112 | `0xd53fd6` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 113 | `0xd53fd6` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 114 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0xd53fd6` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 116 | `0xd53fd6` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 117 | `0xd53fd6` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 118 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0xd53fd6` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 120 | `0xd53fd6` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0xd53fd6` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 123 | `0xd53fd6` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 124 | `0xd53fd6` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 125 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0xd53fd6` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 127 | `0xd53fd6` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 128 | `0xd53fd6` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 129 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0xd53fd6` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 131 | `0xd53fd6` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 132 | `0xd53fd6` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0xd53fd6` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0xd53fd6` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 135 | `0xd53fd6` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 136 | `0xd53fd6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 137 | `0xd53fea` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0xd53fee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x429f0dd...` | Store value to memory address |
| 139 | `0xd53fee` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0xd53ff6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x4f, 4)` | Store value to memory address |
| | | | | | |
| 141 | `0xd53ffe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 142 | `0xd53ffe` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0xd54007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 144 | `0xd54007` | **INT_RIGHT** | `(unique, 0xa0700, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 145 | `0xd54007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 146 | `0xd54007` | **INT_LEFT** | `(unique, 0xa0900, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Left bit shift |
| 147 | `0xd54007` | **INT_OR** | `(unique, 0x17200, 4)` | `(unique, 0xa0700, 4), (unique, 0xa0900, 4)` | Bitwise OR |
| 148 | `0xd54007` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 149 | `0xd54007` | **COPY** | `(register, 0x0, 4)` | `(const, 0xd53f88, 4)` | Direct copy/assignment of a value |
| 150 | `0xd54007` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0xd5400c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 152 | `0xd5400c` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0xd54010` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0xd54012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0xd54014` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 156 | `0xd54014` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 157 | `0xd54014` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 158 | `0xd54014` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0xd54018` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0xd5401c` | **LOAD** | `(unique, 0x10000733, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 161 | `0xd5401c` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 162 | `0xd5401c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000787, 4), (unique, 0xa2...` | Store value to memory address |
| 163 | `0xd5401c` | **LOAD** | `(unique, 0x10000737, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 164 | `0xd5401c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 165 | `0xd5401c` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000733, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 166 | `0xd5401c` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000737, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 167 | `0xd5401c` | **CAST** | `(unique, 0x10000787, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0xd54022` | **CBRANCH** | `` | `(ram, 0xd54010, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0xd54025` | **LOAD** | `(unique, 0x1000073b, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 170 | `0xd54025` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 171 | `0xd54025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000078b, 4), (unique, 0xa1...` | Store value to memory address |
| 172 | `0xd54025` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0xd54025` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x1000073b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 174 | `0xd54025` | **CAST** | `(unique, 0x1000078b, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0xd5402a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 176 | `0xd5402a` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0xd54032` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000078f, 4), (const, 0x4ee, 4)` | Signed integer less-than (<) |
| 178 | `0xd54032` | **CBRANCH** | `` | `(ram, 0xd54036, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 179 | `0xd54032` | **CAST** | `(unique, 0x1000078f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0xd54036` | **LOAD** | `(unique, 0x10000793, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 181 | `0xd54036` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 182 | `0xd54036` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0xd54036` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0xd5403e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0xd5403e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0xd5403e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0xd5403e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0xd54041` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 189 | `0xd54041` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xcc4091, 4)` | Integer addition |
| 190 | `0xd54041` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 191 | `0xd54048` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 192 | `0xd54048` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8f4c3, 4)` | Integer addition |
| 193 | `0xd54048` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 194 | `0xd5404b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 195 | `0xd5404c` | **BRANCH** | `` | `(ram, 0xd5404c, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0xd5413a` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0xd54153` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xd54158, 4)` | Direct copy/assignment of a value |
| 198 | `0xd54153` | **CALL** | `(unique, 0x1000074b, 4)` | `(ram, 0x107ebd0, 8)` | Direct function call |
| 199 | `0xd54153` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0xd54153` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0xd54153` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0xd54153` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0xd54153` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0xd54153` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0xd54153` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0xd54153` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0xd54153` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0xd54153` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0xd54153` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0xd54153` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0xd54160` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 212 | `0xd54160` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x1000074f, 4), (unique, 0x10000753, 4)` | Produce signed borrow flag from subtraction |
| 213 | `0xd54160` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000757, 4), (unique, 0x1000075b, 4)` | Integer subtraction |
| 214 | `0xd54160` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000075f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 215 | `0xd54160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0xd54160` | **INT_AND** | `(unique, 0x49800, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| 217 | `0xd54160` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 218 | `0xd54160` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 219 | `0xd54160` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 220 | `0xd54160` | **CAST** | `(unique, 0x1000074f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 221 | `0xd54160` | **CAST** | `(unique, 0x10000753, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 222 | `0xd54160` | **CAST** | `(unique, 0x10000757, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 223 | `0xd54160` | **CAST** | `(unique, 0x1000075b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 224 | `0xd54160` | **CAST** | `(unique, 0x1000075f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0xd54164` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xb9f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0xd54169` | **CBRANCH** | `` | `(ram, 0xd5417b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0xd54175` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 228 | `0xd5417e` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 229 | `0xd5417e` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 230 | `0xd5417e` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 231 | `0xd5417e` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 232 | `0xd5417e` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 233 | `0xd5417e` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0xd5417e` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 235 | `0xd5417e` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0xd5417e` | **INT_OR** | `(unique, 0x10000689, 2)` | `(unique, 0x100006b3, 2), (unique, 0x100006b5, 2)` | Bitwise OR |
| 237 | `0xd5417e` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 238 | `0xd5417e` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0xd5417e` | **INT_OR** | `(unique, 0x10000685, 2)` | `(unique, 0x10000689, 2), (unique, 0x100006b1, 2)` | Bitwise OR |
| 240 | `0xd5417e` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 241 | `0xd5417e` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0xd5417e` | **INT_OR** | `(stack, 0xffffffffffffffea, 2)` | `(unique, 0x10000685, 2), (unique, 0x100006af, 2)` | Bitwise OR |
| 243 | `0xd5417e` | **INT_MULT** | `(unique, 0x100006af, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 244 | `0xd5417e` | **INT_MULT** | `(unique, 0x100006b1, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 245 | `0xd5417e` | **INT_MULT** | `(unique, 0x100006b3, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 246 | `0xd5417e` | **INT_MULT** | `(unique, 0x100006b5, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 247 | `0xd54190` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xd54195, 4)` | Direct copy/assignment of a value |
| 248 | `0xd54190` | **CALL** | `` | `(ram, 0x17259a32, 8)` | Direct function call |
| 249 | `0xd54190` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0xd54190` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0xd54190` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0xd54190` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x10000475, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0xd54190` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0xd54190` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0xd54190` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000457, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0xd54190` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x1000044d, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0xd54190` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0xd54190` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x10000439, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0xd54190` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000494, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0xd54190` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0xd54190` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0xd54190` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x10000489, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0xd54190` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0xd54190` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0xd54190` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0xd54190` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0xd54190` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0xd54190` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0xd54191` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 270 | `0xd54191` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 271 | `0xd54191` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 272 | `0xd54191` | **INT_NOTEQUAL** | `(unique, 0x10000439, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 273 | `0xd54191` | **INT_NOTEQUAL** | `(unique, 0x1000044d, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 274 | `0xd54191` | **INT_NOTEQUAL** | `(unique, 0x10000457, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 275 | `0xd54191` | **INT_NOTEQUAL** | `(unique, 0x10000475, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 276 | `0xd54191` | **INT_NOTEQUAL** | `(unique, 0x10000489, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 277 | `0xd54191` | **INT_NOTEQUAL** | `(unique, 0x10000494, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0xd54194` | **PIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffea, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 279 | `0xd54195` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0xd54196` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 281 | `0xd54196` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 282 | `0xd54196` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 283 | `0xd54196` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 284 | `0xd54196` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0xd54196` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 286 | `0xd54196` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 287 | `0xd54196` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 288 | `0xd54196` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0xd54196` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 290 | `0xd54196` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 291 | `0xd54196` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 292 | `0xd54196` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0xd54196` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 294 | `0xd54196` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 295 | `0xd54196` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 296 | `0xd54196` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0xd54196` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 298 | `0xd54196` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 299 | `0xd54196` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 300 | `0xd54196` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0xd54196` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 302 | `0xd54196` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 303 | `0xd54196` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 304 | `0xd54196` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0xd54196` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 306 | `0xd54196` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 307 | `0xd54196` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 308 | `0xd54196` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0xd54196` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 310 | `0xd54196` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 311 | `0xd54196` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 312 | `0xd54196` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 313 | `0xd54196` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 314 | `0xd54196` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 315 | `0xd54196` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0xd54196` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 317 | `0xd54196` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 318 | `0xd54196` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 319 | `0xd54196` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 320 | `0xd54196` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 321 | `0xd54196` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 322 | `0xd54196` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 323 | `0xd54196` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0xd54196` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 325 | `0xd54196` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 326 | `0xd54196` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 327 | `0xd54196` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0xd54196` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 329 | `0xd54196` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 330 | `0xd54196` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 331 | `0xd541aa` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 332 | `0xd541aa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 333 | `0xd541aa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0xd541aa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0xd541aa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0xd541ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xc1414cc...` | Store value to memory address |
| 337 | `0xd541ae` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0xd541b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x10040, 4)` | Store value to memory address |
| | | | | | |
| 339 | `0xd541be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 340 | `0xd541be` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0xd541c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xd54148, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0xd541c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 343 | `0xd541c7` | **INT_RIGHT** | `(unique, 0xa0700, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 344 | `0xd541c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 345 | `0xd541c7` | **INT_LEFT** | `(unique, 0xa0900, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Left bit shift |
| 346 | `0xd541c7` | **INT_OR** | `(unique, 0x17200, 4)` | `(unique, 0xa0700, 4), (unique, 0xa0900, 4)` | Bitwise OR |
| 347 | `0xd541c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 348 | `0xd541c7` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0xd541cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 350 | `0xd541cd` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0xd541d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 352 | `0xd541d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0xd541d3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 354 | `0xd541d3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 355 | `0xd541d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 356 | `0xd541d3` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0xd541d7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0xd541db` | **LOAD** | `(unique, 0x1000073f, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 359 | `0xd541db` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 360 | `0xd541db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000763, 4), (unique, 0xa2...` | Store value to memory address |
| 361 | `0xd541db` | **LOAD** | `(unique, 0x10000743, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 362 | `0xd541db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 363 | `0xd541db` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000073f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 364 | `0xd541db` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000743, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 365 | `0xd541db` | **CAST** | `(unique, 0x10000763, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0xd541e0` | **CBRANCH** | `` | `(ram, 0xd541d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0xd541e2` | **LOAD** | `(unique, 0x10000747, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 368 | `0xd541e2` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 369 | `0xd541e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000767, 4), (unique, 0xa1...` | Store value to memory address |
| 370 | `0xd541e2` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 371 | `0xd541e2` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x10000747, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 372 | `0xd541e2` | **CAST** | `(unique, 0x10000767, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0xd541ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 374 | `0xd541ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 375 | `0xd541ea` | **INT_SUB** | `(unique, 0x49000, 4)` | `(unique, 0xa300, 4), (const, 0xe42, 4)` | Integer subtraction |
| 376 | `0xd541ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x49000, 4)` | Store value to memory address |
| 377 | `0xd541ea` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0xd541f2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (const, 0xe42, 4)` | Unsigned integer less-than (<) |
| 379 | `0xd541f2` | **CBRANCH** | `` | `(ram, 0xd541fc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0xd541f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 381 | `0xd541fd` | **LOAD** | `(unique, 0x1000076b, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 382 | `0xd541fd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 383 | `0xd541fd` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 384 | `0xd541fd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0xd54208` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 386 | `0xd54208` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xc5c505, 4)` | Integer addition |
| 387 | `0xd54208` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 388 | `0xd5420f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 389 | `0xd5420f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xf72c3, 4)` | Integer addition |
| 390 | `0xd5420f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 391 | `0xd54212` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |