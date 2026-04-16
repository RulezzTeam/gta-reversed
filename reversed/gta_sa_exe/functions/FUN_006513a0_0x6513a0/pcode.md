# P-code Listing: `FUN_006513a0`

> **Function:** `FUN_006513a0` | **Entry:** `0x6513a0` | **Total ops:** 210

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
| `FUN_0064e4b0` | `0x64e4b0` | — | [method.md](../FUN_0064e4b0_0x64e4b0/method.md) | No |
| `FUN_006e3b00` | `0x6e3b00` | — | [method.md](../FUN_006e3b00_0x6e3b00/method.md) | No |
| `FUN_006e3c80` | `0x6e3c80` | — | [method.md](../FUN_006e3c80_0x6e3c80/method.md) | No |
| `FUN_00406b07` | `0x406b07` | — | [method.md](../FUN_00406b07_0x406b07/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6513a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6513a2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8432f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6513ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6513ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6513ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6513c5` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x6513c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6513c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6513c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x6513d6` | **CBRANCH** | `` | `(ram, 0x651407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6513d6` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6513e4` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 12 | `0x6513e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6513e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x6513e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000295, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6513e7` | **COPY** | `(unique, 0x10000295, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6513f5` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 17 | `0x6513f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6513f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6513f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x651404` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 21 | `0x651404` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x651404` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x651404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x651407` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000299, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x65140e` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x65140e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x65140e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x651411` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 29 | `0x651411` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x651411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x651414` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| 32 | `0x651414` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0xbf4ccccd, 4)` | Floating-point equality comparison |
| | | | | | |
| 33 | `0x65141c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x65141f` | **CBRANCH** | `` | `(ram, 0x651468, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x651421` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 36 | `0x651421` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x651421` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x651424` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x65142c` | **CBRANCH** | `` | `(ram, 0x651445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x65142e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x651431` | **CBRANCH** | `` | `(ram, 0x651445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x651433` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x651435` | **CBRANCH** | `` | `(ram, 0x6514a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x651437` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x651437` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x651437` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 47 | `0x651437` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x65143a` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x65143a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x65143a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 51 | `0x65143a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x65143d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 53 | `0x651441` | **CALLOTHER** | `(unique, 0x1000030b, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 54 | `0x651441` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000030b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x651443` | **BRANCH** | `` | `(ram, 0x6514ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x651445` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x651447` | **CBRANCH** | `` | `(ram, 0x65145d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x651449` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x651449` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x651449` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 61 | `0x651449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x65144c` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 63 | `0x65144c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x65144c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 65 | `0x65144c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x65144f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 67 | `0x651453` | **CALLOTHER** | `(unique, 0x100002f5, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 68 | `0x651453` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100002f5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x651455` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 70 | `0x651455` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x65145b` | **BRANCH** | `` | `(ram, 0x6514ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x65145d` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 73 | `0x65145d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x65145d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 75 | `0x65145d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x651460` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 77 | `0x651460` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x651466` | **BRANCH** | `` | `(ram, 0x6514ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x651468` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 80 | `0x651468` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x651468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 82 | `0x651468` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x65146c` | **CBRANCH** | `` | `(ram, 0x651491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x65146e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x651470` | **CBRANCH** | `` | `(ram, 0x651486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x651472` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x651472` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x651472` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 89 | `0x651472` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x651475` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 91 | `0x651475` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x651475` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 93 | `0x651475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x651478` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 95 | `0x65147c` | **CALLOTHER** | `(unique, 0x100002c5, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 96 | `0x65147c` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100002c5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x65147e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 98 | `0x65147e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 99 | `0x651484` | **BRANCH** | `` | `(ram, 0x6514ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x651486` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 101 | `0x651486` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x651486` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 103 | `0x651486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x651489` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 105 | `0x651489` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 106 | `0x65148f` | **BRANCH** | `` | `(ram, 0x6514ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x651491` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x651491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x651491` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 110 | `0x651491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x651495` | **CBRANCH** | `` | `(ram, 0x6514b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x651497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x651499` | **CBRANCH** | `` | `(ram, 0x6514a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x65149b` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x65149b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x65149b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 117 | `0x65149b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x65149e` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 119 | `0x65149e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x65149e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 121 | `0x65149e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x6514a1` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 123 | `0x6514a5` | **CALLOTHER** | `(unique, 0x100002db, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 124 | `0x6514a5` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100002db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6514a7` | **BRANCH** | `` | `(ram, 0x6514ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x6514a9` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 127 | `0x6514a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6514a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 129 | `0x6514a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6514ac` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 131 | `0x6514ac` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 132 | `0x6514ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 133 | `0x6514ac` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6514ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6514ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6514b2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x6514b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x6514cb` | **CBRANCH** | `` | `(ram, 0x651885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6514d1` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0xc, 4), (const, 0x2c, 4)` | Integer addition |
| 140 | `0x6514d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x6514d1` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 142 | `0x6514d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6514dc` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x179, 4)` | Signed integer less-than (<) |
| 144 | `0x6514dc` | **CBRANCH** | `` | `(ram, 0x651757, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6514e7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x175, 4)` | Signed integer less-than (<) |
| 146 | `0x6514e7` | **CBRANCH** | `` | `(ram, 0x6517d3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x6514f2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x16c, 4)` | Signed integer less-than (<) |
| 148 | `0x6514f2` | **CBRANCH** | `` | `(ram, 0x65173b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x6514fd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x167, 4)` | Signed integer less-than (<) |
| 150 | `0x6514fd` | **CBRANCH** | `` | `(ram, 0x65166d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x651518` | **BRANCHIND** | `` | `(register, 0x1c, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 152 | `0x65151f` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer addition |
| 153 | `0x65151f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x65151f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x651525` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 156 | `0x651525` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x651525` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x651536` | **CALL** | `` | `(ram, 0x64e4b0, 8), (unique, 0x17000, 1), (register, 0x1c...` | Direct function call |
| 159 | `0x651536` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x651536` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x651536` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x651536` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x6515f6` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer addition |
| 164 | `0x6515f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x6515f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6515fc` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 167 | `0x6515fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x6515fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x65160d` | **CALL** | `` | `(ram, 0x64e4b0, 8), (unique, 0x17000, 1), (register, 0x1c...` | Direct function call |
| 170 | `0x65160d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x65160d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x65160d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x65160d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x651668` | **BRANCH** | `` | `(ram, 0x651885, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x651676` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer addition |
| 176 | `0x651676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x651676` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x65167e` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 179 | `0x65167e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x65167e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x651695` | **CALL** | `` | `(ram, 0x64e4b0, 8), (unique, 0x17000, 1), (register, 0x1c...` | Direct function call |
| 182 | `0x651695` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x651695` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x651695` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x651695` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x651750` | **BRANCHIND** | `` | `(register, 0x1c, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 187 | `0x65176c` | **BRANCHIND** | `` | `(register, 0x1c, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 188 | `0x6517ce` | **BRANCH** | `` | `(ram, 0x651885, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x651802` | **CALL** | `` | `(ram, 0x6e3b00, 8), (register, 0x1c, 4)` | Direct function call |
| 190 | `0x651802` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x651802` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x651802` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x651802` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x65180a` | **CALL** | `` | `(ram, 0x6e3c80, 8), (register, 0x1c, 4)` | Direct function call |
| 195 | `0x65180a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x65180a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x65180a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x65180a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x651885` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x651885` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x651885` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x651885` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x651888` | **CALL** | `` | `(ram, 0x406b07, 8)` | Direct function call |
| 204 | `0x651888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x651888` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x651888` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 207 | `0x651888` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x651888` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x651888` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |