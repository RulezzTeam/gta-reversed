# P-code Listing: `FUN_00d446c0`

> **Function:** `FUN_00d446c0` | **Entry:** `0xd446c0` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17249f77` | — | — | No |
| `?` | `0x84709f8f` | — | — | No |
| `?` | `(const, 0x1, 4)` | — | — | No |
| `?` | `0x1724a01d` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined6 | undefined6 | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined2 | undefined2 | — |
| ulonglong | ulonglong | — |
| undefined * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd446c0` | **SUBPIECE** | `(stack, 0x9, 2)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0xd446c0` | **SUBPIECE** | `(stack, 0xd, 2)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0xd446c3` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0xd446c3` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xd446c3` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0xd446c3` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0xd446c3` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0xd446c3` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0xd446c3` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0xd446c3` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0xd446c3` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0xd446c3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0xd446c3` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0xd446c3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0xd446c3` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0xd446c3` | **INT_OR** | `(unique, 0x10000437, 2)` | `(unique, 0x1000096b, 2), (unique, 0x1000096d, 2)` | Bitwise OR |
| 16 | `0xd446c3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0xd446c3` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0xd446c3` | **INT_OR** | `(unique, 0x10000433, 2)` | `(unique, 0x10000437, 2), (unique, 0x10000969, 2)` | Bitwise OR |
| 19 | `0xd446c3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0xd446c3` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0xd446c3` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000433, 2), (unique, 0x10000967, 2)` | Bitwise OR |
| 22 | `0xd446c3` | **INT_MULT** | `(unique, 0x10000967, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 23 | `0xd446c3` | **INT_MULT** | `(unique, 0x10000969, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 24 | `0xd446c3` | **INT_MULT** | `(unique, 0x1000096b, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 25 | `0xd446c3` | **INT_MULT** | `(unique, 0x1000096d, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 26 | `0xd446d5` | **CALL** | `` | `(ram, 0x17249f77, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 27 | `0xd446d5` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x100001cd, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xd446d5` | **INDIRECT** | `(register, 0x202, 1)` | `(unique, 0x100001c3, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xd446d5` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x100001b9, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xd446d5` | **INDIRECT** | `(register, 0x206, 1)` | `(unique, 0x100001af, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xd446d5` | **INDIRECT** | `(register, 0x207, 1)` | `(unique, 0x100001a5, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xd446d5` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x1000019b, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xd446d5` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x10000191, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xd446d5` | **INDIRECT** | `(register, 0x20b, 1)` | `(unique, 0x10000187, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xd446d5` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x1000017d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xd446d5` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x100001e2, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xd446d5` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x100001d7, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xd446d5` | **INDIRECT** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xd446d5` | **INDIRECT** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x1000017d, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x10000187, 1)` | `(unique, 0x44a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x10000191, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x1000019b, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x100001a5, 1)` | `(unique, 0x45a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x100001af, 1)` | `(unique, 0x45e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x100001b9, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x100001c3, 1)` | `(unique, 0x46600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x100001cd, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x100001d7, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 50 | `0xd446d6` | **INT_NOTEQUAL** | `(unique, 0x100001e2, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0xd446d9` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 52 | `0xd446db` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0xd446db` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0xd446db` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0xd446db` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0xd446db` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0xd446db` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0xd446db` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0xd446db` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0xd446db` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0xd446db` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0xd446db` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 63 | `0xd446ed` | **CALL** | `(VARIABLE, 0x0, 6)` | `(ram, 0x84709f8f, 8), (const, 0x9678e2a, 4)` | Direct function call |
| 64 | `0xd446ed` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xd446ed` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xd446ed` | **INDIRECT** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xd446ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x280, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xd446ed` | **INDIRECT** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xd446ed` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x10000998, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0xd446ed` | **INT_RIGHT** | `(unique, 0x10000998, 6)` | `(unique, 0x100009b4, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0xd446ed` | **CAST** | `(unique, 0x100009b4, 6)` | `(VARIABLE, 0x0, 6)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x10000489, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x10000493, 1)` | `(unique, 0x44a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004a7, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004b1, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004bb, 1)` | `(unique, 0x45a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004c5, 1)` | `(unique, 0x45e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004cf, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004d9, 1)` | `(unique, 0x46600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004e3, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004ed, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0xd446ee` | **INT_NOTEQUAL** | `(unique, 0x100004f8, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x10000489, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0xd446f0` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 85 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x10000493, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0xd446f0` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 87 | `0xd446f0` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 88 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x100004a7, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0xd446f0` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 90 | `0xd446f0` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 91 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x100004b1, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0xd446f0` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 93 | `0xd446f0` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 94 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x100004bb, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0xd446f0` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 96 | `0xd446f0` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 97 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x100004c5, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0xd446f0` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 99 | `0xd446f0` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 100 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x100004cf, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0xd446f0` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 102 | `0xd446f0` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 103 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x100004d9, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0xd446f0` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0xd446f0` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 106 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x100004e3, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0xd446f0` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 108 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x100004ed, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0xd446f0` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 110 | `0xd446f0` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 111 | `0xd446f0` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x100004f8, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0xd446f0` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 113 | `0xd446f0` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47100, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 114 | `0xd446f0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0xd446f1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 116 | `0xd446f2` | **CALLOTHER** | `(register, 0x0, 1)` | `(const, 0x1, 4), (register, 0x8, 2)` | Special/user-defined call (intrinsic, syscall, ... |
| 117 | `0xd446f2` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000099e, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 118 | `0xd446f2` | **INT_RIGHT** | `(unique, 0x1000099e, 6)` | `(unique, 0x100009ba, 6), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 119 | `0xd446f2` | **CAST** | `(unique, 0x100009ba, 6)` | `(VARIABLE, 0x0, 6)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0xd446f3` | **INT_ADD** | `(unique, 0x49000, 1)` | `(register, 0x0, 1), (const, 0x39, 1)` | Integer addition |
| 121 | `0xd446f3` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x49000, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 122 | `0xd446f6` | **PIECE** | `(unique, 0x10000050, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 123 | `0xd446f8` | **INT_ADD** | `(unique, 0x100009c0, 4)` | `(register, 0x18, 4), (const, 0x44c70967, 4)` | Integer addition |
| 124 | `0xd446f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0xd446f8` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Integer subtraction |
| 126 | `0xd446f8` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0xd446f8` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x100009a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 128 | `0xd446f8` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x5, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 129 | `0xd446f8` | **INT_RIGHT** | `(unique, 0x100009a4, 4)` | `(unique, 0x100009c4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 130 | `0xd446f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c0, 4)` | Type cast without changing bit representation |
| 131 | `0xd446f8` | **CAST** | `(unique, 0x100009c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0xd446fe` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4), (const, 0xffffff10, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0xd44700` | **INT_LEFT** | `(unique, 0x9c100, 4)` | `(ram, 0x7c890001, 4), (const, 0x4, 4)` | Left bit shift |
| 134 | `0xd44700` | **INT_RIGHT** | `(unique, 0x9c300, 4)` | `(ram, 0x7c890001, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 135 | `0xd44700` | **INT_OR** | `(ram, 0x7c890001, 4)` | `(unique, 0x9c100, 4), (unique, 0x9c300, 4)` | Bitwise OR |
| 136 | `0xd44700` | **INT_AND** | `(unique, 0x100000d9, 4)` | `(unique, 0x9c300, 4), (const, 0x1, 4)` | Bitwise AND |
| 137 | `0xd44700` | **INT_NOTEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x100000d9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0xd44707` | **INT_ADD** | `(unique, 0x48500, 1)` | `(ram, 0x1a88d20, 1), (register, 0xd, 1)` | Integer addition |
| 139 | `0xd44707` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0x48500, 1), (unique, 0x100000de, 1)` | Integer addition |
| 140 | `0xd44707` | **COPY** | `(ram, 0x1a88d20, 1)` | `(unique, 0xa100, 1)` | Direct copy/assignment of a value |
| 141 | `0xd44707` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x100009a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 142 | `0xd44707` | **INT_RIGHT** | `(unique, 0x100009a8, 4)` | `(unique, 0x100009c8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0xd44707` | **CAST** | `(unique, 0x100009c8, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0xd44713` | **SUBPIECE** | `(stack, 0x5, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 145 | `0xd44717` | **MULTIEQUAL** | `(unique, 0x100000e3, 2)` | `(stack, 0xd, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0xd44723` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x100000e3, 2), (const, 0xffff, 2)` | Integer addition |
| 147 | `0xd44723` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0xd44729` | **CBRANCH** | `` | `(ram, 0xd44717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0xd44752` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0xd44752` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000097a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0xd44752` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000982, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0xd44752` | **INT_AND** | `(unique, 0x10000972, 8)` | `(stack, 0x14, 8), (const, 0x10000, 8)` | Bitwise AND |
| 153 | `0xd44752` | **INT_AND** | `(unique, 0x1000097a, 8)` | `(stack, 0x14, 8), (const, 0x4000, 8)` | Bitwise AND |
| 154 | `0xd44752` | **INT_AND** | `(unique, 0x10000982, 8)` | `(stack, 0x14, 8), (const, 0x100, 8)` | Bitwise AND |
| | | | | | |
| 155 | `0xd44753` | **CBRANCH** | `` | `(ram, 0xd44766, 1), (unique, 0x10000995, 1)` | Conditional branch based on boolean condition |
| 156 | `0xd44753` | **BOOL_OR** | `(unique, 0x10000995, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| | | | | | |
| 157 | `0xd4475f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 158 | `0xd4475f` | **COPY** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4)` | Direct copy/assignment of a value |
| 159 | `0xd4475f` | **COPY** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0xd4477b` | **CALL** | `` | `(ram, 0x1724a01d, 8)` | Direct function call |
| 161 | `0xd4477b` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xd4477b` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0xd4477b` | **INDIRECT** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0xd4477b` | **INDIRECT** | `(stack, 0x5, 2)` | `(stack, 0x5, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0xd4477b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0xd4477b` | **INDIRECT** | `(ram, 0x1a88d20, 1)` | `(unique, 0xa100, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0xd44781` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 168 | `0xd44785` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0xd44788` | **CBRANCH** | `` | `(ram, 0xd4478f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 170 | `0xd44788` | **COPY** | `(unique, 0x100009b0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0xd4478a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0xd4478f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100009b0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0xd447a1` | **COPY** | `(stack, 0xd, 2)` | `(const, 0x6e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0xd447ad` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xd44734, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0xd447b2` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x44206a4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0xd447b7` | **SUBPIECE** | `(stack, 0x5, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0xd447b7` | **SUBPIECE** | `(stack, 0x7, 2)` | `(unique, 0x100009ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 178 | `0xd447b7` | **INT_RIGHT** | `(unique, 0x100009ac, 4)` | `(unique, 0x100009cc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 179 | `0xd447b7` | **CAST** | `(unique, 0x100009cc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0xd447bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 181 | `0xd447bb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0xd447bb` | **MULTIEQUAL** | `(stack, 0x11, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0xd447bb` | **MULTIEQUAL** | `(stack, 0xd, 2)` | `(stack, 0xd, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0xd447bd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x11, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 185 | `0xd447c2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0xd447c5` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xd, 2), (const, 0xffff, 2)` | Integer addition |
| 187 | `0xd447c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0xd447ca` | **CBRANCH** | `` | `(ram, 0xd447bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0xd447cc` | **INT_AND** | `(stack, 0x11, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0xd447da` | **CBRANCH** | `` | `(ram, 0xd447f0, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 191 | `0xd447da` | **INT_SLESS** | `(unique, 0x1000011f, 1)` | `(const, 0x83c, 4), (unique, 0x100009d0, 4)` | Signed integer less-than (<) |
| 192 | `0xd447da` | **CAST** | `(unique, 0x100009d0, 4)` | `(stack, 0x11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0xd447dd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100000b7, 4), (const, 0x34, 4)` | Unsigned integer less-than (<) |
| 194 | `0xd447dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| 195 | `0xd447dd` | **PIECE** | `(unique, 0x100000b7, 4)` | `(stack, 0x9, 2), (stack, 0x7, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 196 | `0xd447e2` | **CBRANCH** | `` | `(ram, 0xd447e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0xd447e3` | **INT_ADD** | `(unique, 0x100009d8, 4)` | `(register, 0x0, 4), (const, 0x24548bcc, 4)` | Integer addition |
| 198 | `0xd447e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0xd447e3` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 200 | `0xd447e3` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0xd447e3` | **INDIRECT** | `(register, 0x4, 1)` | `(const, 0x0, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0xd447e3` | **INDIRECT** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0xd447e3` | **INDIRECT** | `(stack, 0x5, 2)` | `(stack, 0x5, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0xd447e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0xd447e3` | **INDIRECT** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0xd447e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0xd447e5` | **CALLOTHER** | `(unique, 0x100009d4, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 208 | `0xd447e5` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 209 | `0xd447e5` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 210 | `0xd447e5` | **INDIRECT** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0xd447e5` | **COPY** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4)` | Direct copy/assignment of a value |
| 212 | `0xd447e5` | **INDIRECT** | `(stack, 0x5, 2)` | `(stack, 0x5, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0xd447e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0xd447e5` | **INDIRECT** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0xd447e5` | **COPY** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1)` | Direct copy/assignment of a value |
| 216 | `0xd447e5` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x100009d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0xd447e9` | **INT_ADD** | `(unique, 0x100009dc, 4)` | `(register, 0xc, 4), (const, 0xd0339012, 4)` | Integer addition |
| 218 | `0xd447e9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0xd447e9` | **INT_SUB** | `(unique, 0x49000, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Integer subtraction |
| 220 | `0xd447e9` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0x49000, 1), (register, 0x200, 1)` | Integer subtraction |
| 221 | `0xd447e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 222 | `0xd447e9` | **INDIRECT** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0xd447e9` | **INDIRECT** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0xd447e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0xd447f0` | **MULTIEQUAL** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4), (ram, 0x7c890001, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0xd447f0` | **MULTIEQUAL** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1), (ram, 0x1a88d20, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0xd44806` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 228 | `0xd44806` | **COPY** | `(ram, 0x7c890001, 4)` | `(ram, 0x7c890001, 4)` | Direct copy/assignment of a value |
| 229 | `0xd44806` | **COPY** | `(ram, 0x1a88d20, 1)` | `(ram, 0x1a88d20, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |