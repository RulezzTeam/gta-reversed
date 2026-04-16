# P-code Listing: `FUN_014c1948`

> **Function:** `FUN_014c1948` | **Entry:** `0x14c1948` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c2ddc` | `0x14c2ddc` | — | [method.md](../FUN_014c2ddc_0x14c2ddc/method.md) | No |
| `?` | `(ram, 0x10006088, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006084, 4)` | — | — | Yes |
| `_strncmp` | `0x14c2d9c` | — | [method.md](../strncmp_0x14c2d9c/method.md) | No |
| `?` | `(ram, 0x1000606c, 4)` | — | — | Yes |
| `_strstr` | `0x14c2d1c` | — | [method.md](../strstr_0x14c2d1c/method.md) | No |
| `_strchr` | `0x14c2c5c` | — | [method.md](../strchr_0x14c2c5c/method.md) | No |
| `FUN_014c2a21` | `0x14c2a21` | — | [method.md](../FUN_014c2a21_0x14c2a21/method.md) | No |
| `FUN_014c191b` | `0x14c191b` | — | [method.md](../FUN_014c191b_0x14c191b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| char[4240] | char[4240 | — |
| uint | uint | — |
| char[260] | char[260 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1950` | **CALL** | `` | `(ram, 0x14c2ddc, 8)` | Direct function call |
| 1 | `0x14c1950` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c1950` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c1950` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c1950` | **INDIRECT** | `(stack, 0xffffffffffffedd0, 1)` | `(stack, 0xffffffffffffedd0, 1), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c1950` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c1950` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c1950` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c1950` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x14c195d` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14c1967` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006088, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x14c1967` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c1967` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c1967` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c1967` | **INDIRECT** | `(stack, 0xffffffffffffedd0, 1)` | `(stack, 0xffffffffffffedd0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c1967` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c1967` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c1967` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c1967` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c1967` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14c196d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x14c196f` | **CBRANCH** | `` | `(ram, 0x14c198b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14c1971` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x14c1978` | **CBRANCH** | `` | `(ram, 0x14c198b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14c197a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 25 | `0x14c1981` | **CBRANCH** | `` | `(ram, 0x14c198b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14c1985` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x14c1986` | **BRANCH** | `` | `(ram, 0x14c1a8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x14c199c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006084, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x14c199c` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c199c` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c199c` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c199c` | **INDIRECT** | `(stack, 0xffffffffffffedd0, 1)` | `(stack, 0xffffffffffffedd0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c199c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c199c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c199c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x14c19a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x14c19a4` | **CBRANCH** | `` | `(ram, 0x14c1a7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x14c19ac` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x14c19b2` | **INT_NOTEQUAL** | `(unique, 0x1000010d, 1)` | `(unique, 0x1000012c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x14c19b8` | **CBRANCH** | `` | `(ram, 0x14c19cd, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 41 | `0x14c19b8` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14c19b8` | **MULTIEQUAL** | `(unique, 0x1000012c, 1)` | `(stack, 0xffffffffffffedd0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x14c19ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000109, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x14c19be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 45 | `0x14c19be` | **CBRANCH** | `` | `(ram, 0x14c19c8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14c19c2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Signed integer less-than (<) |
| 47 | `0x14c19c2` | **CBRANCH** | `` | `(ram, 0x14c19c8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x14c19c4` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 49 | `0x14c19c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000109, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 50 | `0x14c19c8` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000109, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x14c19c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x14c19cd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x14c19db` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x14c19e0, 4)` | Direct copy/assignment of a value |
| 54 | `0x14c19db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2d9c, 8), (const, 0x100060f0, 4), (unique, 0x6...` | Direct function call |
| 55 | `0x14c19db` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c19db` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c19db` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c19db` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c19db` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c19db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x14c19e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x14c19e5` | **CBRANCH** | `` | `(ram, 0x14c19ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x14c19e7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x14c19ed` | **BRANCH** | `` | `(ram, 0x14c1a38, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x14c19fc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x14c1a02, 4)` | Direct copy/assignment of a value |
| 66 | `0x14c19fc` | **CALLIND** | `` | `(ram, 0x1000606c, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x14c19fc` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c19fc` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c19fc` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c19fc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c19fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c19fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x14c1a02` | **INT_NOTEQUAL** | `(unique, 0x1000010e, 1)` | `(unique, 0x1000012d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x14c1a08` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x14c1a0e` | **CBRANCH** | `` | `(ram, 0x14c1a23, 1), (unique, 0x1000010e, 1)` | Conditional branch based on boolean condition |
| 76 | `0x14c1a0e` | **MULTIEQUAL** | `(unique, 0x1000010f, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14c1a0e` | **MULTIEQUAL** | `(unique, 0x10000113, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14c1a0e` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14c1a0e` | **MULTIEQUAL** | `(unique, 0x1000012d, 1)` | `(stack, 0xfffffffffffffe60, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x14c1a10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000010f, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x14c1a14` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 82 | `0x14c1a14` | **CBRANCH** | `` | `(ram, 0x14c1a1e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x14c1a18` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Signed integer less-than (<) |
| 84 | `0x14c1a18` | **CBRANCH** | `` | `(ram, 0x14c1a1e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x14c1a1a` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 86 | `0x14c1a1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010f, 4), (register, 0x...` | Store value to memory address |
| 87 | `0x14c1a1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000113, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c1a1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000117, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x14c1a1e` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000010f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x14c1a1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000113, 4), (unique, 0x10000113, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14c1a1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000117, 4), (unique, 0x10000117, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x14c1a1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x14c1a23` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x14c1a2a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x14c1a31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2d1c, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 96 | `0x14c1a31` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c1a31` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c1a31` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c1a31` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000113, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c1a31` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000117, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x14c1a38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x14c1a38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x14c1a38` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x14c1a38` | **MULTIEQUAL** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (ram, 0x10006084, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x14c1a38` | **MULTIEQUAL** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (ram, 0x10006088, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14c1a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14c1a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x14c1a3a` | **CBRANCH** | `` | `(ram, 0x14c1a7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x14c1a3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2c5c, 8), (register, 0x0, 4), (const, 0x2c, 4)` | Direct function call |
| 110 | `0x14c1a3f` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c1a3f` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c1a3f` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c1a3f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14c1a3f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x14c1a45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x14c1a48` | **CBRANCH** | `` | `(ram, 0x14c1a7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x14c1a4a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x14c1a4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 119 | `0x14c1a4d` | **INT_NOTEQUAL** | `(unique, 0x1000011f, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x14c1a4f` | **CBRANCH** | `` | `(ram, 0x14c1a5f, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 121 | `0x14c1a4f` | **MULTIEQUAL** | `(unique, 0x1000011b, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x14c1a4f` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14c1a4f` | **MULTIEQUAL** | `(unique, 0x10000124, 4)` | `(ram, 0x10006084, 4), (ram, 0x10006084, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x14c1a4f` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(ram, 0x10006088, 4), (ram, 0x10006088, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14c1a4f` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x14c1a51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000011b, 4)` | Load value from memory address |
| 127 | `0x14c1a51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x14c1a54` | **CBRANCH** | `` | `(ram, 0x14c1a5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x14c1a56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011b, 4), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x14c1a56` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(unique, 0x10000120, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c1a56` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(unique, 0x10000124, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c1a56` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(unique, 0x10000128, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x14c1a58` | **BRANCH** | `` | `(ram, 0x14c1a5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x14c1a5a` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000011b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x14c1a5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 136 | `0x14c1a5b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000011b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14c1a5b` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x14c1a5b` | **MULTIEQUAL** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14c1a5b` | **MULTIEQUAL** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x14c1a63` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x14c1a68, 4)` | Direct copy/assignment of a value |
| 141 | `0x14c1a63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2a21, 8)` | Direct function call |
| 142 | `0x14c1a63` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(unique, 0x10000120, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14c1a63` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(unique, 0x10000124, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14c1a63` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(unique, 0x10000128, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14c1a63` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14c1a63` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x14c1a6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x14c1a6e` | **CBRANCH** | `` | `(ram, 0x14c1a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x14c1a70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x14c1a73` | **CBRANCH** | `` | `(ram, 0x14c1a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x14c1a75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x14c1a78` | **CBRANCH** | `` | `(ram, 0x14c1a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x14c1a7a` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14c1a7a` | **MULTIEQUAL** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (ram, 0x10006084, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14c1a7a` | **MULTIEQUAL** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (ram, 0x10006088, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14c1a7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14c1a7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x14c1a7e` | **CALL** | `` | `(ram, 0x14c191b, 8)` | Direct function call |
| 159 | `0x14c1a7e` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14c1a7e` | **INDIRECT** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14c1a7e` | **INDIRECT** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14c1a7e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14c1a7e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x14c1a83` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 165 | `0x14c1a88` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 166 | `0x14c1a8a` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x3, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 167 | `0x14c1a8d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x14c1a8d` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14c1a8d` | **MULTIEQUAL** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4), (ram, 0x10006084, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14c1a8d` | **MULTIEQUAL** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4), (ram, 0x10006088, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x14c1a8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 172 | `0x14c1a8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 173 | `0x14c1a8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x14c1a8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 175 | `0x14c1a8f` | **COPY** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4)` | Direct copy/assignment of a value |
| 176 | `0x14c1a8f` | **COPY** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4)` | Direct copy/assignment of a value |
| 177 | `0x14c1a8f` | **COPY** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4)` | Direct copy/assignment of a value |
| 178 | `0x14c1a8f` | **COPY** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4)` | Direct copy/assignment of a value |
| 179 | `0x14c1a8f` | **COPY** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4)` | Direct copy/assignment of a value |
| 180 | `0x14c1a8f` | **COPY** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4)` | Direct copy/assignment of a value |
| 181 | `0x14c1a8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 182 | `0x14c1a8f` | **COPY** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4)` | Direct copy/assignment of a value |
| 183 | `0x14c1a8f` | **COPY** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4)` | Direct copy/assignment of a value |
| 184 | `0x14c1a8f` | **COPY** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4)` | Direct copy/assignment of a value |
| 185 | `0x14c1a8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 186 | `0x14c1a8f` | **COPY** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4)` | Direct copy/assignment of a value |
| 187 | `0x14c1a8f` | **COPY** | `(ram, 0x10006084, 4)` | `(ram, 0x10006084, 4)` | Direct copy/assignment of a value |
| 188 | `0x14c1a8f` | **COPY** | `(ram, 0x10006088, 4)` | `(ram, 0x10006088, 4)` | Direct copy/assignment of a value |
| 189 | `0x14c1a8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |