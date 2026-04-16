# P-code Listing: `FUN_00619fa0`

> **Function:** `FUN_00619fa0` | **Entry:** `0x619fa0` | **Total ops:** 229

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00804130` | `0x804130` | — | [method.md](../FUN_00804130_0x804130/method.md) | No |
| `FUN_00745470` | `0x745470` | — | [method.md](../FUN_00745470_0x745470/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007454e0` | `0x7454e0` | — | [method.md](../FUN_007454e0_0x7454e0/method.md) | No |
| `FUN_00619910` | `0x619910` | — | [method.md](../FUN_00619910_0x619910/method.md) | No |
| `FUN_00619d60` | `0x619d60` | — | [method.md](../FUN_00619d60_0x619d60/method.md) | No |
| `FUN_00619780` | `0x619780` | — | [method.md](../FUN_00619780_0x619780/method.md) | No |
| `FUN_00619b00` | `0x619b00` | — | [method.md](../FUN_00619b00_0x619b00/method.md) | No |
| `?` | `(ram, 0xc17060, 4)` | — | — | Yes |
| `FUN_007451d0` | `0x7451d0` | — | [method.md](../FUN_007451d0_0x7451d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619fb1` | **COPY** | `(stack, 0xfffffffffffffbe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x619fb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804130, 8)` | Direct function call |
| 2 | `0x619fb5` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x619fb5` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x619fb5` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x619fb5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x619fb5` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x619fb5` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x619fb5` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x619fb5` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x619fb5` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x619fb5` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x619fbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x619fbe` | **CBRANCH** | `` | `(ram, 0x61a120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x619fc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745470, 8), (unique, 0x10000136, 4)` | Direct function call |
| 15 | `0x619fc9` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x619fc9` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x619fc9` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x619fc9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x619fc9` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x619fc9` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x619fc9` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x619fc9` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x619fc9` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x619fc9` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x619fc9` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0x8d2e24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x619fd0` | **PTRSUB** | `(stack, 0xfffffffffffffbc8, 4)` | `(const, 0x0, 4), (const, 0x863a2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x619fd6` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x619fd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x619fd6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x619fd6` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x619fd6` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x619fd6` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x619fd6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x619fd6` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x619fd6` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x619fd6` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x619fd6` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x619fd6` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x619fd6` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x619fd6` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x619fd6` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(unique, 0x1000015a, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x619fd6` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x619fd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x619fe0` | **CALL** | `` | `(ram, 0x7454e0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 45 | `0x619fe0` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x619fe0` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x619fe0` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x619fe0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x619fe0` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x619fe0` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x619fe0` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(unique, 0x10000156, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x619fe0` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x619fe0` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x619fe0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x619fe0` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x619fe0` | **COPY** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x619fe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x619fea` | **CBRANCH** | `` | `(ram, 0x61a0e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x619ff0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x61a000` | **CALL** | `` | `(ram, 0x619910, 8), (unique, 0x7600, 4)` | Direct function call |
| 61 | `0x61a000` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x61a000` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x61a000` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x61a000` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61a000` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x61a000` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x61a000` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x61a000` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x61a000` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x61a000` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x61a000` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x61a00e` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 73 | `0x61a00e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x61a00e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x61a025` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 76 | `0x61a029` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 77 | `0x61a029` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x61a029` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x61a02f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x61a033` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 81 | `0x61a03b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xfffffffffffffbe8, 4)` | P-code operation |
| | | | | | |
| 82 | `0x61a043` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xfffffffffffffbdc, 4)` | P-code operation |
| | | | | | |
| 83 | `0x61a04b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xfffffffffffffbf4, 4)` | P-code operation |
| | | | | | |
| 84 | `0x61a053` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xfffffffffffffbf0, 4)` | P-code operation |
| | | | | | |
| 85 | `0x61a05b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xfffffffffffffbec, 4)` | P-code operation |
| | | | | | |
| 86 | `0x61a064` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Integer addition |
| 87 | `0x61a064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x61a064` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 89 | `0x61a064` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x61a064` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x61a064` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x61a064` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x61a064` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x61a064` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x61a064` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0x86d3dc, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x61a064` | **COPY** | `(unique, 0x10000132, 4)` | `(const, 0x86d440, 4)` | Direct copy/assignment of a value |
| 97 | `0x61a064` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x61a070` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x61a075` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 100 | `0x61a075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x61a075` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x61a075` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x61a075` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x61a075` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x61a075` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x61a075` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x61a075` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x61a075` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x61a083` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x61a088` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 111 | `0x61a088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x61a088` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (stack, 0xffff...` | Indirect (virtual/computed) function call |
| 113 | `0x61a088` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x61a088` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x61a088` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x61a088` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x61a088` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x61a088` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x61a088` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x61a090` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 121 | `0x61a090` | **CBRANCH** | `` | `(ram, 0x61a0c2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x61a092` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619d60, 8)` | Direct function call |
| 123 | `0x61a092` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x61a092` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x61a092` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x61a092` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x61a092` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x61a092` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x61a099` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x61a09b` | **CBRANCH** | `` | `(ram, 0x61a0d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 131 | `0x61a09b` | **COPY** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x61a09b` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000122, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x61a0a3` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc17080, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 134 | `0x61a0a6` | **CALL** | `` | `(ram, 0x619780, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| 135 | `0x61a0a6` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x61a0a6` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x61a0a6` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x61a0a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x61a0a6` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x61a0a6` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x61a0b3` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x61a0b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x61a0b3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffbe4, 4)` | Indirect (virtual/computed) function call |
| 144 | `0x61a0b3` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x61a0b3` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x61a0b3` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x61a0b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x61a0b3` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x61a0b3` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x61a0b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x61a0b9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x61a0c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 153 | `0x61a0c1` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 154 | `0x61a0c1` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 155 | `0x61a0c1` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| 156 | `0x61a0c1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x61a0c7` | **CALL** | `` | `(ram, 0x619b00, 8), (unique, 0x1000012e, 4)` | Direct function call |
| 158 | `0x61a0c7` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x61a0c7` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x61a0c7` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x61a0c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x61a0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x61a0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x61a0c7` | **COPY** | `(unique, 0x1000012e, 4)` | `(const, 0x86d41c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x61a0d0` | **COPY** | `(unique, 0x10000152, 4)` | `(stack, 0xfffffffffffffbe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x61a0d3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x61a0d3` | **MULTIEQUAL** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (ram, 0xc1705c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x61a0d3` | **MULTIEQUAL** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (ram, 0xc17060, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x61a0d3` | **MULTIEQUAL** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (ram, 0xc17080, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x61a0d3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x61a0d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x61a0d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x61a0d8` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 174 | `0x61a0d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x61a0d8` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffbe4, 4)` | Indirect (virtual/computed) function call |
| 176 | `0x61a0d8` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x61a0d8` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x61a0d8` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x61a0d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x61a0d8` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x61a0d8` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x61a0d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x61a0de` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x61a0e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x61a0e6` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 186 | `0x61a0e6` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 187 | `0x61a0e6` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| 188 | `0x61a0e6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x61a0ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1705c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x61a0ee` | **COPY** | `(stack, 0xfffffffffffffbdc, 4)` | `(const, 0x420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x61a0f6` | **CBRANCH** | `` | `(ram, 0x61a108, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x61a0f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x61a0ff` | **CALLIND** | `` | `(ram, 0xc17060, 4), (const, 0x1d, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 194 | `0x61a0ff` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x61a0ff` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x61a0ff` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x61a0ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x61a0ff` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x61a0ff` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x61a0ff` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x61a108` | **MULTIEQUAL** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (ram, 0xc1705c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x61a108` | **MULTIEQUAL** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (ram, 0xc17060, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x61a108` | **MULTIEQUAL** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (ram, 0xc17080, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x61a108` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x61a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x61a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x61a108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x61a10d` | **CALL** | `` | `(ram, 0x7451d0, 8), (unique, 0x1000012a, 4)` | Direct function call |
| 209 | `0x61a10d` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x61a10d` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x61a10d` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x61a10d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x61a10d` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x61a10d` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x61a10d` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x61a10d` | **COPY** | `(unique, 0x1000012a, 4)` | `(const, 0x86d3fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x61a112` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x61a11f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 219 | `0x61a11f` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 220 | `0x61a11f` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 221 | `0x61a11f` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| 222 | `0x61a11f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x61a120` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x61a128` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x61a128` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 226 | `0x61a128` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 227 | `0x61a128` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| 228 | `0x61a128` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |