# P-code Listing: `FUN_00d42660`

> **Function:** `FUN_00d42660` | **Entry:** `0xd42660` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17247f17` | — | — | No |
| `?` | `0x17247fb6` | — | — | No |
| `?` | `0x17247fce` | — | — | No |
| `?` | `(register, 0x18, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| byte | byte | — |
| undefined8 | undefined8 | — |
| short | short | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd42663` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0xd42663` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xd42663` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0xd42663` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0xd42663` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0xd42663` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0xd42663` | **INT_OR** | `(unique, 0x1000046c, 2)` | `(unique, 0x10000f52, 2), (unique, 0x10000f54, 2)` | Bitwise OR |
| 7 | `0xd42663` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0xd42663` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0xd42663` | **INT_OR** | `(unique, 0x10000468, 2)` | `(unique, 0x1000046c, 2), (unique, 0x10000f50, 2)` | Bitwise OR |
| 10 | `0xd42663` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0xd42663` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0xd42663` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000468, 2), (unique, 0x10000f4e, 2)` | Bitwise OR |
| 13 | `0xd42663` | **INT_MULT** | `(unique, 0x10000f4e, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 14 | `0xd42663` | **INT_MULT** | `(unique, 0x10000f50, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 15 | `0xd42663` | **INT_MULT** | `(unique, 0x10000f52, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 16 | `0xd42663` | **INT_MULT** | `(unique, 0x10000f54, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 17 | `0xd42675` | **CALL** | `` | `(ram, 0x17247f17, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 18 | `0xd42675` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xd42675` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x10000202, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xd42675` | **INDIRECT** | `(register, 0x206, 1)` | `(unique, 0x100001e4, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xd42675` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000217, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xd42675` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x1000020c, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xd42675` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xd42675` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0xd42676` | **INT_NOTEQUAL** | `(unique, 0x100001e4, 1)` | `(unique, 0x45e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0xd42676` | **INT_NOTEQUAL** | `(unique, 0x10000202, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0xd42676` | **INT_NOTEQUAL** | `(unique, 0x1000020c, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 28 | `0xd42676` | **INT_NOTEQUAL** | `(unique, 0x10000217, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0xd42679` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0xd4267b` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0xd4267b` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0xd4267b` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0xd4267b` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0xd4268e` | **INT_NOTEQUAL** | `(unique, 0x100004fa, 1)` | `(unique, 0x45e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0xd4268e` | **INT_NOTEQUAL** | `(unique, 0x10000518, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0xd4268e` | **INT_NOTEQUAL** | `(unique, 0x10000522, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0xd4268e` | **INT_NOTEQUAL** | `(unique, 0x1000052d, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0xd4269c` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0xd56, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0xd426a8` | **PTRSUB** | `(unique, 0x10000f73, 4)` | `(const, 0x0, 4), (const, 0xd42630, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0xd426a8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000f73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0xd426ad` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x25689770, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0xd426b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 43 | `0xd426b7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0xd426b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0xd426b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0xd426b9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 47 | `0xd426bf` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0xd426c2` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 49 | `0xd426c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0xd426c7` | **CBRANCH** | `` | `(ram, 0xd426b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0xd426c9` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 52 | `0xd426ed` | **CBRANCH** | `` | `(ram, 0xd426ff, 1), (unique, 0x10000f6e, 1)` | Conditional branch based on boolean condition |
| 53 | `0xd426ed` | **BOOL_OR** | `(unique, 0x10000f6e, 1)` | `(unique, 0x10000518, 1), (unique, 0x100004fa, 1)` | Boolean OR |
| | | | | | |
| 54 | `0xd426f9` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 55 | `0xd426f9` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0xfffffffffffffffc, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 56 | `0xd42701` | **SUBPIECE** | `(unique, 0x10000103, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 57 | `0xd42702` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x10000522, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0xd42702` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x1000052d, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0xd42702` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000f59, 2), (unique, 0x10000f5b, 2)` | Bitwise OR |
| 60 | `0xd42702` | **INT_MULT** | `(unique, 0x10000f59, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 61 | `0xd42702` | **INT_MULT** | `(unique, 0x10000f5b, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 62 | `0xd42714` | **CALL** | `` | `(ram, 0x17247fb6, 8), (unique, 0x10000bc0, 4), (stack, 0x...` | Direct function call |
| 63 | `0xd42714` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000a1b, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xd42714` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xd42714` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0xd42714` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xd42714` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0xd42714` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x10000a10, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xd42714` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000bc0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xd42714` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0xd42715` | **INT_NOTEQUAL** | `(unique, 0x10000a10, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 72 | `0xd42715` | **INT_NOTEQUAL** | `(unique, 0x10000a1b, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0xd42718` | **PIECE** | `(unique, 0x10000bc0, 4)` | `(stack, 0xfffffffffffffff6, 2), (unique, 0x10000103, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 74 | `0xd42719` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0xd4271a` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0xd4271a` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0xd4271a` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0xd4271a` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0xd4271a` | **INT_OR** | `(unique, 0x10000ed0, 2)` | `(unique, 0x10000f61, 2), (unique, 0x10000f63, 2)` | Bitwise OR |
| 80 | `0xd4271a` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0xd4271a` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0xd4271a` | **INT_OR** | `(unique, 0x10000ecc, 2)` | `(unique, 0x10000ed0, 2), (unique, 0x10000f5f, 2)` | Bitwise OR |
| 83 | `0xd4271a` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0xd4271a` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0xd4271a` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000ecc, 2), (unique, 0x10000f5d, 2)` | Bitwise OR |
| 86 | `0xd4271a` | **INT_MULT** | `(unique, 0x10000f5d, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 87 | `0xd4271a` | **INT_MULT** | `(unique, 0x10000f5f, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 88 | `0xd4271a` | **INT_MULT** | `(unique, 0x10000f61, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 89 | `0xd4271a` | **INT_MULT** | `(unique, 0x10000f63, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 90 | `0xd4272c` | **CALL** | `` | `(ram, 0x17247fce, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 91 | `0xd4272c` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0xd4272c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0xd42730` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 94 | `0xd42752` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0xd42768` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xd426cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0xd4276c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0xd4276e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0xd4276e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0xd4276e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0xd42772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0xd42775` | **INT_XOR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 102 | `0xd42777` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0xd4277d` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 104 | `0xd4277d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0xd42782` | **CBRANCH** | `` | `(ram, 0xd4276e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0xd42785` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x366, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0xd4278b` | **CBRANCH** | `` | `(ram, 0xd42793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0xd42790` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 109 | `0xd42790` | **RETURN** | `` | `(const, 0x1, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| | | | | | |
| 110 | `0xd427ab` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 111 | `0xd427ab` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |